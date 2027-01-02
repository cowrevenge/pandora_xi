/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10017c20 */
#define XI_TYPED
#include "ErrorReport_Step_10017c20.h"
#include "Gfx_CopySurfaceRectToTexture_10002040.h"

void ErrorReport_Step(struct o_10017c20_0 *param_1, uintptr_t param_2, uintptr_t param_3, struct o_10017c20_3 *param_4, uintptr_t in_eax, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (param_1->f_4 == 1u)
    {
        t1 = (uint32_t)param_1->f_c;
        t2 = (XI_AT(-24) Gfx_CopySurfaceRectToTexture(0u, (uintptr_t)param_4, (struct o_10002040_2 *)param_4, param_2, param_3, t1, param_2, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_10002040_v107 **)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        eax = t2;
        t3 = (((uint8_t)(((uint8_t)eax) - 1u)) != 0u) + 2u;
        param_1->f_4 = t3;
    }
    *out_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ErrorReport_Step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a12) ErrorReport_Step((struct o_10017c20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10017c20_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
