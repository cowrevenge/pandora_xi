/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ea800 */
#define XI_TYPED
#include "ConquestPointsMenuSubC_OnDrawPrimitive_step_ExtraDraw_101ea800.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "get_font_by_index_101c8c30.h"

void ConquestPointsMenuSubC_OnDrawPrimitive_step_ExtraDraw(uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = in_esi;
    double d2;
    struct o_n22455 **eax;
    uintptr_t ecx;
    struct o_n22455 **t1;
    t1 = (get_font_by_index(4u, &pnx_callee_eax), ((struct o_n22455 **)pnx_callee_eax));
    if (t1 != 0)
    {
        eax = t1;
        if ((*eax)->f_250 != 0u)
        {
            ecx = (*eax)->f_250;
            d2 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)arg3)) * ((double)g_10329a18)));
            {
                pnx_callee_eax = reg_eax;
                (XI_AT(-36) YmMenuShape_ExtraDraw(0u, ecx, 0x3f800000u, 0x80808080u, 0u, 0u, arg1, arg2, cow_f2bits(d2), reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, xi_as_f32(cow_f2bits(d2)), xi_as_f32(0x3f800000u), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
            }
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConquestPointsMenuSubC_OnDrawPrimitive_step_ExtraDraw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a9) ConquestPointsMenuSubC_OnDrawPrimitive_step_ExtraDraw((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a10), (a11), (a12)))
