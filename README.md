# Bookworm Adventures — Android recompilation

Personal hobby port of *Bookworm Adventures* and *Bookworm Adventures Vol. 2*
for Android/ARM64, built by static recompilation of the original x86 engine
with Capstone, with a checked Rust runtime for Win32/DirectDraw/DirectSound
semantics and a whole-function C backend compiled per target.

## About this repository

This repository now contains the full local project tree — source, generated
backend, host tools, build output, test evidence and screenshots — with three
deliberate exceptions:

- **Files over GitHub's 100 MB per-file git limit** (53 files, ~10.1 GB,
  mostly duplicate `.exe`/`.ap_` build outputs in `target/` and `work/`).
  They are reproducible build artifacts, not source. The downloadable
  Android packages are published instead as **GitHub Release assets** (see
  Releases, tag `apks-2026-12-14`): `Bookworm-Adventures-v0.3-arm64.apk`
  (494 MB) and `Bookworm-Adventures-1-and-2-arm64.apk` (460 MB).
- **Original game asset packs** (`.bwa` / `.bwm` / `.bwi` / `.pak`).
  The games are commercial PopCap titles — supply your own legally owned
  copies locally if you want to build a playable app; nothing here grants
  any rights in them.
- **The local signing key** (`*.p12`). Never commit a signing identity to a
  public repository; the packager refuses to rotate it silently.

`.gitignore` has been removed at the owner's request, so everything else in
the tree is tracked, including previously ignored paths such as
`work/`, `target/`, `dist`-adjacent build output, `music_local/target/`,
`android/res/drawable-nodpi/wordy_cover.jpg` and `.cargo/config.toml`.

## Layout

- `runtime/` — checked guest memory/CPU semantics, virtual filesystem,
  DirectDraw/DirectSound/BASS/music handling, screenshot-based portrait
  layouts, GPU presentation and the in-app volume chooser logic.
- `android/` — NativeActivity app: one launcher icon, an in-app chooser for
  Adventures / Vol. 2, OpenGL ES presentation (CPU fallback), AAudio output,
  immersive fullscreen and app-private saves (kept in code, not in the repo).
- `tools/` — offline host tools: IDA-listing input verification, Capstone
  lifting, the per-block and whole-function (`turbo`) backends, host gates,
  boot benchmarks and the local APK packager.
- `music_local/` — small standalone music-bank helper crate.
- `work/` — host-side working tree: generated backend, audit/evidence
  screenshots, IDA databases (`.i64`) and listings (`.asm`). Original asset
  packs and executables over the 100 MB limit remain local-only (above).
- `target/` — Rust build output (host tools and Android libraries).

## Building

Because the generated backend and assets are still required locally, the
Android app does not link until you generate them on your own machine from
game copies you own (see `tools/src/bin/turbo.rs` and `native.rs`).

- Builds were done on Windows (MSVC host tools) and with the NDK clang for
  `aarch64-linux-android`; `runtime/build.rs` uses Win32 locale APIs, so
  expect a Windows host for the full pipeline.
- The packager refuses to overwrite an existing APK and never rotates the
  local signing identity silently.
- Progress saves use each game's own Menu → Quit To Main Menu flow; the app
  then autosaves to app-private storage.

## Testing

See `TESTED.md` for the off-device verification performed on 14 Dec 2026.

## Download

Pre-built APKs are attached to the GitHub Release
[apks-2026-12-14](https://github.com/eendor/bookworm-adventures-android-recomp/releases/tag/apks-2026-12-14)
rather than committed to git, because each APK exceeds GitHub's 100 MB
per-file limit for repository contents.
