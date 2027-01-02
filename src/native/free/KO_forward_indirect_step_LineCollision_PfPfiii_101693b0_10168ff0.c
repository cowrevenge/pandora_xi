/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10168ff0 */
#define XI_TYPED
#include "KO_forward_indirect_step_LineCollision_PfPfiii_101693b0_10168ff0.h"
#include "KO_LineCollision_PfPfiii_101693b0_101693b0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t KO_forward_indirect_step_LineCollision_PfPfiii_101693b0(uint32_t pnx_entry, struct o_10168ff0_1 *self, uintptr_t arg3, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, struct o_10168ff0_1 *machine_ebx, struct o_10056390_t3 *machine_edi, struct o_10054f80_0 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10168ff0_v129 *)(uintptr_t)(xi_my + (-36)))
#define l_18 (*(struct o_n22263 *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10168ff0_v129 l_24;
    struct o_n22263 l_18;
    struct o_10005a40_v6653 l_c;
    struct o_10005a40_v6653 l_8;
    struct o_10005a40_v6653 l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    double d1;
    double d11;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d2;
    double d20;
    double d21;
    double d3;
    double d6;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    double loc_10_f;
    double loc_14_f;
    double loc_18_f;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    double loc_4_f;
    double loc_8_f;
    double loc_c_f;
    uintptr_t t10;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    struct o_10168ff0_14 *t4;
    struct o_10168ff0_15 *t5;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_1016902f;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_1016903f;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1016904f;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_10169058;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            edi = (uintptr_t)machine_edi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = *(&l_24.a_4[0]);
            loc_1c = *(&l_24.a_4[1]);
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            goto E_101690a6;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            edi = (uintptr_t)machine_edi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = *(&l_24.a_4[0]);
            loc_1c = *(&l_24.a_4[1]);
            loc_18_f = l_18.f_0;
            loc_14_f = *((float *)&l_18.a_4[0]);
            loc_10_f = *((float *)&l_18.a_4[1]);
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            goto E_101690e4;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_101690f5;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_101690f9;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10169113;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = *(&l_24.a_4[0]);
            loc_1c = *(&l_24.a_4[1]);
            loc_18_f = l_18.f_0;
            loc_14_f = *((float *)&l_18.a_4[0]);
            loc_10_f = *((float *)&l_18.a_4[1]);
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            goto E_1016911e;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1016912b;
        default:
            break;
    }
    l_28.f_0 = in_ebx;
    l_2c.f_0 = in_esi;
    l_30.f_0 = in_edi;
    d1 = xi_fr(pnx_fcw, ((double)((struct o_10168ff0_15 *)arg_0x8)->f_4) - ((double)((struct o_10168ff0_14 *)arg_0x4)->f_4));
    d2 = xi_fr(pnx_fcw, ((double)((struct o_10168ff0_15 *)arg_0x8)->f_0) - ((double)((struct o_10168ff0_14 *)arg_0x4)->f_0));
    *((float *)&l_18.a_4[0]) = (float)((float)((double)((float)d1)));
    d3 = xi_fr(pnx_fcw, ((double)((struct o_10168ff0_15 *)arg_0x8)->f_8) - ((double)((struct o_10168ff0_14 *)arg_0x4)->f_8));
    *((float *)&l_18.a_4[1]) = (float)((float)((double)((float)d3)));
    *out_edx = in_edx;
    t4 = ((struct o_10168ff0_14 *)arg_0x4);
    t5 = ((struct o_10168ff0_15 *)arg_0x8);
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d3 * ((double)((float)d3))) + xi_fr(pnx_fcw, d2 * d2)))) * ((double)g_10336640));
    xi_fpush(pnx_st, pnx_top, d6);
    t7 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    esi = (uintptr_t)t4;
    edi = (uintptr_t)t5;
    x0 = d2;
E_1016902f:;
    arg_0x8 = 1u - (uint32_t)eax;
    if (((int32_t)(1u - (uint32_t)eax)) >= 2)
    {
        goto L_10169058;
    }
E_1016903f:;
    l_34.f_0 = arg3;
    l_38.f_0 = (uintptr_t)((struct o_10056390_t3 *)edi);
    l_3c.f_0 = (uintptr_t)((struct o_10054f80_0 *)esi);
    *out_eax = arg3;
    *out_edx = edx;
    t9 = (uint32_t)(XI_AT(-64) KO_LineCollision_PfPfiii_101693b0(0u, (uintptr_t)self, (struct o_10052820_2 *)((struct o_10054f80_0 *)esi), (struct o_1004e360_1 *)((struct o_10056390_t3 *)edi), (struct o_10063180_0 *)arg3, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_1016904f:;
    *out_ebx = l_28.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    *out_edx = edx;
    return eax;
L_10169058:;
E_10169058:;
    d11 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)((int32_t)arg_0x8)));
    l_24.f_0 = ((struct o_10168ff0_v99 *)esi)->f_0;
    t12 = ((struct o_10168ff0_v99 *)esi)->f_4;
    *(&l_24.a_4[0]) = t12;
    t13 = ((struct o_10168ff0_v99 *)esi)->f_8;
    *(&l_24.a_4[1]) = t13;
    t14 = ((struct o_10168ff0_v99 *)esi)->f_0;
    arg_0x4 = 0u;
    arg_0x8 = xi_as_u32((float)((float)d11));
    d15 = (double)((float)xi_fr(pnx_fcw, d11 * x0));
    l_c.f_0 = (float)((float)d15);
    d16 = xi_fr(pnx_fcw, ((double)(*((float *)&l_18.a_4[0]))) * ((double)xi_as_f32((uint32_t)arg_0x8)));
    l_8.f_0 = (float)((float)((double)((float)d16)));
    d17 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) * ((double)(*((float *)&l_18.a_4[1]))));
    l_4.f_0 = (float)((float)((double)((float)d17)));
    eax = t13;
    edx = t12;
    loc_28 = in_ebx;
    loc_2c = in_esi;
    loc_30 = in_edi;
    loc_24 = t14;
    loc_20 = t12;
    loc_1c = t13;
    loc_c_f = d15;
    loc_8_f = (double)((float)d16);
    loc_4_f = (double)((float)d17);
L_101690a6:;
E_101690a6:;
    l_34.f_0 = arg3;
    d18 = (double)((float)xi_fr(pnx_fcw, cow_bits2f((uint32_t)loc_24) + loc_c_f));
    l_18.f_0 = (float)((float)d18);
    d19 = (double)((float)xi_fr(pnx_fcw, cow_bits2f((uint32_t)loc_20) + loc_8_f));
    *((float *)&l_18.a_4[0]) = (float)((float)d19);
    d20 = (double)((float)xi_fr(pnx_fcw, cow_bits2f((uint32_t)loc_1c) + loc_4_f));
    *((float *)&l_18.a_4[1]) = (float)((float)d20);
    d21 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) + ((double)xi_as_f32((uint32_t)arg_0x8)));
    arg_0x4 = xi_as_u32((float)((float)d21));
    if (!(d21 < ((double)g_1032961c)))
    {
        goto L_1016911e;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d21, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx));
    loc_18_f = d18;
    loc_14_f = d19;
    loc_10_f = d20;
E_101690e4:;
    l_38.f_0 = (uintptr_t)(&l_18);
    l_3c.f_0 = (uintptr_t)(&l_24);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_24);
    t22 = (XI_AT(-64) KO_LineCollision_PfPfiii_101693b0(0u, (uintptr_t)self, (struct o_10052820_2 *)(&l_24), (struct o_1004e360_1 *)(&l_18), (struct o_10063180_0 *)arg3, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
E_101690f5:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_10169113;
    }
E_101690f9:;
    t24 = *(uint32_t *)&l_18.f_0;
    l_24.f_0 = t24;
    t25 = *(uint32_t *)&(*((float *)&l_18.a_4[0]));
    *(&l_24.a_4[0]) = t25;
    t26 = *(uint32_t *)&(*((float *)&l_18.a_4[1]));
    *(&l_24.a_4[1]) = t26;
    eax = t24;
    edx = t26;
    loc_28 = l_28.f_0;
    loc_2c = l_2c.f_0;
    loc_30 = l_30.f_0;
    loc_24 = t24;
    loc_20 = t25;
    loc_1c = t26;
    loc_c_f = (double)l_c.f_0;
    loc_8_f = (double)l_8.f_0;
    loc_4_f = (double)l_4.f_0;
    goto L_101690a6;
L_10169113:;
E_10169113:;
    *out_ebx = l_28.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1016911e:;
E_1016911e:;
    l_38.f_0 = (uintptr_t)((struct o_10056390_t3 *)edi);
    l_3c.f_0 = (uintptr_t)(&l_24);
    *out_eax = (uintptr_t)(&l_24);
    *out_edx = edx;
    t27 = (uint32_t)(XI_AT(-64) KO_LineCollision_PfPfiii_101693b0(0u, (uintptr_t)self, (struct o_10052820_2 *)(&l_24), (struct o_1004e360_1 *)((struct o_10056390_t3 *)edi), (struct o_10063180_0 *)arg3, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t28 = (*out_edx);
    eax = t27;
    edx = t28;
E_1016912b:;
    *out_ebx = l_28.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    *out_edx = edx;
    return eax;
}

#undef free_ftol_10311c6c
#undef l_18
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_forward_indirect_step_LineCollision_PfPfiii_101693b0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a13) KO_forward_indirect_step_LineCollision_PfPfiii_101693b0(((a0) == 0x1016902fu ? 1u : (a0) == 0x1016903fu ? 2u : (a0) == 0x1016904fu ? 3u : (a0) == 0x10169058u ? 4u : (a0) == 0x101690a6u ? 5u : (a0) == 0x101690e4u ? 6u : (a0) == 0x101690f5u ? 7u : (a0) == 0x101690f9u ? 8u : (a0) == 0x10169113u ? 9u : (a0) == 0x1016911eu ? 10u : (a0) == 0x1016912bu ? 11u : 0u), (struct o_10168ff0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_10168ff0_1 *)(uintptr_t)(a10), (struct o_10056390_t3 *)(uintptr_t)(a11), (struct o_10054f80_0 *)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (a16), (a17), (a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
