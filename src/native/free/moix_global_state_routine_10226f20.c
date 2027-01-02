/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10226f20 */
#define XI_TYPED
#include "moix_global_state_routine_10226f20.h"
#include "moix_return_false_indirect_10226e00.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t moix_global_state_routine(struct o_10226e50_0 *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    double d7;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t esi;
    int64_t q10;
    uint32_t t1;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;
    if (arg2 == 0u)
    {
        edx = in_edx;
        goto L_10226fc1;
    }
    if (((int32_t)arg1) < 0)
    {
        edx = in_edx;
        goto L_10226fc1;
    }
    if (((int32_t)arg1) >= 64)
    {
        edx = in_edx;
        goto L_10226fc1;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (moix_return_false_indirect(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 == 0xffu)
    {
        edx = t3;
        goto L_10226fc1;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    esi = t1;
    if (self->a_2[(int32_t)esi].f_2 == 0u)
    {
        eax = (eax & 0xffff0000u) | self->a_2[(int32_t)esi].f_2;
    }
    else
    {
        eax = (eax & 0xffff0000u) | self->a_2[(int32_t)esi].f_2;
        t4 = ((uint32_t)((int16_t)eax)) + arg_0xc;
        arg_0xc = t4;
        eax = (uint32_t)((int16_t)eax);
        ecx = t4;
    }
    t5 = self->a_2[(int32_t)esi].f_0 & 0x3fu;
    t6 = arg_0xc;
    arg_0xc = t5;
    *out_edx = edx;
    d7 = xi_fr(pnx_fcw, ((double)((int32_t)t6)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg_0xc)) * ((double)g_1032b160)) * ((double)((int32_t)t6))));
    xi_fpush(pnx_st, pnx_top, d7);
    t8 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t9 = (uint32_t)(*out_edx);
    q10 = (int64_t)cow_muls(0x88888889u, (*(uint32_t *)((unsigned char *)self + 8 + ((int32_t)esi) * 4)) + 0x3bu);
    t11 = (uint32_t)(((int32_t)((cow_qhi(q10) + (*(uint32_t *)((unsigned char *)self + 8 + ((int32_t)esi) * 4))) + 0x3bu)) >> 5u);
    t12 = xi_divs(t8, arg2);
    t13 = xi_mods(t8, arg2);
    t14 = t8 - (t11 + (t11 >> 0x1fu));
    t15 = xi_divs(t14, t12);
    t16 = xi_mods(t14, t12);
    *out_edx = t16;
    return t15;
L_10226fc1:;
    *out_edx = edx;
    return 0u;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define moix_global_state_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) moix_global_state_routine((struct o_10226e50_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
