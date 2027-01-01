/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1016bdf0 */
#define XI_TYPED
#include "XiModelActor_fn_1016bdf0_1016bdf0.h"
#include "dbg_draw_1016c060.h"

void XiModelActor_fn_1016bdf0(uint32_t pnx_entry, uintptr_t arg1, struct o_100277c0_0 *arg2, struct o_1001e6d0_1 *arg3, struct x_KzFQuat *in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, struct o_10001e70_v187 *machine_ebp, struct x_KzFQuat *machine_ebx, struct o_10001e70_v187 *machine_edi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_b4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(float *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(uint32_t *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_1003e0d0_5 *)(uintptr_t)(xi_my + (-144)))
#define l_80 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_1003e0d0_5 *)(uintptr_t)(xi_my + (-76)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_4 (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_b4;
    struct o_10010020_4 l_b0;
    struct o_10010020_4 l_ac;
    struct o_10010020_4 l_a8;
    struct o_10010020_4 l_a4;
    struct o_10010020_4 l_a0;
    struct o_10010020_4 l_9c;
    float l_98;
    uint32_t l_94;
    struct o_1003e0d0_5 l_90;
    struct o_100013c0_t3 l_80;
    struct o_100013c0_t3 l_7c;
    struct o_100013c0_t3 l_78;
    struct o_100013c0_t3 l_74;
    struct o_100013c0_t3 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_100013c0_t3 l_64;
    struct o_10014390_v713 l_60;
    struct o_10014390_v713 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_100013c0_t3 l_54;
    struct o_100013c0_t3 l_50;
    struct o_1003e0d0_5 l_4c;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10014390_v713 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10014390_v713 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10014390_v713 l_4;
#endif
    double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d9;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_50;
    uint32_t loc_54;
    uint32_t loc_64;
    uint32_t loc_68;
    uint32_t loc_6c;
    uint32_t loc_70;
    uint32_t loc_74;
    uint32_t loc_78;
    uint32_t loc_7c;
    uint32_t loc_80;
    uint32_t loc_84;
    uint32_t loc_88;
    uint32_t loc_8c;
    uint32_t loc_90;
    double loc_90_f;
    uint32_t loc_94;
    uint32_t loc_98;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t8;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_10001e70_v187 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            goto E_1016becc;
        case 2:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_10001e70_v187 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_98 = *(uint32_t *)&l_98;
            loc_94 = l_94;
            loc_90_f = l_90.f_0;
            loc_8c = ((struct o_100013c0_t3 *)&l_90.p_4)->f_0;
            loc_88 = ((struct o_100013c0_t3 *)&l_90.p_8)->f_0;
            loc_84 = ((struct o_100013c0_t3 *)&l_90.p_c)->f_0;
            loc_80 = l_80.f_0;
            loc_7c = l_7c.f_0;
            loc_78 = l_78.f_0;
            loc_74 = l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            goto E_1016bf8a;
        case 3:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_10001e70_v187 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_94 = l_94;
            loc_8c = ((struct o_100013c0_t3 *)&l_90.p_4)->f_0;
            loc_88 = ((struct o_100013c0_t3 *)&l_90.p_8)->f_0;
            loc_84 = ((struct o_100013c0_t3 *)&l_90.p_c)->f_0;
            loc_80 = l_80.f_0;
            loc_7c = l_7c.f_0;
            loc_78 = l_78.f_0;
            loc_74 = l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            goto E_1016bf8e;
        case 4:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_10001e70_v187 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_98 = *(uint32_t *)&l_98;
            loc_94 = l_94;
            loc_8c = ((struct o_100013c0_t3 *)&l_90.p_4)->f_0;
            loc_88 = ((struct o_100013c0_t3 *)&l_90.p_8)->f_0;
            loc_84 = ((struct o_100013c0_t3 *)&l_90.p_c)->f_0;
            loc_80 = l_80.f_0;
            loc_7c = l_7c.f_0;
            loc_78 = l_78.f_0;
            loc_74 = l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            goto E_1016bf9c;
        case 5:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_10001e70_v187 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_98 = *(uint32_t *)&l_98;
            loc_94 = l_94;
            loc_90 = *(uint32_t *)&l_90.f_0;
            loc_8c = ((struct o_100013c0_t3 *)&l_90.p_4)->f_0;
            loc_88 = ((struct o_100013c0_t3 *)&l_90.p_8)->f_0;
            loc_84 = ((struct o_100013c0_t3 *)&l_90.p_c)->f_0;
            loc_80 = l_80.f_0;
            loc_7c = l_7c.f_0;
            loc_78 = l_78.f_0;
            loc_74 = l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1016bfb1;
        case 6:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_10001e70_v187 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_98 = *(uint32_t *)&l_98;
            loc_94 = l_94;
            loc_90 = *(uint32_t *)&l_90.f_0;
            loc_8c = ((struct o_100013c0_t3 *)&l_90.p_4)->f_0;
            loc_88 = ((struct o_100013c0_t3 *)&l_90.p_8)->f_0;
            loc_84 = ((struct o_100013c0_t3 *)&l_90.p_c)->f_0;
            loc_80 = l_80.f_0;
            loc_7c = l_7c.f_0;
            loc_78 = l_78.f_0;
            loc_74 = l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1016bfc0;
        case 7:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_10001e70_v187 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_98 = *(uint32_t *)&l_98;
            loc_94 = l_94;
            loc_90_f = l_90.f_0;
            loc_8c = ((struct o_100013c0_t3 *)&l_90.p_4)->f_0;
            loc_88 = ((struct o_100013c0_t3 *)&l_90.p_8)->f_0;
            loc_84 = ((struct o_100013c0_t3 *)&l_90.p_c)->f_0;
            loc_80 = l_80.f_0;
            loc_7c = l_7c.f_0;
            loc_78 = l_78.f_0;
            loc_74 = l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            goto E_1016bfd3;
        case 8:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_10001e70_v187 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_98 = *(uint32_t *)&l_98;
            loc_94 = l_94;
            loc_90_f = l_90.f_0;
            loc_8c = ((struct o_100013c0_t3 *)&l_90.p_4)->f_0;
            loc_88 = ((struct o_100013c0_t3 *)&l_90.p_8)->f_0;
            loc_84 = ((struct o_100013c0_t3 *)&l_90.p_c)->f_0;
            loc_80 = l_80.f_0;
            loc_7c = l_7c.f_0;
            loc_78 = l_78.f_0;
            loc_74 = l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            goto E_1016bfde;
        default:
            break;
    }
    l_9c.f_0 = in_ebx;
    l_a0.f_0 = in_ebp;
    l_a4.f_0 = in_esi;
    l_a8.f_0 = in_edi;
    ((struct o_100279b0_0 *)arg1)->f_4 = 0u;
    ((struct o_100279b0_0 *)arg1)->f_8 = 0u;
    ((struct o_100279b0_0 *)arg1)->f_c = 0u;
    ((struct o_100279b0_0 *)arg1)->f_10 = 0u;
    ((struct o_100279b0_0 *)arg1)->f_18 = 0u;
    ((struct o_100279b0_0 *)arg1)->f_1c = 0u;
    ((struct o_100279b0_0 *)arg1)->f_20 = 0u;
    ((struct o_100279b0_0 *)arg1)->f_24 = 0u;
    ((struct o_100279b0_0 *)arg1)->f_2c = 0u;
    ((struct o_100279b0_0 *)arg1)->f_30 = 0u;
    ((struct o_100279b0_0 *)arg1)->f_34 = 0u;
    ((struct o_100279b0_0 *)arg1)->f_38 = 0u;
    ((struct o_100279b0_0 *)arg1)->f_0 = 0x3f800000u;
    ((struct o_100279b0_0 *)arg1)->f_14 = 0x3f800000u;
    ((struct o_100279b0_0 *)arg1)->f_28 = 0x3f800000u;
    ((struct o_100279b0_0 *)arg1)->f_3c = 0x3f800000u;
    *(uint32_t *)&l_90.f_0 = 0x3f800000u;
    d1 = (double)((float)(-((double)arg3->f_8)));
    l_4.f_0 = (float)((float)d1);
    l_7c.f_0 = 0x3f800000u;
    l_68.f_0 = 0x3f800000u;
    l_54.f_0 = 0x3f800000u;
    d2 = (double)((float)(-((double)arg3->f_0)));
    l_60.f_0 = (float)((float)d2);
    d3 = (double)((float)(-((double)arg3->f_4)));
    l_5c.f_0 = (float)((float)d3);
    l_ac.f_0 = (uintptr_t)(&l_90);
    l_b0.f_0 = arg1;
    l_b4.f_0 = arg1;
    ((struct o_100013c0_t3 *)&l_90.p_4)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_90.p_8)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_90.p_c)->f_0 = 0u;
    l_80.f_0 = 0u;
    l_78.f_0 = 0u;
    l_74.f_0 = 0u;
    l_70.f_0 = 0u;
    l_6c.f_0 = 0u;
    l_64.f_0 = 0u;
    l_58.f_0 = (uint32_t)cow_f2bits(d1);
    dbg_draw((struct o_100d59a0_1 *)arg1, (struct x_KzFQuat *)(&l_90), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), arg1, pnx_st, pnx_top, pnx_fcw);
E_1016becc:;
    ((struct o_100013c0_t3 *)&l_4c.p_4)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_4c.p_c)->f_0 = 0u;
    d4 = (double)((float)(-((double)arg2->f_4)));
    l_98 = (float)((float)d4);
    d5 = xi_fr(pnx_fcw, cos(-((double)arg2->f_4)));
    l_3c.f_0 = 0u;
    l_38.f_0 = 0x3f800000u;
    l_34.f_0 = 0u;
    l_30.f_0 = 0u;
    l_28.f_0 = 0u;
    l_20.f_0 = 0u;
    l_1c.f_0 = 0u;
    l_18.f_0 = 0u;
    l_14.f_0 = 0u;
    l_10.f_0 = 0x3f800000u;
    l_4c.f_0 = (float)((float)((double)((float)d5)));
    d6 = (double)((float)(-xi_fr(pnx_fcw, sin(d4))));
    ((struct o_10014390_v713 *)&l_4c.p_8)->f_0 = (float)((float)d6);
    d7 = (double)((float)xi_fr(pnx_fcw, sin(d4)));
    l_2c.f_0 = (float)((float)d7);
    l_24.f_0 = (float)((float)((double)((float)d5)));
    l_94 = 4u;
    t8 = (uint32_t)(arg1 - (uintptr_t)(&l_90));
    l_50.f_0 = t8;
    ebp = t8;
    edi = (uintptr_t)(&l_90);
    loc_7c = 0x3f800000u;
    loc_68 = 0x3f800000u;
    loc_54 = 0x3f800000u;
    loc_8c = 0u;
    loc_88 = 0u;
    loc_84 = 0u;
    loc_80 = 0u;
    loc_78 = 0u;
    loc_74 = 0u;
    loc_70 = 0u;
    loc_6c = 0u;
    loc_64 = 0u;
    loc_94 = 4u;
    loc_50 = t8;
L_1016bf8e:;
E_1016bf8e:;
    *(uint32_t *)&l_98 = 4u;
    ebx = (uintptr_t)(&l_4c);
    ebp = (uint32_t)ebp + (uint32_t)edi;
    loc_98 = 4u;
L_1016bf9c:;
E_1016bf9c:;
    d9 = (double)g_103295d8;
    ((struct o_100013c0_t3 *)edi)->f_0 = 0u;
    eax = (uintptr_t)((struct x_KzFQuat *)ebx);
    ecx = (uintptr_t)((struct o_10001e70_v187 *)ebp);
    edx = 4u;
    loc_90 = *(uint32_t *)&l_90.f_0;
    loc_7c = l_7c.f_0;
    loc_68 = l_68.f_0;
    loc_54 = l_54.f_0;
    loc_8c = ((struct o_100013c0_t3 *)&l_90.p_4)->f_0;
    loc_88 = ((struct o_100013c0_t3 *)&l_90.p_8)->f_0;
    loc_84 = ((struct o_100013c0_t3 *)&l_90.p_c)->f_0;
    loc_80 = l_80.f_0;
    loc_78 = l_78.f_0;
    loc_74 = l_74.f_0;
    loc_70 = l_70.f_0;
    loc_6c = l_6c.f_0;
    loc_64 = l_64.f_0;
    loc_98 = *(uint32_t *)&l_98;
    loc_94 = l_94;
    loc_50 = l_50.f_0;
    x0 = d9;
L_1016bfb1:;
E_1016bfb1:;
    if (edx != 1u)
    {
        edx = (uint32_t)edx - 1u;
        x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, ((double)(*((float *)ecx))) * ((double)((struct o_10045800_v30 *)eax)->f_0)));
        eax = (uintptr_t)((((struct o_10045800_v30 *)eax) + (1)));
        ecx = (uintptr_t)(((float *)ecx) + (1));
        goto L_1016bfb1;
    }
    x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, ((double)(*((float *)ecx))) * ((double)((struct o_10045800_v30 *)eax)->f_0)));
E_1016bfc0:;
    *((float *)edi) = (float)((float)x0);
    t10 = (*(uint32_t *)&l_98) - 1u;
    t11 = *(uint32_t *)&l_98;
    *(uint32_t *)&l_98 = t10;
    if (t11 != 1u)
    {
        ebx = (uint32_t)ebx + 4u;
        edi = (uintptr_t)(((float *)edi) + (1));
        loc_7c = l_7c.f_0;
        loc_68 = l_68.f_0;
        loc_54 = l_54.f_0;
        loc_8c = ((struct o_100013c0_t3 *)&l_90.p_4)->f_0;
        loc_88 = ((struct o_100013c0_t3 *)&l_90.p_8)->f_0;
        loc_84 = ((struct o_100013c0_t3 *)&l_90.p_c)->f_0;
        loc_80 = l_80.f_0;
        loc_78 = l_78.f_0;
        loc_74 = l_74.f_0;
        loc_70 = l_70.f_0;
        loc_6c = l_6c.f_0;
        loc_64 = l_64.f_0;
        loc_98 = t10;
        loc_94 = l_94;
        loc_50 = l_50.f_0;
        goto L_1016bf9c;
    }
    edi = (uintptr_t)(((float *)edi) + (1));
    loc_90_f = (double)l_90.f_0;
    loc_7c = l_7c.f_0;
    loc_68 = l_68.f_0;
    loc_54 = l_54.f_0;
    loc_8c = ((struct o_100013c0_t3 *)&l_90.p_4)->f_0;
    loc_88 = ((struct o_100013c0_t3 *)&l_90.p_8)->f_0;
    loc_84 = ((struct o_100013c0_t3 *)&l_90.p_c)->f_0;
    loc_80 = l_80.f_0;
    loc_78 = l_78.f_0;
    loc_74 = l_74.f_0;
    loc_70 = l_70.f_0;
    loc_6c = l_6c.f_0;
    loc_64 = l_64.f_0;
    loc_94 = l_94;
    loc_50 = l_50.f_0;
E_1016bfd3:;
    l_94 = (uint32_t)(loc_94 - 1u);
    if (loc_94 != 1u)
    {
        loc_94 = loc_94 - 1u;
        goto L_1016bf8a;
    }
E_1016bfde:;
    ((struct o_100279b0_0 *)arg1)->f_0 = (uint32_t)cow_f2bits(loc_90_f);
    t12 = ((struct o_100013c0_t3 *)&l_90.p_c)->f_0;
    ((struct o_100279b0_0 *)arg1)->f_4 = loc_8c;
    t13 = l_80.f_0;
    ((struct o_100279b0_0 *)arg1)->f_8 = loc_88;
    t14 = l_7c.f_0;
    ((struct o_100279b0_0 *)arg1)->f_c = t12;
    t15 = l_78.f_0;
    ((struct o_100279b0_0 *)arg1)->f_10 = t13;
    t16 = l_74.f_0;
    ((struct o_100279b0_0 *)arg1)->f_14 = t14;
    t17 = l_70.f_0;
    ((struct o_100279b0_0 *)arg1)->f_18 = t15;
    t18 = l_6c.f_0;
    ((struct o_100279b0_0 *)arg1)->f_1c = t16;
    t19 = l_68.f_0;
    ((struct o_100279b0_0 *)arg1)->f_20 = t17;
    t20 = l_64.f_0;
    ((struct o_100279b0_0 *)arg1)->f_24 = t18;
    t21 = *(uint32_t *)&l_60.f_0;
    ((struct o_100279b0_0 *)arg1)->f_28 = t19;
    t22 = *(uint32_t *)&l_5c.f_0;
    ((struct o_100279b0_0 *)arg1)->f_2c = t20;
    t23 = l_58.f_0;
    ((struct o_100279b0_0 *)arg1)->f_30 = t21;
    t24 = l_54.f_0;
    ((struct o_100279b0_0 *)arg1)->f_34 = t22;
    ((struct o_100279b0_0 *)arg1)->f_38 = t23;
    ((struct o_100279b0_0 *)arg1)->f_3c = t24;
    *out_ebx = l_9c.f_0;
    *out_esi = l_a4.f_0;
    *out_edi = l_a8.f_0;
    *out_ebp = l_a0.f_0;
    return;
L_1016bf8a:;
E_1016bf8a:;
    ebp = loc_50;
    goto L_1016bf8e;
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
#undef l_3c
#undef l_4
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiModelActor_fn_1016bdf0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a12) XiModelActor_fn_1016bdf0(((a0) == 0x1016beccu ? 1u : (a0) == 0x1016bf8au ? 2u : (a0) == 0x1016bf8eu ? 3u : (a0) == 0x1016bf9cu ? 4u : (a0) == 0x1016bfb1u ? 5u : (a0) == 0x1016bfc0u ? 6u : (a0) == 0x1016bfd3u ? 7u : (a0) == 0x1016bfdeu ? 8u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_100277c0_0 *)(uintptr_t)(a2), (struct o_1001e6d0_1 *)(uintptr_t)(a3), (struct x_KzFQuat *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_10001e70_v187 *)(uintptr_t)(a9), (struct x_KzFQuat *)(uintptr_t)(a10), (struct o_10001e70_v187 *)(uintptr_t)(a11), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
