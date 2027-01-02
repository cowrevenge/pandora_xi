/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10225120 */
#define XI_TYPED
#include "MenuPanels_ComputeCount_10225120.h"
#include "MenuPanels_FindByteIndex_10225090.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t MenuPanels_ComputeCount(struct o_10225120_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    double d10;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t esi;
    int64_t q13;
    int64_t q6;
    uint32_t t1;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (((int32_t)arg1) < 0)
    {
        goto L_1022520e;
    }
    if (((int32_t)arg1) >= 2816)
    {
        goto L_1022520e;
    }
    if (g_1066714c == 0)
    {
        goto L_1022520e;
    }
    ecx = g_1066714c;
    t1 = *(uint16_t *)((unsigned char *)ecx + 8 + ((int32_t)((uint32_t)arg1)) * 48);
    *out_edx = t1;
    {
        pnx_callee_eax = reg_eax;
        t2 = (MenuPanels_FindByteIndex((uintptr_t)self, t1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    if (t2 == 0xffu)
    {
        goto L_1022520e;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
    esi = t2;
    if (self->a_2[(int32_t)esi].f_2 != 0u)
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | self->a_2[(int32_t)esi].f_2;
        t5 = ((uint32_t)((int16_t)((uint32_t)eax))) + (uint32_t)arg_0xc;
        arg_0xc = t5;
        ecx = t5;
    }
    if (arg2 != 0)
    {
        goto L_102251af;
    }
    q6 = (int64_t)cow_muls(0x88888889u, self->a_f8[(int32_t)esi] + 0x3bu);
    t7 = (uint32_t)(((int32_t)((cow_qhi(q6) + self->a_f8[(int32_t)esi]) + 0x3bu)) >> 5u);
    return t7 + (t7 >> 0x1fu);
L_102251af:;
    t8 = self->a_2[(int32_t)esi].f_0 & 0x3fu;
    t9 = arg_0xc;
    arg_0xc = t8;
    *out_edx = t8;
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t9)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0xc))) * ((double)g_1032b160)) * ((double)((int32_t)t9)))) / ((double)((int32_t)arg2)));
    xi_fpush(pnx_st, pnx_top, d10);
    t11 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t12 = (*out_edx);
    q13 = (int64_t)cow_muls(0x88888889u, self->a_f8[(int32_t)esi] + 0x3bu);
    t14 = (uint32_t)(((int32_t)((cow_qhi(q13) + self->a_f8[(int32_t)esi]) + 0x3bu)) >> 5u);
    t15 = xi_divs(t14 + (t14 >> 0x1fu), (uint32_t)t11);
    t16 = xi_mods(t14 + (t14 >> 0x1fu), (uint32_t)t11);
    if (t16 != 0)
    {
        eax = t16;
    }
    else
    {
        eax = t16;
        ebx = t11;
        esi = self->a_f8[(int32_t)esi];
        if (esi != 0u)
        {
            eax = ebx;
        }
    }
    return eax;
L_1022520e:;
    return 0u;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_ComputeCount(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)MenuPanels_ComputeCount((struct o_10225120_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
