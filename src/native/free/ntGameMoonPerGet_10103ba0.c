/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10103ba0 */
#define XI_TYPED
#include "ntGameMoonPerGet_10103ba0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t ntGameMoonPerGet(uintptr_t in_fswx, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define a_4 (*(uintptr_t *)(uintptr_t)(xi_my + (4)))
#else
    uintptr_t a_4;
    a_4 = arg_0x4;
#endif
    double d5;
    uint32_t eax;
    uint32_t edx;
    int64_t q1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    double x0;
    q1 = (uint64_t)cow_mulu(0x2f684bdbu, (uint32_t)arg_0x4);
    t2 = arg_0x4;
    t3 = xi_divu((cow_qhi(q1) + (((uint32_t)t2 - cow_qhi(q1)) >> 1u)) >> 0xbu, 0x54u);
    t4 = xi_modu((cow_qhi(q1) + (((uint32_t)t2 - cow_qhi(q1)) >> 1u)) >> 0xbu, 0x54u);
    arg_0x4 = (uint32_t)(t4 - 4u);
    a_4 = arg_0x4;
    d5 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0x4)) * ((double)g_10331ce8));
    if (!(d5 < ((double)g_103295d8)))
    {
        eax = ((t4 - 4u) & 0xffff0000u) | ((uint16_t)xi_fsw(d5, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        edx = t4;
        x0 = d5;
        x0 = xi_fr(pnx_fcw, x0 + ((double)g_10329a08));
    }
    else
    {
        eax = ((t4 - 4u) & 0xffff0000u) | ((uint16_t)xi_fsw(d5, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        edx = t4;
        x0 = d5;
        x0 = xi_fr(pnx_fcw, x0 - ((double)g_10329a08));
    }
    if (((int32_t)edx) >= 4)
    {
        goto L_10103bf7;
    }
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, -x0);
    return free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
L_10103bf7:;
    if (((int32_t)edx) > 46)
    {
        goto L_10103c01;
    }
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    return free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
L_10103c01:;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    t6 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t7 = (uint32_t)(*out_edx);
    *out_edx = t7;
    return 0xc8u - t6;
    return eax;
}

#undef free_ftol_10311c6c
#undef a_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntGameMoonPerGet(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a1) ntGameMoonPerGet((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
