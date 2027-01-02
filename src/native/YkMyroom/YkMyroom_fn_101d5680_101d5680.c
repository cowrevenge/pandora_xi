/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d5680 */
#define XI_TYPED
#include "YkMyroom_fn_101d5680_101d5680.h"
#include "YkMyroom_SetFurnitureInitedFlag_101d30f0.h"
#include "YkMyroom_YkMyroom_DrawCursor_101d3fc0.h"

void YkMyroom_fn_101d5680(struct o_101d5680_0 *param_1, uintptr_t in_eax, uintptr_t in_edi, uint32_t in_esi, uintptr_t in_fswx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    struct o_101d5680_6 *ecx;
    uintptr_t edx;
    uintptr_t t1;
    struct o_101d5680_6 *t2;
    uintptr_t t3;
    if (((uint32_t)((int16_t)param_1->f_1c_2)) == 1u)
    {
        eax = ((uint32_t)((int16_t)param_1->f_1c_2)) - 1u;
        *out_edx = in_edx;
        {
            pnx_callee_eax = eax;
            t1 = (YkMyroom_SetFurnitureInitedFlag((struct o_101d30f0_0 *)param_1, &pnx_callee_eax), pnx_callee_eax);
        }
        t2 = ((struct o_101d5680_6 *)(*out_ecx));
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
        {
            pnx_callee_eax = reg_eax;
            ((XI_AT(-8) YkMyroom_YkMyroom_DrawCursor(0u, (uintptr_t)ecx, reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, reg_esi, eax, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_fn_101d5680(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) YkMyroom_fn_101d5680((struct o_101d5680_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
