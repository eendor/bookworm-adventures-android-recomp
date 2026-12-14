# Bookworm Adventures — Android (source only)

Personal hobby port of *Bookworm Adventures* and *Bookworm Adventures Vol. 2*
for Android/ARM64, built by static recompilation of the original x86 engine
with Capstone, with a checked Rust runtime for Win32/DirectDraw/DirectSound
semantics and a whole-function C backend compiled per target.

**This repository contains only our own source code.** It contains **no**
game assets, no original executables, no generated game code, no save data,
no signing key and no APK. The games are commercial PopCap titles — supply
your own legally owned copies locally if you want to build a playable app;
nothing here grants any rights in them.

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

## Not included (local only, all git-ignored)

- `work/` — original engine copies, IDA databases/listings, asset bundles
  (`.bwa`/`.bwi`), the generated backend under `work/*/turbo`, test saves,
  screenshots and the local signing key.
- `android/res/drawable-nodpi/wordy_cover.jpg` — drop in your own cover image
  locally; it is intentionally not tracked.
- `dist/`, `target/`, `packages/`, `*.apk`, `*.p12` and other build output.

Because the generated backend and assets are local-only, the Android app
does not link until you generate them on your own machine from game copies
you own (see `tools/src/bin/turbo.rs` and `native.rs`).

## Notes

- Builds were done on Windows (MSVC host tools) and with the NDK clang for
  `aarch64-linux-android`; `runtime/build.rs` uses Win32 locale APIs, so
  expect a Windows host for the full pipeline.
- The packager refuses to overwrite an existing APK and never rotates the
  local signing identity silently.
- Progress saves use each game's own Menu → Quit To Main Menu flow; the app
  then autosaves to app-private storage.
