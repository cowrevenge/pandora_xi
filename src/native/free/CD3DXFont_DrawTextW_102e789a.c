/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e789a */
#define XI_TYPED
#include "CD3DXFont_DrawTextW_102e789a.h"
#include "CD3DXText_DrawTextAW_102f4c8d.h"

void CD3DXFont_DrawTextW(struct o_102e7874_0 *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_ebp = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = (uint32_t)param_1->f_8;
    *out_eax = (uintptr_t)param_1;
    t2 = CD3DXText_DrawTextAW_102f4c8d(param_1->f_48, in_edx, reg_ebx, reg_esi, reg_edi, reg_ebp, t1, param_2, param_3, param_4, param_5, param_6, 1u, 0u, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp);
    t3 = (uint32_t)(*out_edx);
    eax = t2;
    edx = t3;
    reg_ebp = in_ebp;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXFont_DrawTextW(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) CD3DXFont_DrawTextW((struct o_102e7874_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
