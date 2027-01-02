/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100cbd90 */
#define XI_TYPED
#include "XiSkeletonActor_fn_100cbd90_100cbd90.h"

uintptr_t XiSkeletonActor_fn_100cbd90(struct o_100cbd90_0 *arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    XI_ENTER
    double d1;
    uint32_t eax;
    uint32_t edx;
    uint32_t t2;
    if (arg1 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_100cbdd2;
    }
    if (arg1->f_b2_2 != 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_100cbdd2;
    }
    d1 = (double)arg1->f_8c;
    if ((xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x100u;
        goto L_100cbdbc;
    }
    eax = xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x100u;
    return XI_CALL_AT(0, (uintptr_t)c_100cbde0, 0x7u, (uintptr_t)eax, (uintptr_t)arg1, (uintptr_t)in_edx, 1u, (uintptr_t)arg1);
L_100cbdbc:;
    t2 = arg1->f_b2_1;
    arg1->f_b0 = (uint8_t)1u;
    arg1->f_b2_1 = (uint8_t)((uint8_t)(t2 | 1u));
    eax = (eax & 0xffffff00u) | 1u;
    edx = ((in_edx & 0xffffff00u) | t2) | 1u;
L_100cbdd2:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_fn_100cbd90(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a4) XiSkeletonActor_fn_100cbd90((struct o_100cbd90_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8))))
