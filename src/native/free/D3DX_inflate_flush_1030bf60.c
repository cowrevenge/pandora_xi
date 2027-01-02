/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1030bf60 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "D3DX_inflate_flush_1030bf60.h"

uintptr_t D3DX_inflate_flush(uint32_t pnx_entry, void *self, struct o_1030bf60_2 *arg2, uint32_t in_df, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, struct o_1030bf60_7 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_1011e4b0_v0 **)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_1011e4b0_v0 *l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_8;
    struct o_1011e4b0_v0 *loc_c;
    struct o_1011e4b0_v0 *t1;
    uintptr_t t10;
    struct x_XiDateTime *t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t22;
    struct x_XiDateTime *t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    struct o_1030bf60_11 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1030bf81;
        case 2:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1030bf84;
        case 3:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1030bf90;
        case 4:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1030bf95;
        case 5:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1030bf99;
        case 6:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1030bf9f;
        case 7:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1030bfa3;
        case 8:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1030bfb2;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1030bfb9;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1030bfc5;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1030bfeb;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1030bff6;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1030bff9;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1030c00b;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1030c010;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1030c014;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1030c01a;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1030c01e;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1030c02d;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1030c034;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1030c040;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1030c05e;
        default:
            break;
    }
    t1 = arg2->f_c;
    t2 = ((struct o_1030bf60_11 *)arg_0x4)->f_30;
    t3 = ((struct o_1030bf60_11 *)arg_0x4);
    t4 = ((struct o_1030bf60_11 *)arg_0x4)->f_34;
    t5 = ((struct o_1030bf60_11 *)arg_0x4)->f_30;
    arg_0x4 = t2;
    if ((uint32_t)t5 <= (uint32_t)t4)
    {
        edx = t2;
        ebx = (uintptr_t)t3;
        edi = t4;
        loc_c = t1;
    }
    else
    {
        edx = t2;
        ebx = (uintptr_t)t3;
        loc_c = t1;
    E_1030bf81:;
        edi = ((struct o_1030bf60_v129 *)ebx)->f_2c;
    }
E_1030bf84:;
    if (((uint32_t)edi - (uint32_t)edx) <= (uint32_t)arg2->f_10)
    {
        eax = arg2->f_10;
        loc_8 = (uint32_t)edi - (uint32_t)edx;
        edi = (uint32_t)edi - (uint32_t)edx;
    }
    else
    {
        eax = arg2->f_10;
    E_1030bf90:;
        edi = eax;
        loc_8 = eax;
    }
E_1030bf95:;
    if (edi != 0)
    {
    E_1030bf99:;
        t6 = arg_0xc;
        if (t6 == 0xfffffffbu)
        {
        E_1030bf9f:;
            t7 = arg_0xc;
            arg_0xc = 0u;
        }
    }
E_1030bfa3:;
    t8 = arg2->f_14;
    arg2->f_14 = (uint32_t)((uint32_t)edi + t8);
    arg2->f_10 = (uint32_t)((uint32_t)eax - (uint32_t)edi);
    if (((struct o_1030bf60_v152 *)ebx)->f_38 != 0)
    {
        eax = ((struct o_1030bf60_v152 *)ebx)->f_38;
    E_1030bfb2:;
        t9 = (uint32_t)((struct o_1030bf60_v154 *)ebx)->f_3c;
        *out_eax = eax;
        t10 = XI_CALL_AT(-36, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        eax = t10;
    E_1030bfb9:;
        t11 = ((struct x_XiDateTime *)arg_0x4);
        ((struct o_1030bf60_v154 *)ebx)->f_3c = eax;
        arg2->f_30 = eax;
        edx = (uintptr_t)t11;
    }
E_1030bfc5:;
    t12 = edi;
    esi = (uintptr_t)((struct x_XiDateTime *)edx);
    edi = (uintptr_t)loc_c;
    ecx = (uint32_t)t12 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_1011e4b0_v5 *)edi)->f_0 = ((struct o_10004ed0_0 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t13 = (uintptr_t)((struct x_XiDateTime *)arg_0x4);
    arg_0x4 = (uint32_t)loc_8 + (uint32_t)t13;
    ecx = (uint32_t)t12 & 3u;
    while (ecx)
    {
        ((struct o_1011e4b0_v12 *)edi)->f_0_1 = (uint8_t)((struct o_100091b0_v1021 *)esi)->f_0_1;
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    t14 = (uint32_t)arg_0x4;
    if (t14 != ((struct o_1030bf60_v190 *)ebx)->f_2c)
    {
        loc_c = (struct o_1011e4b0_v0 *)(((unsigned char *)loc_c + ((int32_t)((uint32_t)loc_8)) * XI_BY(1, 5)));
    }
    else
    {
        eax = ((struct o_1030bf60_v190 *)ebx)->f_2c;
        loc_c = (struct o_1011e4b0_v0 *)(((unsigned char *)loc_c + ((int32_t)((uint32_t)loc_8)) * XI_BY(1, 5)));
    E_1030bfeb:;
        t15 = ((struct o_1030bf60_v196 *)ebx)->f_34;
        t16 = ((struct o_1030bf60_v196 *)ebx)->f_28;
        arg_0x4 = t16;
        if (t15 != eax)
        {
            edx = t16;
        }
        else
        {
            edx = t16;
        E_1030bff6:;
            ((struct o_1030bf60_v203 *)ebx)->f_34 = edx;
        }
    E_1030bff9:;
        t17 = (uint32_t)((struct o_1030bf60_v205 *)ebx)->f_34 - (uint32_t)edx;
        if (((uint32_t)((struct o_1030bf60_v205 *)ebx)->f_34 - (uint32_t)edx) <= (uint32_t)arg2->f_10)
        {
            eax = arg2->f_10;
            edi = t17;
            loc_8 = t17;
        }
        else
        {
            eax = arg2->f_10;
        E_1030c00b:;
            edi = eax;
            loc_8 = eax;
        }
    E_1030c010:;
        if (edi != 0)
        {
        E_1030c014:;
            t18 = arg_0xc;
            if (t18 == 0xfffffffbu)
            {
            E_1030c01a:;
                t19 = arg_0xc;
                arg_0xc = 0u;
            }
        }
    E_1030c01e:;
        t20 = arg2->f_14;
        arg2->f_14 = (uint32_t)((uint32_t)edi + t20);
        arg2->f_10 = (uint32_t)((uint32_t)eax - (uint32_t)edi);
        if (((struct o_1030bf60_v152 *)ebx)->f_38 != 0)
        {
            eax = ((struct o_1030bf60_v152 *)ebx)->f_38;
        E_1030c02d:;
            t21 = (uint32_t)((struct o_1030bf60_v154 *)ebx)->f_3c;
            *out_eax = eax;
            t22 = XI_CALL_AT(-36, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
            eax = t22;
        E_1030c034:;
            t23 = ((struct x_XiDateTime *)arg_0x4);
            ((struct o_1030bf60_v154 *)ebx)->f_3c = eax;
            arg2->f_30 = eax;
            edx = (uintptr_t)t23;
        }
    E_1030c040:;
        t24 = edi;
        esi = (uintptr_t)((struct x_XiDateTime *)edx);
        edi = (uintptr_t)loc_c;
        ecx = (uint32_t)t24 >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_1011e4b0_v5 *)edi)->f_0 = ((struct o_10004ed0_0 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        t25 = (uintptr_t)((struct x_XiDateTime *)arg_0x4);
        arg_0x4 = (uint32_t)loc_8 + (uint32_t)t25;
        ecx = (uint32_t)t24 & 3u;
        while ((uint32_t)ecx)
        {
            ((struct o_1011e4b0_v12 *)edi)->f_0_1 = (uint8_t)((struct o_100091b0_v1021 *)esi)->f_0_1;
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        loc_c = (struct o_1011e4b0_v0 *)(((unsigned char *)loc_c + ((int32_t)((uint32_t)loc_8)) * XI_BY(1, 5)));
    }
E_1030c05e:;
    arg2->f_c = loc_c;
    t26 = arg_0x4;
    ((struct o_1030bf60_v269 *)ebx)->f_30 = t26;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return arg_0xc;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_inflate_flush(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a10) D3DX_inflate_flush(((a0) == 0x1030bf81u ? 1u : (a0) == 0x1030bf84u ? 2u : (a0) == 0x1030bf90u ? 3u : (a0) == 0x1030bf95u ? 4u : (a0) == 0x1030bf99u ? 5u : (a0) == 0x1030bf9fu ? 6u : (a0) == 0x1030bfa3u ? 7u : (a0) == 0x1030bfb2u ? 8u : (a0) == 0x1030bfb9u ? 9u : (a0) == 0x1030bfc5u ? 10u : (a0) == 0x1030bfebu ? 11u : (a0) == 0x1030bff6u ? 12u : (a0) == 0x1030bff9u ? 13u : (a0) == 0x1030c00bu ? 14u : (a0) == 0x1030c010u ? 15u : (a0) == 0x1030c014u ? 16u : (a0) == 0x1030c01au ? 17u : (a0) == 0x1030c01eu ? 18u : (a0) == 0x1030c02du ? 19u : (a0) == 0x1030c034u ? 20u : (a0) == 0x1030c040u ? 21u : (a0) == 0x1030c05eu ? 22u : 0u), (void *)(uintptr_t)(a1), (struct o_1030bf60_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_1030bf60_7 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
