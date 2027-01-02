/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025c1d0 */
#define XI_TYPED
#include "FontGlyphCache_init_tiles_1025c1d0.h"
#include "FontGlyphCache_init_tiles_step_CreateVertexBuffer_1025c7b0.h"

void FontGlyphCache_init_tiles(struct o_1025c1d0_0 *param_1, uint32_t param_2, struct o_1025c1d0_2 *param_3, uint32_t param_4, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    (XI_AT(-28) FontGlyphCache_init_tiles_step_CreateVertexBuffer((struct o_1025c7b0_0 *)param_1, 0x1cu, 0x144u, param_2, param_3, param_4, reg_ebp, reg_ebx, reg_edi, (uint32_t)(*out_edx), (uint32_t)(*out_esi), &pnx_callee_eax, out_edx));
    param_1->f_0 = (struct o_1025c230_t32 *)c_1033cf00;
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FontGlyphCache_init_tiles(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) FontGlyphCache_init_tiles((struct o_1025c1d0_0 *)(uintptr_t)(a0), (a1), (struct o_1025c1d0_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
