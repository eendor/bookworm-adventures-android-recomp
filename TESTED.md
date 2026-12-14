# Off-device verification • 14 Dec 2026

The single signed local build is for **Bookworm Adventures** and **Bookworm Adventures Vol. 2** only. It contains no separate Bookworm Deluxe installation. Some assets in the first Adventures game include its own “Deluxe” branding.

## Representative tests

- Original Adventures: in Chapter 1, PLAY defeated the Trojan Spearman. SUN against the Trojan Warrior caused damage and retaliation (Lex 3 → 2½ hearts, enemy 2 → 1½ hearts). Menu → Quit To Main Menu → Yes produced a 3,204-byte Lex profile. A fresh host process restored the exact board and damaged health meters. On the portrait grid, FIRE enabled Attack; pressing it launched the attack and refilled the board. Witnesses: `work/a1/native/evidence-adv1story-6.png`, `portrait-adv1split-3.png`, `portrait-after-adv1split-4.png` and `portrait-after-adv1split-5.png`.
- Vol. 2: PLAY moved the original Stuffy prologue to Healthy Hearts. SUN and Stuffy's reply changed both health meters. The same menu sequence produced a 3,784-byte Lex profile with PLAY and SUN. A fresh process went straight to the Adventure menu and re-entered the saved Stuffy checkpoint. WAVES and OUTFOX reached Powerful Potions. Its 4,756-byte profile still recorded CurrentStage=1, FarthestStage=1, Health=3, InGame=true. A second fresh process returned to the start of that checkpoint with a newly dealt grid. Portrait HEART and EDUCATED advanced the original lessons again. Witnesses under `work/a2/native`: `evidence-adv2resume-13.png`, `evidence-adv2resume-14.png`, `portrait-adv2split-3.png`, `portrait-adv2split-6.png`, `portrait-adv2split-9.png`.

**Vol. 2's Stuffy checkpoint is not a frozen board.** Its guest-authored profile retained progress and word history, not the exact health/tiles mid-lesson. This is the observed checkpoint in these tests. Later chapters, full campaigns, and physical device playback were not tested.

The off-device gate presented genuine guest frames and observed nonzero PCM, without installing anything on a phone or running a Windows game. Both final sessions were intentionally stopped by numbered control files (A1 #6, A2 #10) after the observations. Their host diagnostic status is `Blocked` for that requested stop, not an assertion the game exited naturally. The last portrait menu Fit adjustment was checked against real captured frames, separate from live inputs on the unchanged combat layout.

## Practical limits

Boot and animated turns were slow on the instrumented Windows host. Android speed, real audio output, rotation, launcher aliases, and background/resume still require the owner's device check. Unknown guest operations can halt an untested path. Use the game's own quit-to-menu confirmation to save. The test profiles and prior diagnostics are not in the APK.

The unsplit portrait menu uses Fit. The portrait combat layout uses a single battle scene, one grid, the original item/status panels and the original action buttons. No duplicate board or magnifier is present.
