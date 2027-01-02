/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10178610 */
#define XI_TYPED
#include "KO_fn_10178610_10178610.h"

uintptr_t KO_fn_10178610(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, struct o_10038a20_0 *arg2, uintptr_t arg3, uint32_t in_df, struct o_10178610_6 *in_eax, uintptr_t in_ebx, uintptr_t in_ecx, struct o_10178610_9 *in_edx, uintptr_t arg_0x4, uint32_t arg_0xd, uint32_t arg_0xe, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebx, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    double d10;
    double d11;
    double d14;
    double d6;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t12;
    uintptr_t t13;
    struct o_10178610_v32 *t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            ebx = in_ebx;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1017861f;
        case 2:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            ebx = in_ebx;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10178623;
        case 3:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            ebx = in_ebx;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1017862f;
        case 4:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            ebx = in_ebx;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10178637;
        case 5:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            ebx = in_ebx;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101786ea;
        case 6:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            ebx = in_ebx;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10178705;
        default:
            break;
    }
E_10178610:;
    eax = (uintptr_t)(&g_10632040);
    ecx = arg_0x4;
    ebx = 0u;
L_1017861f:;
E_1017861f:;
    t1 = (uint32_t)((struct o_101784e0_v1 *)eax)->a_0[0].f_0;
    if (t1 == ecx)
    {
        goto L_10178637;
    }
E_10178623:;
    if (((int32_t)((uint32_t)ebx + 1u)) < 256)
    {
        eax = (uint32_t)eax + 0x70u;
        ebx = (uint32_t)ebx + 1u;
        goto L_1017861f;
    }
    eax = (uint32_t)eax + 0x70u;
E_1017862f:;
    return 0xffffffffu;
L_10178637:;
E_10178637:;
    ((struct o_10178610_v32 *)eax)->a_0[0].f_0 = ecx;
    t2 = ((struct o_10178610_v32 *)eax);
    edi = (uintptr_t)(&t2->a_0[0].f_8);
    eax = 0u;
    ecx = 0x1au;
    while ((uint32_t)ecx)
    {
        *((uint32_t *)edi) = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t3 = (uint8_t)arg_0xe;
    t4 = arg_0xd;
    arg_0x4 = t3;
    t5 = (uint32_t)arg_0x4;
    arg_0x4 = (uint32_t)((uint8_t)t4);
    t2->a_0[0].f_8 = 1u;
    t2->a_0[0].f_18 = 0x3f000000u;
    d6 = xi_fr(pnx_fcw, ((double)((int32_t)t5)) * ((double)g_1032a778));
    t2->a_0[0].f_1c = 0u;
    t2->a_0[0].f_20 = 0u;
    t2->a_0[0].f_24 = 0u;
    t2->a_0[0].f_28 = 0u;
    t2->a_0[0].f_2c = 0u;
    t2->a_0[0].f_30 = 0u;
    t2->a_0[0].f_c = (float)((float)d6);
    t7 = (uint32_t)arg_0x4;
    arg_0x4 = (uint32_t)((uint8_t)arg3);
    t2->a_0[0].f_34 = 0u;
    t2->a_0[0].f_38 = 0u;
    d8 = xi_fr(pnx_fcw, ((double)((int32_t)t7)) * ((double)g_1032a778));
    t2->a_0[0].f_10 = (float)((float)d8);
    d9 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_1032a778));
    t2->a_0[0].f_14 = (float)((float)d9);
    d10 = (double)arg_0x10;
    d11 = (double)g_103295d8;
    t2->a_0[0].f_3c = arg2->f_0;
    t12 = arg2->f_4;
    t2->a_0[0].f_40 = t12;
    t13 = arg2->f_8;
    t2->a_0[0].f_44 = t13;
    t2->a_0[0].f_54 = arg5;
    if (d10 == d11)
    {
        edx = (uintptr_t)(&t2->a_0[0].f_8);
        goto L_10178705;
    }
    edx = (uintptr_t)(&t2->a_0[0].f_8);
E_101786ea:;
    d14 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)arg_0x10));
    ((struct o_10178610_v76 *)edx)->f_60 = arg4;
    ((struct o_10178610_v76 *)edx)->f_5c = (float)((float)d14);
    return ebx;
L_10178705:;
E_10178705:;
    ((struct o_10178610_v80 *)edx)->f_60 = arg4;
    ((struct o_10178610_v80 *)edx)->f_5c = 0x3f800000u;
    return ebx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_fn_10178610(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)KO_fn_10178610(((a0) == 0x1017861fu ? 1u : (a0) == 0x10178623u ? 2u : (a0) == 0x1017862fu ? 3u : (a0) == 0x10178637u ? 4u : (a0) == 0x101786eau ? 5u : (a0) == 0x10178705u ? 6u : 0u), (a1), (a2), (struct o_10038a20_0 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (struct o_10178610_6 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_10178610_9 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
