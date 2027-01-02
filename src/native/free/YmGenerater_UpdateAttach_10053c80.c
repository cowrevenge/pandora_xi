/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10053c80 */
#define XI_TYPED
#include "YmGenerater_UpdateAttach_10053c80.h"
#include "YmGenerater_BuildAttachMatrix_1003be10.h"

void YmGenerater_UpdateAttach(uint32_t pnx_entry, uintptr_t self, uintptr_t arg2, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(float *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(float *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_38;
    float l_34;
    float l_30;
    struct o_10005a40_v6146 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    double d15;
    double d16;
    double d18;
    double d19;
    double d5;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_30;
    uintptr_t loc_34;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_10053c80_14 *t3;
    uintptr_t t4;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10053cd4;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10053d1a;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_34 = *(uint32_t *)&l_34;
            loc_30 = *(uint32_t *)&l_30;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10053d1e;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10053d40;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10053d49;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_10053d54;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_10053d60;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_10053d75;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_10053d7b;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10053d86;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10053d8b;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10053da0;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10053da3;
        default:
            break;
    }
    l_24.f_0 = in_ebx;
    l_28.f_0 = in_esi;
    l_1c.f_0 = 0u;
    l_2c.f_0 = in_edi;
    t1 = (uint8_t)((uint32_t)((struct o_10053c80_14 *)arg_0x4)->f_4 >> 2u);
    l_20.f_0 = t1;
    t2 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 + 1u;
    t3 = ((struct o_10053c80_14 *)arg_0x4);
    t4 = ((struct o_10027de0_v40 *)g_1047cf7c)->a_a10[(int32_t)((uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90)].f_0;
    d5 = xi_fr(pnx_fcw, ((double)((int64_t)cow_i64(t1, 0u))) * ((double)g_10329e94));
    ((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 = t2;
    t6 = ((struct o_10053c80_1 *)self)->f_98;
    arg_0x4 = xi_as_u32((float)((float)d5));
    if (t6 == 0)
    {
        eax = t6;
        ebx = (uintptr_t)t3;
        edi = t4;
    E_10053d1a:;
        *(uint32_t *)&l_30 = 0u;
        *(uint32_t *)&l_34 = 0u;
        edx = in_edx;
        loc_30 = 0u;
        loc_34 = 0u;
    }
    else
    {
        eax = t6;
        ebx = (uintptr_t)t3;
        edi = t4;
    E_10053cd4:;
        t7 = ((struct o_10053c80_v89 *)eax)->f_4;
        l_10.f_0 = t7;
        t8 = ((struct o_10053c80_v89 *)eax)->f_8;
        l_c.f_0 = t8;
        t9 = ((struct o_10053c80_v89 *)eax)->f_c;
        l_8.f_0 = t9;
        l_4.f_0 = 0x3f800000u;
        t10 = ((struct o_10053c80_v89 *)eax)->f_10;
        l_20.f_0 = t10;
        t11 = ((struct o_10053c80_v89 *)eax)->f_14;
        l_1c.f_0 = t11;
        *(uint32_t *)&l_30 = (uint32_t)(uintptr_t)(&l_20);
        t12 = ((struct o_10053c80_v89 *)eax)->f_18;
        l_18.f_0 = t12;
        l_14.f_0 = 0x3f800000u;
        *(uint32_t *)&l_34 = (uint32_t)(uintptr_t)(&l_10);
        eax = (uintptr_t)(&l_20);
        edx = t12;
        loc_30 = (uintptr_t)(&l_20);
        loc_34 = (uintptr_t)(&l_10);
    }
E_10053d1e:;
    l_38.f_0 = edi;
    *out_eax = eax;
    *out_edx = edx;
    t13 = (XI_AT(-60) YmGenerater_BuildAttachMatrix(0u, (struct o_1003be10_1 *)(self + 0x30u), edi, loc_34, loc_30, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), reg_ebp, (*out_ebx), (*out_edi), (struct o_1003be10_1 *)(*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t14 = (*out_edx);
    d15 = xi_fpop(pnx_st, pnx_top);
    ((struct o_10053c80_1 *)self)->f_90 = (float)((float)d15);
    d16 = (double)((struct o_10053c80_1 *)self)->f_90;
    if (d16 == ((double)g_103295d8))
    {
        eax = ((uint32_t)t13 & 0xffff0000u) | ((uint16_t)xi_fsw(d16, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        edx = t14;
    }
    else
    {
        eax = ((uint32_t)t13 & 0xffff0000u) | ((uint16_t)xi_fsw(d16, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_10053d40:;
        t17 = *(uint32_t *)&((struct o_10053c80_1 *)self)->f_90;
        ((struct o_10053c80_1 *)self)->f_78 = t17;
        edx = t17;
    }
E_10053d49:;
    if (((struct o_10005a40_v6148 *)ebx)->f_4 & 1u)
    {
    E_10053d54:;
        eax = (uint32_t)arg2 + 0x30u;
        ecx = (uint32_t)edi - (uint32_t)arg2;
        edx = 4u;
    L_10053d60:;
    E_10053d60:;
        d18 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*(float *)&(*(uint8_t *)((unsigned char *)((struct o_1003d220_v269 *)eax) + ((int32_t)((uint32_t)ecx)))))) - ((double)((struct o_1003d220_v269 *)eax)->f_0)) * ((double)xi_as_f32((uint32_t)arg_0x4))) + ((double)((struct o_1003d220_v269 *)eax)->f_0));
        ((struct o_1003d220_v269 *)eax)->f_0 = (float)((float)d18);
        if (edx != 1u)
        {
            eax = (uintptr_t)(&((struct o_1003d220_v269 *)eax)->p_4);
            edx = (uint32_t)edx - 1u;
            goto L_10053d60;
        }
        edx = (uint32_t)edx - 1u;
    }
E_10053d75:;
    if ((((struct o_10005a40_v6148 *)ebx)->f_4 & 2u) != 0u)
    {
    E_10053d7b:;
        eax = arg2;
        edx = (uint32_t)edi - (uint32_t)arg2;
        esi = 3u;
    L_10053d86:;
    E_10053d86:;
        ecx = 4u;
    L_10053d8b:;
    E_10053d8b:;
        d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*(float *)&(*(uint8_t *)((unsigned char *)((struct o_1003d220_v269 *)eax) + ((int32_t)((uint32_t)edx)))))) - ((double)((struct o_1003d220_v269 *)eax)->f_0)) * ((double)xi_as_f32((uint32_t)arg_0x4))) + ((double)((struct o_1003d220_v269 *)eax)->f_0));
        ((struct o_1003d220_v269 *)eax)->f_0 = (float)((float)d19);
        if (ecx != 1u)
        {
            eax = (uintptr_t)(&((struct o_1003d220_v269 *)eax)->p_4);
            ecx = (uint32_t)ecx - 1u;
            goto L_10053d8b;
        }
        eax = (uintptr_t)(&((struct o_1003d220_v269 *)eax)->p_4);
    E_10053da0:;
        if (esi != 1u)
        {
            esi = (uint32_t)esi - 1u;
            goto L_10053d86;
        }
    }
E_10053da3:;
    t20 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 - 1u;
    t21 = g_1047cf7c;
    ((struct o_10027de0_v40 *)t21)->f_a90 = t20;
    ((struct o_10027de0_v40 *)t21)->a_a10[(int32_t)((uint32_t)t20)].f_0 = (uintptr_t)((struct o_10053c80_v166 *)edi);
    *out_ebx = l_24.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    *out_edx = edx;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGenerater_UpdateAttach(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a13) YmGenerater_UpdateAttach(((a0) == 0x10053cd4u ? 1u : (a0) == 0x10053d1au ? 2u : (a0) == 0x10053d1eu ? 3u : (a0) == 0x10053d40u ? 4u : (a0) == 0x10053d49u ? 5u : (a0) == 0x10053d54u ? 6u : (a0) == 0x10053d60u ? 7u : (a0) == 0x10053d75u ? 8u : (a0) == 0x10053d7bu ? 9u : (a0) == 0x10053d86u ? 10u : (a0) == 0x10053d8bu ? 11u : (a0) == 0x10053da0u ? 12u : (a0) == 0x10053da3u ? 13u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a14), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
