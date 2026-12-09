# Vendors

## The code
0. **cow_ffxi_disassembly** (github cowrevenge/cow_ffxi_disassembly). FFXiMain.dll, TimeDateStamp 0x6AC37846.
   21,122 functions as C (99.65% proven by the judge, 0.35% best guess), 21,865 names,
   `meta/` true function and data ranges, `names/name_table/names_lookup.csv`,
   `runtime/portable/` (existing D3D8 to DX12/Vulkan/Metal translation and SDL layer, reference for step 5).
   Pinned as a submodule at bf964e278 (the freeze: gold 21,060, 99.647%, judge 1650084a7206,
   host, difftest and boot64 pass). Read only.

## Types and names (what the disassembly already used)
1. PS2 client with original symbols (github sruon/FFXI-PS2, SCUS_972.66): class headers with field names.
2. PS2 DWARF types (WGINC/DancingMad, tools/ps2_dwarf/ps2_types.json): struct layouts. Main source for step 1.
3. The DLL's own class records (name, size, parent).
4. xikit SDK (WGINC/XIKIT-GRAPHICS-SDK): symbol file for this exact build. Coined names, guesses only.
5. Ashita SDK (plugins/sdk/ffxi): field names in entity, party, player, inventory, target and more.
6. xi-on-anything / ff-on-anything: PC client names.
7. LandSandBoat: packet layouts and game vocabulary.
8. atom0s XiEvents docs: event opcodes.
9. kuluu: how a client system is laid out.
10. DirectX 8 SDK docs and d3dx8.lib: device method names and signatures.
11. Others in the disassembly's names/VENDORS.md (VC6 CRT, libpng, zlib, libjpeg, FFmpeg atrac3, xihq, PS2 2016 slots).

## Platform and renderer
12. SDL3: window, input, sound, threads.
13. NVIDIA Streamline SDK (github NVIDIA-RTX/Streamline): one hookup for DLSS SR, FG, Reflex, later DLSS 5.
14. NVIDIA DLSS docs, Ray Reconstruction programming guide: the closest published input spec for DLSS 5.
15. AMD FSR and Intel XeSS: the same slot for non NVIDIA cards.

## Reference only (read, do not copy)
16. OpMoonRise2/FFXI-DLSS5-Clarity: DLSS 5 on retail FFXI through dgVoodoo, ReShade and a 64-bit helper.
    Proves the look works on FFXI. Useful notes: the 3D scene is drawn into a square background buffer
    (default 4096x4096), depth not reversed. Their weak points (guessed motion vectors, no albedo or normals,
    UI relit, 30 fps cap) are our test list.
17. jlrouzies-fr/DLSS5-Feeder: how DLSS 5 is fed from D3D11/Vulkan through a private D3D12 device.
18. RenoDX Path of Exile 2 notes: HDR mistakes to avoid (clipping past display peak, raised blacks from
    missing gamma, banding in bloom, noise over the UI, sharpening exposing jitter).
