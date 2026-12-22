# Bookworm Adventures for Android

One APK includes *Bookworm Adventures* and *Bookworm Adventures Vol. 2*.
Choose a volume when you open the app. Each game keeps its own progress and
graphics settings.

**[Download Bookworm Adventures v1.0.4 for Android](https://github.com/eendor/bookworm-adventures-android-recomp/releases/download/v1.0.4/Bookworm-Adventures-v1.0.4.apk)**

Build 29 includes both 64-bit and 32-bit ARM support. Updates v1.0.2 and v1.0.3 directly and keeps your saves. [Release notes](https://github.com/eendor/bookworm-adventures-android-recomp/releases/tag/v1.0.4)

These changes apply to **every book and chapter in both volumes**, not one boss:

- **More game memory:** 64-bit phones reserve up to 640 MiB for the game instead
  of 320 MiB. It is only used when needed. 32-bit phones stay at 320 MiB.
- **Lower RAM use:** Large freed blocks go back to Android, and unpacked game
  files are limited to a small cache instead of staying loaded all session.
- **Fewer forced exits:** A failed autosave or a full graphics memory no longer
  ends the game right away. Autosave retries, and graphics reload once.
- **Stop reason on screen:** If the game still stops, the launcher shows why.
  Please send a screenshot of that message when reporting a crash.

These fixes come from code review. They have unit tests, but the chapters
themselves have not been replayed on a phone.

SHA-256 (build 29): `5e7e04f2ffe962baffde068a9f9e6fba7fe1cdcaa467d7959c953b750da2cbe6`

### Updating

- **From v1.0.2 or v1.0.3:** Install `Bookworm-Adventures-v1.0.4.apk` over it and
  choose **Update**. Same package name (`ph.eendor.bookwormadventures`) and
  signing key, so your saves carry over.
- **From v1.0.1:** The v1.0.1 signing key was lost, so v1.0.2+ uses a new key
  and package name and **installs next to v1.0.1** with fresh saves. Don't
  uninstall v1.0.1 if you want to keep its progress.

The source change is in
[patches/Bookworm-Adventures-v1.0.4-build29.patch](patches/Bookworm-Adventures-v1.0.4-build29.patch),
on top of the build 28 source.

[v1.0.3 (build 28)](https://github.com/eendor/bookworm-adventures-android-recomp/releases/tag/v1.0.3),
[v1.0.2 (build 27)](https://github.com/eendor/bookworm-adventures-android-recomp/releases/tag/v1.0.2)
and [v1.0.1 (build 26)](https://github.com/eendor/bookworm-adventures-android-recomp/releases/tag/v1.0.1)
remain available.

## Install or update

- **Requirements:** Android 8.0 or newer (API 26+) on a 64-bit (`arm64-v8a`)
  or 32-bit (`armeabi-v7a`) ARM phone. In-game 3D requires a working hardware
  OpenGL ES driver.
- **First install:** Open `Bookworm-Adventures-v1.0.4.apk` on your
  device and follow Android's install prompts. If you have v1.0.1, it stays
  installed as a separate app (see above).
- **Updating (from v1.0.2 onward):** In the game, choose **Menu → Quit to
  Main Menu** to save. Open the new APK and choose **Update**. **Do not
  uninstall the old app or clear its data.** Both can erase your local saves.

## Earlier fixes (build 23)

- **Vol. 2 chapter transition:** Fixed a crash when the first boss fight
  ran out of memory. The app now saves progress when the game finishes
  writing a profile. Desktop tests confirmed that after finishing Chapter 1
  and reopening the save, players can enter the first battle in Chapter 2,
  *Old MacDonald Owns a Farm*.
- **Vol. 2 graphics:** Tutorial lines now render on the GPU instead of
  causing the game to switch off 3D mid-battle.
- **Both games:** Tapping **Click here to change users** now opens the
  player list without closing the game. **New** creates a separate profile.
  It doesn't rename your existing one.

## Check 3D acceleration

Vol. 2 now defaults to 3D when the hardware and in-game graphics tests pass.
If you turned it off, the game remembers that choice. To turn it back on,
tap **Options** in the bottom-left corner of the Vol. 2 main menu and
enable **3-D Acceleration**. Each volume has its own setting.

## Graphics and performance

- Both games can use OpenGL ES to render the original engine's Direct3D 7
  draws, including translucent sprites and effects. The app checks the GPU
  before offering hardware acceleration.
- The renderer reuses textures within a fixed memory budget. It refreshes
  changed textures instead of uploading every sprite on every draw.

The target is **60 FPS**, not a locked frame rate. Performance varies by
device, graphics driver and scene. Both ARM builds were compiled and the
APK's signing identity and contents were checked. Build 26 has not been
benchmarked or gameplay-tested on a phone.

## Display controls

Play in either landscape direction. The game keeps its original proportions
by default. Turn on **Stretch** below the volume buttons to fill a wider
screen. The launcher remembers this setting for both games. Tap briefly
with two fingers to show or hide Android's status and navigation bars.

## About this repository

This hobby port statically recompiles the original x86 engine with Capstone.
A Rust runtime handles Win32, DirectDraw and DirectSound, and a C backend
compiles whole functions for each target.

**Source status:** The [build 26 runtime patch](patches/Bookworm-Adventures-v1.0.1-build26.patch)
shows changes to eight Android and runtime files. Its starting point is the
**v1.0.0 build 25 release runtime** with the
[soft keyboard changes](https://github.com/eendor/bookworm-adventures-android-recomp/releases/download/v1.0.0/build25-soft-keyboard.patch)
already applied.
The public source tree predates that runtime. The patch is not a standalone
build or a patch for the older tree on `main`. It excludes game assets,
generated objects, signing material and packaging configuration. The notes
below describe the older public tree.

The repository excludes:

- Files over GitHub's 100 MB per-file limit, mostly duplicate build outputs.
- Original game asset packs (`.bwa`, `.bwm`, `.bwi`, `.pak`). These are
  commercial PopCap titles. Supply your own legally owned copies for local
  builds. This project grants no rights to the games or their assets.
- The local signing key (`*.p12`). Keep signing identities private.

## Layout

- `runtime/`: checked guest memory/CPU semantics, virtual filesystem,
  DirectDraw/DirectSound/BASS/music handling, aspect-ratio scaling,
  GPU presentation and the in-app volume chooser logic.
- `android/`: NativeActivity app: one launcher icon, an in-app chooser for
  Adventures / Vol. 2, Vulkan presentation (OpenGL ES and CPU fallbacks), AAudio output,
  landscape display and app-private saves.
- `tools/`: offline host tools: IDA-listing input verification, Capstone
  lifting, the per-block and whole-function (`turbo`) backends, host gates,
  boot benchmarks and the local APK packager.
- `music_local/`: small standalone music-bank helper crate.
- `work/`: host-side working tree: generated backend, audit/evidence
  screenshots, IDA databases (`.i64`) and listings (`.asm`). Original asset
  packs and executables over the 100 MB limit remain local-only (above).
- `target/`: Rust build output (host tools and Android libraries).

## Optional ARM64 loop optimization (v0.7.4 source)

The local 0.7.4 build uses optimized objects for pixel loops. From the
workspace root, run the following in PowerShell with `$clang` set to the
NDK's `clang.exe` path. Regenerate the objects after changing the translated
C inputs. Omit the environment variable to use the ordinary archives.

```powershell
python tools/arm64_loops.py $clang target/guarded-loops
if ($LASTEXITCODE -ne 0) { throw 'Loop compilation failed' }
$env:ADVENTURES_LOOP_OBJECTS = (Resolve-Path target/guarded-loops/objects.txt).Path
cargo build --release -p adventure-android --target aarch64-linux-android
```

## Building

Because the generated backend and assets are still required locally, the
Android app does not link until you generate them on your own machine from
game copies you own (see `tools/src/bin/turbo.rs` and `native.rs`).

- Builds were done on Windows (MSVC host tools) and with the NDK clang for
  `aarch64-linux-android`; `runtime/build.rs` uses Win32 locale APIs, so
  expect a Windows host for the full pipeline.
- The packager requires the existing local signing key. Back up any previous
  APK before packaging, as the tool uses a fixed output filename.

## Earlier test results

[TESTED.md](TESTED.md) covers the earlier off-device checks from December 14, 2026.
