/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025c1d0 */
#define XI_TYPED
#include "FontGlyphCache_init_tiles_1025c1d0.h"

/* not converted yet: FontGlyphCache_init_tiles_step_CreateVertexBuffer */
#ifdef XI_JUDGE32
#include "FontGlyphCache_init_tiles_step_CreateVertexBuffer_1025c7b0.h"
#ifdef XI_STACK
#define FontGlyphCache_init_tiles_step_CreateVertexBuffer(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13) ((uintptr_t)(uint32_t)(FontGlyphCache_init_tiles_step_CreateVertexBuffer)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define FontGlyphCache_init_tiles_step_CreateVertexBuffer(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13) ((uintptr_t)(uint32_t)(FontGlyphCache_init_tiles_step_CreateVertexBuffer)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t FontGlyphCache_init_tiles_step_CreateVertexBuffer(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define FontGlyphCache_init_tiles_step_CreateVertexBuffer(sp, ...) (FontGlyphCache_init_tiles_step_CreateVertexBuffer)(__VA_ARGS__)
#endif
void FontGlyphCache_init_tiles(struct o_1025c1d0_0 *param_1, uint32_t param_2, struct o_1001b230_v8 **param_3, uint32_t param_4, struct o_1025c1d0_4 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    *out_eax = param_4;
    *out_edx = param_2;
    *out_esi = (uint32_t)(*out_ecx);
    ((uint32_t)FontGlyphCache_init_tiles_step_CreateVertexBuffer(-28, (uintptr_t)in_esi, 0x1c, 0x144, param_2, (uintptr_t)param_3, param_4, 0u, 0u, 0u, (uint32_t)(*out_edx), 0u, out_eax, out_edx));
    param_1->f_0 = (struct o_1000c050_v3 *)c_1033cf00;
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef FontGlyphCache_init_tiles_step_CreateVertexBuffer

/* the judge's shim includes this file and calls it with 32-bit words */
#define FontGlyphCache_init_tiles(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) FontGlyphCache_init_tiles((struct o_1025c1d0_0 *)(uintptr_t)(a0), (a1), (struct o_1001b230_v8 **)(uintptr_t)(a2), (a3), (struct o_1025c1d0_4 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
