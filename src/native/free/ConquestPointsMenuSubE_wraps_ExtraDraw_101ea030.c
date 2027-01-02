/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ea030 */
#define XI_TYPED
#include "ConquestPointsMenuSubE_wraps_ExtraDraw_101ea030.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"

uintptr_t ConquestPointsMenuSubE_wraps_ExtraDraw(struct o_101ea030_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d1;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (self->f_2c == 0u)
    {
        eax = in_eax;
    }
    else
    {
        ecx = self->f_2c;
        d1 = (double)((float)xi_fr(pnx_fcw, ((double)arg_0xc) * ((double)g_10329a18)));
        t2 = ((uint32_t)((int16_t)arg2)) + 2u;
        t3 = ((uint32_t)((int16_t)arg1)) + 1u;
        *out_eax = t2;
        t4 = (XI_AT(-36) YmMenuShape_ExtraDraw(0u, ecx, 0x3f800000u, 0x80808080u, 0u, 0u, t3, t2, cow_f2bits(d1), 0u, in_ebx, in_edi, in_edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, cow_f2bits(d1), 0x3f800000u, 0u, pnx_st, pnx_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
        eax = t4;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConquestPointsMenuSubE_wraps_ExtraDraw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a10) ConquestPointsMenuSubE_wraps_ExtraDraw((struct o_101ea030_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a11), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15))))
