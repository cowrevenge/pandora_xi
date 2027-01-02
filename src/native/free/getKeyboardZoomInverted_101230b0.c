/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101230b0 */
#define XI_TYPED
#include "getKeyboardZoomInverted_101230b0.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"

uintptr_t getKeyboardZoomInverted(void *self, uintptr_t in_eax, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_100013c0_t3 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    *out_edx = in_edx;
    {
        l_10.f_0 = 0x3fu;
        t1 = (XI_AT(-20) CTkInputCtrl_fn_10123a70(4u, in_eax, reg_ebx, (*out_edx), 0xa4u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_101230ce;
    }
    xi_fpush(pnx_st, pnx_top, (double)g_1032961c);
    return reg_eax;
L_101230ce:;
    {
        l_10.f_0 = 0x3fu;
        t4 = (uint32_t)(XI_AT(-20) CTkInputCtrl_fn_10123a70(4u, eax, reg_ebx, (*out_edx), 0xa5u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    if (((uint8_t)t4) == 0u)
    {
        goto L_101230ec;
    }
    xi_fpush(pnx_st, pnx_top, (double)g_1032a3f0);
    return reg_eax;
L_101230ec:;
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return reg_eax;
}

#undef l_10

/* the judge's shim includes this file and calls it with 32-bit words */
#define getKeyboardZoomInverted(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a3) getKeyboardZoomInverted((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
