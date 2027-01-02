/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10226e50 */
#define XI_TYPED
#include "menu_abisortw_DrawStr_shared_step_10226e50.h"
#include "moix_return_false_indirect_10226e00.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t menu_abisortw_DrawStr_shared_step(struct o_10226e50_0 *self, uintptr_t arg1, uint32_t arg2, uintptr_t in_edx, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    double d9;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    int64_t q12;
    int64_t q5;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if (((int32_t)arg1) < 0)
    {
        goto L_10226f19;
    }
    if (((int32_t)arg1) >= 64)
    {
        goto L_10226f19;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (moix_return_false_indirect(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0xffu)
    {
        goto L_10226f19;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    esi = t1;
    if (self->a_2[(int32_t)esi].f_2 != 0u)
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | self->a_2[(int32_t)esi].f_2;
        t4 = ((uint32_t)((int16_t)((uint32_t)eax))) + arg_0xc;
        arg_0xc = t4;
        ecx = t4;
    }
    if (arg2 != 0u)
    {
        goto L_10226ebd;
    }
    q5 = (int64_t)cow_muls(0x88888889u, (*(uint32_t *)((unsigned char *)self + 8 + ((int32_t)esi) * 4)) + 0x3bu);
    t6 = (uint32_t)(((int32_t)((cow_qhi(q5) + (*(uint32_t *)((unsigned char *)self + 8 + ((int32_t)esi) * 4))) + 0x3bu)) >> 5u);
    return t6 + (t6 >> 0x1fu);
L_10226ebd:;
    t7 = self->a_2[(int32_t)esi].f_0 & 0x3fu;
    t8 = arg_0xc;
    arg_0xc = t7;
    *out_edx = t7;
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t8)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg_0xc)) * ((double)g_1032b160)) * ((double)((int32_t)t8)))) / ((double)((int32_t)arg2)));
    xi_fpush(pnx_st, pnx_top, d9);
    t10 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t11 = (*out_edx);
    q12 = (int64_t)cow_muls(0x88888889u, (*(uint32_t *)((unsigned char *)self + 8 + ((int32_t)esi) * 4)) + 0x3bu);
    t13 = (uint32_t)(((int32_t)((cow_qhi(q12) + (*(uint32_t *)((unsigned char *)self + 8 + ((int32_t)esi) * 4))) + 0x3bu)) >> 5u);
    t14 = xi_divs(t13 + (t13 >> 0x1fu), (uint32_t)t10);
    t15 = xi_mods(t13 + (t13 >> 0x1fu), (uint32_t)t10);
    if (t15 != 0)
    {
        eax = t15;
    }
    else
    {
        eax = t15;
        ebx = t10;
        esi = *(uint32_t *)((unsigned char *)self + 8 + ((int32_t)esi) * 4);
        if (esi != 0u)
        {
            eax = ebx;
        }
    }
    return eax;
L_10226f19:;
    return 0u;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_abisortw_DrawStr_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)menu_abisortw_DrawStr_shared_step((struct o_10226e50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
