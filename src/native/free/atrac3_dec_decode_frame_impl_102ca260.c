/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ca260 */
#define XI_TYPED
#include "atrac3_dec_decode_frame_impl_102ca260.h"
#include "atrac3_dec_frame_102cec10.h"

uint32_t atrac3_dec_decode_frame_impl(uint32_t pnx_entry, struct o_102ca260_1 *arg1, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_fswx, uintptr_t machine_ebp, uint32_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_202c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8236)))
#define l_2028 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8232)))
#define l_2024 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8228)))
#define l_2020 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8224)))
#define l_201c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8220)))
#define l_2018 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8216)))
#define l_2014 (*(uint32_t **)(uintptr_t)(xi_my + (-8212)))
#define l_2010 (*(struct o_n23393 *)(uintptr_t)(xi_my + (-8208)))
#define l_200c (*(struct o_n23393 *)(uintptr_t)(xi_my + (-8204)))
#define l_2008 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-8200)))
#define l_2004 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8196)))
#define l_2000 ((uint8_t *)(uintptr_t)(xi_my + (-8192)))
#define l_1fff ((uint8_t *)(uintptr_t)(xi_my + (-8191)))
#define l_1ffe ((uint8_t *)(uintptr_t)(xi_my + (-8190)))
#define l_1ffd ((uint8_t *)(uintptr_t)(xi_my + (-8189)))
#else
    struct o_10005a40_v6732 l_202c;
    struct o_10005a40_v6732 l_2028;
    struct o_10005a40_v6146 l_2024;
    struct o_10005a40_v6146 l_2020;
    struct o_100013c0_t3 l_201c;
    struct o_100013c0_t3 l_2018;
    uint32_t *l_2014;
    struct o_n23393 l_2010;
    struct o_n23393 l_200c;
    struct o_10004ed0_0 l_2008;
    struct o_10005a40_v6732 l_2004;
    uint8_t l_2000[1];
    uint8_t l_1fff[1];
    uint8_t l_1ffe[1];
    uint8_t l_1ffd[8189];
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d11;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    double loc_2010_f;
    uintptr_t loc_2014;
    uint32_t *t1;
    uint32_t t10;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ca260_19 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = (uint32_t)machine_esi;
            in_edi = machine_edi;
            goto E_102ca26a;
        case 2:
            ecx = (uintptr_t)((struct o_102ca260_19 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_2020.f_0;
            in_esi = l_201c.f_0;
            in_ebx = l_2018.f_0;
            loc_2014 = (uintptr_t)l_2014;
            *out_ebx = l_2018.f_0;
            *out_edi = l_2020.f_0;
            *out_esi = l_201c.f_0;
            goto E_102ca297;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ca260_19 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_ebp = l_2024.f_0;
            in_edi = l_2020.f_0;
            in_esi = l_201c.f_0;
            in_ebx = l_2018.f_0;
            loc_2014 = (uintptr_t)l_2014;
            *out_ebp = l_2024.f_0;
            *out_ebx = l_2018.f_0;
            *out_edi = l_2020.f_0;
            *out_esi = l_201c.f_0;
            goto E_102ca29b;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ca260_19 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_ebp = l_2024.f_0;
            in_edi = l_2020.f_0;
            in_esi = l_201c.f_0;
            in_ebx = l_2018.f_0;
            loc_2014 = (uintptr_t)l_2014;
            *out_ebp = l_2024.f_0;
            *out_ebx = l_2018.f_0;
            *out_edi = l_2020.f_0;
            *out_esi = l_201c.f_0;
            goto E_102ca2a7;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ca260_19 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_2020.f_0;
            in_esi = l_201c.f_0;
            in_ebx = l_2018.f_0;
            loc_2014 = (uintptr_t)l_2014;
            *out_ebx = l_2018.f_0;
            *out_edi = l_2020.f_0;
            *out_esi = l_201c.f_0;
            goto E_102ca2a8;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ca260_19 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            goto E_102ca2ca;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ca260_19 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            goto E_102ca2d1;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ca260_19 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            goto E_102ca2e0;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ca260_19 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_2010_f = l_2010.f_0_4;
            goto E_102ca2e2;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ca260_19 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_2010_f = l_2010.f_0_4;
            goto E_102ca2f8;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ca260_19 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_2010_f = l_2010.f_0_4;
            goto E_102ca300;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ca260_19 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_2010_f = l_2010.f_0_4;
            goto E_102ca310;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ca260_19 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_2010_f = l_2010.f_0_4;
            goto E_102ca318;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ca260_19 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_2010_f = l_2010.f_0_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102ca31b;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ca260_19 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_2010_f = l_2010.f_0_4;
            goto E_102ca33b;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ca260_19 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_2010_f = l_2010.f_0_4;
            goto E_102ca343;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ca260_19 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_2010_f = l_2010.f_0_4;
            goto E_102ca353;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ca260_19 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_2010_f = l_2010.f_0_4;
            goto E_102ca35b;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ca260_19 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_2010_f = l_2010.f_0_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102ca35e;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ca260_19 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_2010_f = l_2010.f_0_4;
            goto E_102ca390;
        default:
            break;
    }
E_102ca26a:;
    l_2018.f_0 = in_ebx;
    l_201c.f_0 = in_esi;
    l_2020.f_0 = in_edi;
    t1 = arg1->f_24;
    l_2014 = t1;
    t2 = (*t1) + 1u;
    *t1 = t2;
    if (((int32_t)arg1->f_28) <= 0)
    {
        eax = 0u;
        ecx = ((uintptr_t)(((unsigned char *)t1 + 4099)) & 0xfffff000u);
        edx = in_edx;
        loc_2014 = (uintptr_t)t1;
    }
    else
    {
        ecx = ((uintptr_t)(((unsigned char *)t1 + 4099)) & 0xfffff000u);
        esi = arg1->f_28;
        loc_2014 = (uintptr_t)t1;
    E_102ca297:;
        l_2024.f_0 = in_ebp;
        eax = 0u;
        edx = in_edx;
        ebp = arg1->f_1c;
    L_102ca29b:;
    E_102ca29b:;
        t3 = *(uint8_t *)(eax + ebp);
        l_2000[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)t3);
        if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)esi))
        {
            eax = (uint32_t)eax + 1u;
            edx = ((uint32_t)edx & 0xffffff00u) | t3;
            goto L_102ca29b;
        }
        eax = (uint32_t)eax + 1u;
        edx = ((uint32_t)edx & 0xffffff00u) | t3;
    E_102ca2a7:;
    }
E_102ca2a8:;
    l_2000[(int32_t)((uint32_t)eax)] = (uint8_t)0u;
    l_2024.f_0 = (uintptr_t)((struct o_102ca260_19 *)ecx);
    l_1fff[(int32_t)((uint32_t)eax)] = (uint8_t)0u;
    l_1ffe[(int32_t)((uint32_t)eax)] = (uint8_t)0u;
    l_1ffd[(int32_t)((uint32_t)eax)] = (uint8_t)0u;
    l_2028.f_0 = (uintptr_t)(&l_2008);
    l_202c.f_0 = (uintptr_t)(l_2000);
    *out_eax = (uintptr_t)(&l_2008);
    {
        l_2020.f_0 = in_edi;
        l_201c.f_0 = in_esi;
        l_2018.f_0 = in_ebx;
        l_2014 = (uint32_t *)((struct o_10001520_v178 *)loc_2014);
        *(uint32_t *)&l_2010.f_0_4 = *(uint32_t *)&l_2010.f_0_4;
        *(uint32_t *)&l_200c.f_0_4 = *(uint32_t *)&l_200c.f_0_4;
        t4 = (XI_AT(-8240) atrac3_dec_frame(0u, (uintptr_t)(&l_2008), (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)(l_2000), (uintptr_t)((struct o_102ca260_19 *)ecx), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t4;
E_102ca2ca:;
    if (((int32_t)eax) >= 0)
    {
        goto L_102ca2e0;
    }
E_102ca2d1:;
    *out_ebx = l_2018.f_0;
    *out_esi = l_201c.f_0;
    *out_edi = l_2020.f_0;
    *out_ebp = in_ebp;
    return 0x80000005u;
L_102ca2e0:;
E_102ca2e0:;
    ecx = 0u;
L_102ca2e2:;
E_102ca2e2:;
    d5 = (double)(*(float *)(ecx + l_2008.f_0));
    if ((xi_fsw(d5, (double)g_10343998, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d5, (double)g_10343998, (*pnx_top), 0u, in_fswx) & 0x4100u;
        edx = l_2008.f_0;
    E_102ca300:;
        d6 = (double)(*(float *)(ecx + edx));
        if (!(d6 < ((double)g_10343994)))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d6, (double)g_10343994, (*pnx_top), 0u, in_fswx));
        E_102ca318:;
            x0 = (double)(*(float *)(ecx + edx));
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d6, (double)g_10343994, (*pnx_top), 0u, in_fswx));
        E_102ca310:;
            x0 = (double)g_10343994;
        }
    }
    else
    {
        eax = xi_fsw(d5, (double)g_10343998, (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_102ca2f8:;
        x0 = (double)g_10343998;
    }
E_102ca31b:;
    d7 = xi_fr(pnx_fcw, x0 + ((double)g_10343990));
    l_2010.f_0_4 = (float)((float)((double)((float)d7)));
    d8 = (double)(*(float *)(ecx + l_2004.f_0));
    if ((xi_fsw(d8, (double)g_10343998, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d8, (double)g_10343998, (*pnx_top), 0u, in_fswx) & 0x4100u;
        edx = l_2004.f_0;
        loc_2010_f = (double)((float)d7);
    E_102ca343:;
        d9 = (double)(*(float *)(ecx + edx));
        if (!(d9 < ((double)g_10343994)))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d9, (double)g_10343994, (*pnx_top), 0u, in_fswx));
        E_102ca35b:;
            x0 = (double)(*(float *)(ecx + edx));
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d9, (double)g_10343994, (*pnx_top), 0u, in_fswx));
        E_102ca353:;
            x0 = (double)g_10343994;
        }
    }
    else
    {
        eax = xi_fsw(d8, (double)g_10343998, (*pnx_top), 0u, in_fswx) & 0x4100u;
        loc_2010_f = (double)((float)d7);
    E_102ca33b:;
        x0 = (double)g_10343998;
    }
E_102ca35e:;
    t10 = l_2010.f_0_2;
    d11 = xi_fr(pnx_fcw, x0 + ((double)g_10343990));
    *(uint16_t *)(ecx + arg1->f_20) = (uint16_t)((uint16_t)t10);
    l_200c.f_0_4 = (float)((float)((double)((float)d11)));
    t12 = l_200c.f_0_2;
    *(uint16_t *)(ecx + arg1->f_20 + 2) = (uint16_t)((uint16_t)t12);
    if (((int32_t)((uint32_t)ecx + 4u)) < 4096)
    {
        eax = (((uint32_t)eax | t10) & 0xffff0000u) | t12;
        ecx = (uint32_t)ecx + 4u;
        goto L_102ca2e2;
    }
E_102ca390:;
    *out_ebx = l_2018.f_0;
    *out_esi = l_201c.f_0;
    *out_edi = l_2020.f_0;
    *out_ebp = in_ebp;
    return ((*l_2014) != 1u) + 1u;
}

#undef l_1ffd
#undef l_1ffe
#undef l_1fff
#undef l_2000
#undef l_2004
#undef l_2008
#undef l_200c
#undef l_2010
#undef l_2014
#undef l_2018
#undef l_201c
#undef l_2020
#undef l_2024
#undef l_2028
#undef l_202c

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_dec_decode_frame_impl(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a12) atrac3_dec_decode_frame_impl(((a0) == 0x102ca26au ? 1u : (a0) == 0x102ca297u ? 2u : (a0) == 0x102ca29bu ? 3u : (a0) == 0x102ca2a7u ? 4u : (a0) == 0x102ca2a8u ? 5u : (a0) == 0x102ca2cau ? 6u : (a0) == 0x102ca2d1u ? 7u : (a0) == 0x102ca2e0u ? 8u : (a0) == 0x102ca2e2u ? 9u : (a0) == 0x102ca2f8u ? 10u : (a0) == 0x102ca300u ? 11u : (a0) == 0x102ca310u ? 12u : (a0) == 0x102ca318u ? 13u : (a0) == 0x102ca31bu ? 14u : (a0) == 0x102ca33bu ? 15u : (a0) == 0x102ca343u ? 16u : (a0) == 0x102ca353u ? 17u : (a0) == 0x102ca35bu ? 18u : (a0) == 0x102ca35eu ? 19u : (a0) == 0x102ca390u ? 20u : 0u), (struct o_102ca260_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
