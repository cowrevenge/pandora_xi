/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024fc30 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "StAvatar_AdvanceTimers_1024fc30.h"
#include "StChannel_SetValue9C_102511d0.h"
#include "StModelItem_SetVec78_10252b70.h"

void StAvatar_AdvanceTimers(void *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t arg_0x4, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(float *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    float l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = in_esi;
    double d1;
    double d11;
    double d12;
    double d13;
    double d17;
    double d18;
    double d2;
    double d23;
    double d24;
    double d26;
    double d28;
    double d29;
    double d3;
    double d30;
    double d32;
    double d33;
    double d34;
    double d38;
    double d39;
    double d5;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    struct o_1024fc30_v98 *ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    double loc_4_f;
    uintptr_t t10;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t19;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t25;
    uintptr_t t27;
    uintptr_t t31;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t4;
    struct o_1024fc30_v98 *t40;
    struct o_1024fc30_v98 *t41;
    uintptr_t t6;
    *(uint32_t *)&l_4 = (uint32_t)(uintptr_t)self;
    l_8.f_0 = in_esi;
    if (((int32_t)((struct o_1024fc30_7 *)arg_0x4)->f_4) < 2)
    {
        ebx = in_ebx;
        ebp = in_ebp;
        edi = in_edi;
    }
    else
    {
        esi = (uintptr_t)((struct o_1024fc30_7 *)arg_0x4);
        d1 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)arg_0x8)) * ((double)g_1033cd68)));
        l_4 = (float)((float)d1);
        d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg_0x8)) * ((double)g_1033cd68)) * ((double)((struct o_1024fc30_7 *)esi)->f_5c)) + ((double)((struct o_1024fc30_7 *)esi)->f_58));
        arg_0x4 = xi_as_u32((float)((float)d2));
        d3 = (double)((struct o_1024fc30_7 *)esi)->f_5c;
        t4 = arg_0x4;
        d5 = (double)g_103295d8;
        *(uint32_t *)&((struct o_1024fc30_7 *)esi)->f_58 = (uint32_t)t4;
        if (d3 != d5)
        {
            eax = ((uint32_t)t4 & 0xffff0000u) | ((uint16_t)xi_fsw(d3, d5, (*pnx_top), 0u, (uint32_t)in_fswx));
            loc_4_f = d1;
            goto L_1024fc77;
        }
        loc_4_f = d1;
        t6 = *(uint32_t *)&((struct o_1024fc30_7 *)esi)->f_54;
        *(uint32_t *)&((struct o_1024fc30_7 *)esi)->f_58 = (uint32_t)t6;
    L_1024fccc:;
        t15 = ((uint32_t)((struct o_1024fc30_7 *)esi)->f_0 & 0xffffff00u) | ((uint32_t)((struct o_1024fc30_7 *)esi)->f_0 & 0xfbu);
        ((struct o_1024fc30_7 *)esi)->f_0 = t15;
        eax = t15;
    L_1024fcd2:;
        l_c.f_0 = in_ebx;
        t16 = *(uint32_t *)&((struct o_1024fc30_7 *)esi)->f_58;
        d17 = (double)g_1032961c;
        arg_0x4 = t16;
        l_10.f_0 = in_ebp;
        l_14.f_0 = in_edi;
        l_18.f_0 = t16;
        l_1c.f_0 = (uintptr_t)(&((struct o_1024fc30_7 *)esi)->p_cc);
        d18 = xi_fr(pnx_fcw, d17 / ((double)xi_as_f32((uint32_t)arg_0x4)));
        arg_0x8 = xi_as_u32((float)((float)d18));
        *out_edx = t16;
        (XI_AT(-32) StModelItem_SetVec78(((void *)(*out_ecx)), (struct o_10252b70_1 *)(&((struct o_1024fc30_7 *)esi)->p_cc), t16, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t19 = (*out_edx);
        edx = t19;
        ebx = (uintptr_t)(&((struct o_1024fc30_7 *)esi)->p_cc);
        ebp = 4u;
        edi = (uintptr_t)(&((struct o_1024fc30_7 *)esi)->a_f0[8].f_8);
    L_1024fd07:;
        if (((int32_t)((struct o_1024fc30_v45 *)edi)->f_0) < 0)
        {
            eax = ((struct o_1024fc30_v45 *)edi)->f_0;
        }
        else
        {
            eax = ((struct o_1024fc30_v45 *)edi)->f_0;
            if (eax == ((struct o_1024fc30_v49 *)ebx)->f_8)
            {
                t20 = arg_0x8;
                l_18.f_0 = t20;
                l_1c.f_0 = (uintptr_t)(((unsigned char *)((struct o_1024fc30_v45 *)edi) - XI_BY(8, 16)));
                *out_eax = t20;
                *out_edx = edx;
                {
                    l_14.f_0 = l_14.f_0;
                    l_10.f_0 = l_10.f_0;
                    l_c.f_0 = l_c.f_0;
                    t21 = (XI_AT(-32) StChannel_SetValue9C(0u, (struct o_102511d0_1 *)(((unsigned char *)((struct o_1024fc30_v45 *)edi) - XI_BY(8, 16))), (*out_eax), reg_esi, (struct o_102511d0_4 *)reg_esi, (uintptr_t)(((unsigned char *)((struct o_1024fc30_v45 *)edi) - XI_BY(8, 16))), xi_as_f32((uint32_t)t20), &pnx_callee_esi));
                }
                t22 = (*out_edx);
                eax = t21;
                edx = t22;
            }
        }
        if (((uint32_t)ebp) != 1u)
        {
            ebp = ((uint32_t)ebp) - 1u;
            edi = (uintptr_t)((((struct o_1024fc30_v45 *)edi) + (1)));
            goto L_1024fd07;
        }
        d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_4) * ((double)((struct o_1024fc30_7 *)esi)->f_68)) + ((double)(*(float *)&((struct o_1024fc30_7 *)esi)->f_64)));
        arg_0x8 = xi_as_u32((float)((float)d23));
        d24 = (double)((struct o_1024fc30_7 *)esi)->f_68;
        t25 = arg_0x8;
        d26 = (double)g_103295d8;
        ((struct o_1024fc30_7 *)esi)->f_64 = t25;
        if (d24 != d26)
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d24, d26, (*pnx_top), 0u, (uint32_t)in_fswx));
            edx = t25;
            goto L_1024fd56;
        }
        edx = t25;
        t27 = ((struct o_1024fc30_7 *)esi)->f_60;
        ((struct o_1024fc30_7 *)esi)->f_64 = t27;
    L_1024fdab:;
        t36 = ((uint32_t)((struct o_1024fc30_7 *)esi)->f_0 & 0xffffff00u) | ((uint32_t)((struct o_1024fc30_7 *)esi)->f_0 & 0xfbu);
        ((struct o_1024fc30_7 *)esi)->f_0 = t36;
    L_1024fdb1:;
        t37 = ((struct o_1024fc30_7 *)esi)->f_64;
        d38 = (double)g_1032961c;
        arg_0x4 = t37;
        l_18.f_0 = t37;
        l_1c.f_0 = (uintptr_t)(&((struct o_1024fc30_7 *)esi)->a_78[12]);
        d39 = xi_fr(pnx_fcw, d38 / ((double)xi_as_f32((uint32_t)arg_0x4)));
        arg_0x8 = xi_as_u32((float)((float)d39));
        *out_ecx = t37;
        (XI_AT(-32) StModelItem_SetVec78((void *)(*out_ecx), (struct o_10252b70_1 *)(&((struct o_1024fc30_7 *)esi)->a_78[12]), t37, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t40 = ((struct o_1024fc30_v98 *)(*out_ecx));
        ecx = t40;
        ebx = 4u;
        ebp = arg_0x8;
        edi = (uintptr_t)(&((struct o_1024fc30_7 *)esi)->a_78[12]);
        esi = (uintptr_t)(&((struct o_1024fc30_7 *)esi)->a_f0[4].f_8);
    L_1024fde7:;
        if (((int32_t)((struct o_1024fc30_v45 *)esi)->f_0) >= 0)
        {
            eax = ((struct o_1024fc30_v45 *)esi)->f_0;
            if (eax == ((struct o_1024fc30_v49 *)edi)->f_8)
            {
                l_18.f_0 = ebp;
                l_1c.f_0 = (uintptr_t)(((unsigned char *)((struct o_1024fc30_v45 *)esi) - XI_BY(8, 16)));
                {
                    l_14.f_0 = l_14.f_0;
                    l_10.f_0 = l_10.f_0;
                    l_c.f_0 = l_c.f_0;
                    (XI_AT(-32) StChannel_SetValue9C(0u, (struct o_102511d0_1 *)ecx, (*out_eax), reg_esi, (struct o_102511d0_4 *)reg_esi, (uintptr_t)(((unsigned char *)((struct o_1024fc30_v45 *)esi) - XI_BY(8, 16))), xi_as_f32((uint32_t)ebp), &pnx_callee_esi));
                }
                t41 = ((struct o_1024fc30_v98 *)(*out_ecx));
                ecx = t41;
            }
        }
        if (((uint32_t)ebx) != 1u)
        {
            ebx = ((uint32_t)ebx) - 1u;
            esi = (uintptr_t)((((struct o_1024fc30_v45 *)esi) + (1)));
            goto L_1024fde7;
        }
        ebx = l_c.f_0;
        ebp = l_10.f_0;
        edi = l_14.f_0;
    }
    *out_ebx = ebx;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
L_1024fc77:;
    d7 = (double)((struct o_1024fc30_7 *)esi)->f_5c;
    if (!(d7 < ((double)g_103295d8)))
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d7, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_1024fc9d;
    }
    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d7, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    d8 = (double)xi_as_f32((uint32_t)arg_0x4);
    d9 = (double)((struct o_1024fc30_7 *)esi)->f_54;
    if (!(d8 <= d9))
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d8, d9, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_1024fc9d;
    }
    t10 = *(uint32_t *)&((struct o_1024fc30_7 *)esi)->f_54;
    *(uint32_t *)&((struct o_1024fc30_7 *)esi)->f_58 = (uint32_t)t10;
L_1024fcc5:;
    *(uint32_t *)&((struct o_1024fc30_7 *)esi)->f_5c = 0u;
    goto L_1024fccc;
L_1024fc9d:;
    d11 = (double)((struct o_1024fc30_7 *)esi)->f_5c;
    if ((xi_fsw(d11, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d11, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        goto L_1024fcd2;
    }
    eax = xi_fsw(d11, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    d12 = (double)xi_as_f32((uint32_t)arg_0x4);
    d13 = (double)((struct o_1024fc30_7 *)esi)->f_54;
    if ((xi_fsw(d12, d13, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d12, d13, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
        goto L_1024fcd2;
    }
    t14 = *(uint32_t *)&((struct o_1024fc30_7 *)esi)->f_54;
    *(uint32_t *)&((struct o_1024fc30_7 *)esi)->f_58 = (uint32_t)t14;
    goto L_1024fcc5;
L_1024fd56:;
    d28 = (double)((struct o_1024fc30_7 *)esi)->f_68;
    if (!(d28 < ((double)g_103295d8)))
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d28, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_1024fd7c;
    }
    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d28, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    d29 = (double)xi_as_f32((uint32_t)arg_0x8);
    d30 = (double)(*(float *)&((struct o_1024fc30_7 *)esi)->f_60);
    if (!(d29 <= d30))
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d29, d30, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_1024fd7c;
    }
    t31 = ((struct o_1024fc30_7 *)esi)->f_60;
    ((struct o_1024fc30_7 *)esi)->f_64 = t31;
L_1024fda4:;
    *(uint32_t *)&((struct o_1024fc30_7 *)esi)->f_68 = 0u;
    goto L_1024fdab;
L_1024fd7c:;
    d32 = (double)((struct o_1024fc30_7 *)esi)->f_68;
    if ((xi_fsw(d32, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        goto L_1024fdb1;
    }
    eax = xi_fsw(d32, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    d33 = (double)xi_as_f32((uint32_t)arg_0x8);
    d34 = (double)(*(float *)&((struct o_1024fc30_7 *)esi)->f_60);
    if ((xi_fsw(d33, d34, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) != 0u)
    {
        goto L_1024fdb1;
    }
    t35 = ((struct o_1024fc30_7 *)esi)->f_60;
    ((struct o_1024fc30_7 *)esi)->f_64 = t35;
    edx = t35;
    goto L_1024fda4;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_AdvanceTimers(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a6) StAvatar_AdvanceTimers((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
