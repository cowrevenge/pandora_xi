# Renderer requirements

## Today
The client is fixed-function Direct3D 8. One import, `Direct3DCreate8`, called from `Gfx_D3DBootstrap`.
The device is reached through `g_pCDx` (0x1045666c), `g_pDancerDevice` (0x1066941c), `g_pResourceMng` (0x1047bfa8).
About 180 functions touch the device, at least 1,744 call sites (SetRenderState 693, SetTextureStageState 687,
SetTexture 102, CreateVertexShader 64, LightEnable 58, SetStreamSource 30, SetTransform 20, ...).
Only 14 functions draw directly, the rest draw through CDx wrappers. Recount these from the vendor before use.

## Target
One renderer layer, two backends: DX12 (Windows) and Vulkan (Linux). The game calls the layer, never an API.

## Buffers every frame, from day one
| buffer | format | why |
| :-- | :-- | :-- |
| depth | D32 | every DLSS feature |
| motion vectors | RG16F, from the engine, not estimated | SR, FG, DLSS 5 |
| camera jitter and matrices | per frame | SR, FG |
| scene color | linear HDR, RGBA16F | SR, FG, DLSS 5 |
| UI | its own layer, composited last | FG smears baked HUDs, DLSS 5 relights them |
| base color (albedo) | linear, not sRGB | Ray Reconstruction spec, DLSS 5 |
| specular albedo | linear | Ray Reconstruction spec |
| normals and roughness | RGB16F or RGB32F at input resolution | Ray Reconstruction spec |

## Renderer needs (HD assets)
From the step 6 spec (docs/STEP6_ASSETS.md). HD models and textures are the default look, retail DATs stay
untouched, and anything the HD pack lacks falls back to retail.
- 4-weight GPU skinning.
- 32-bit index buffers.
- Normal maps (tangent space, tangents from the glTF or generated).
- LOD pick by screen size.

## Rules
- Streamline from the start. DLSS 5 is then one more feature, not a rewrite.
- Linear HDR pipeline with proper tonemapping to the display peak, gamma handled separately for scene and UI.
- The AI step is pluggable: DLSS, FSR or XeSS in the same slot, or none. The game must look right with none.
- No frame rate cap tied to game logic in the renderer.

## DLSS 5 facts (Dec 2026)
- Official support: RTX 50 series, DX12, through Streamline or the UE5 plugin.
- No public DLSS 5 programming guide in Streamline as of Oct 2026. May need an NVIDIA developer account.
- Vulkan: no official DLSS 5. Community layers run it on a private D3D12 device. Plain DLSS SR and FG work on Vulkan.
- Linux players who want DLSS 5 run the Windows DX12 build through Proton.
