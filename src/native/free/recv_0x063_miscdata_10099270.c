/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10099270 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "recv_0x063_miscdata_10099270.h"

uint32_t recv_0x063_miscdata(uint32_t pnx_entry, struct o_10099270_1 *arg1, uintptr_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10099289;
        case 2:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10099290;
        case 3:
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100992b4;
        case 4:
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100992c9;
        case 5:
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100992e5;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10099315;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1009931a;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1009932a;
        case 9:
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10099330;
        case 10:
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10099351;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10099388;
        case 12:
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1009939c;
        case 13:
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100993bd;
        case 14:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100993d3;
        default:
            break;
    }
    if ((((struct o_10099270_2 *)arg3)->f_4 - 2u) > 8u)
    {
        eax = arg3;
        edx = in_edx;
        goto L_100993d3;
    }
    ecx = ((struct o_10099270_2 *)arg3)->f_4 - 2u;
E_10099289:;
    switch (ecx)
    {
        case 0:
            goto L_10099290;
        case 1:
            goto L_100992b4;
        case 2:
            goto L_100992c9;
        case 3:
            goto L_100992e5;
        case 4:
            goto L_10099330;
        case 5:
            goto L_10099351;
        case 7:
            goto L_1009939c;
        case 8:
            goto L_100993bd;
        case 6:
            eax = arg3;
            edx = in_edx;
            goto L_100993d3;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10099290:;
E_10099290:;
    t10 = ((struct o_10099270_2 *)arg3)->f_8_4;
    *((uint32_t *)((unsigned char *)&g_10485824.f_0_4 + 2)) = t10;
    t11 = ((struct o_10099270_2 *)arg3)->f_c;
    t12 = g_10485824.f_0_1;
    g_1048582a = t11;
    g_10485824.f_0_1 = (uint8_t)((uint8_t)(t12 | 2u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t11;
    return (((uint32_t)arg3 | t12) & 0xffffff00u) | 1u;
L_100992b4:;
E_100992b4:;
    esi = arg3 + 8u;
    edi = (uintptr_t)(&g_10482f98);
    ecx = 0x35u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)arg3 & 0xffffff00u) | 1u;
L_100992c9:;
E_100992c9:;
    esi = arg3 + 8u;
    edi = (uintptr_t)(&g_1048306c);
    ecx = 0x2bu;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    g_104804ce = (uint8_t)1u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)arg3 & 0xffffff00u) | 1u;
L_100992e5:;
E_100992e5:;
    esi = arg3 + 8u;
    edi = (uintptr_t)(&g_10485830);
    ecx = 0x25u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t6 = g_10485824.f_0_1;
    g_10485824.f_0_1 = (uint8_t)((uint8_t)(t6 | 4u));
    if (arg1->f_2d610 == 0)
    {
        eax = arg1->f_2d610;
        edx = in_edx;
        goto L_100993d3;
    }
    eax = arg1->f_2d610;
    ecx = ((ecx & 0xffffff00u) | t6) | 4u;
E_10099315:;
    edx = in_edx;
    esi = 1u;
L_1009931a:;
E_1009931a:;
    *out_eax = eax;
    *out_edx = edx;
    t7 = XI_CALL_AT(-12, (uintptr_t)arg1->f_2d610, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((uint32_t)esi));
    t8 = (uint32_t)(*out_ecx);
    t9 = (uint32_t)(*out_edx);
    if (((int32_t)(((uint32_t)esi) + 1u)) <= 22)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        esi = ((uint32_t)esi) + 1u;
        goto L_1009931a;
    }
    eax = t7;
    edx = t9;
E_1009932a:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10099330:;
E_10099330:;
    esi = arg3 + 8u;
    edi = (uintptr_t)(&g_104858c4);
    ecx = 0x10u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t5 = g_10485824.f_0_1;
    g_10485824.f_0_1 = (uint8_t)((uint8_t)(t5 | 8u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (((uint32_t)arg3 | t5) & 0xffffff00u) | 1u;
L_10099351:;
E_10099351:;
    t3 = ((struct o_10099270_2 *)arg3)->f_8_1 != 0u;
    t4 = ((struct o_10099270_2 *)arg3)->f_9_1;
    esi = arg3 + 0xcu;
    edi = (uintptr_t)((r_10483164 + ((int32_t)(t3 << 0xau)) * XI_BY(4, 8) + (((struct o_10099270_2 *)arg3)->f_9_1) * XI_BY(128, 132)));
    ecx = 0x20u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (((int32_t)((t4 << 5u) + 0x20u)) < 1024)
    {
        eax = (t3 << 0xau) + (t4 * 0x20u);
        edx = (t4 << 5u) + 0x20u;
        goto L_100993d3;
    }
    eax = (t3 << 0xau) + (t4 * 0x20u);
    edx = (t4 << 5u) + 0x20u;
    ebp = t3;
E_10099388:;
    g_10483160[(int32_t)ebp] = (uint8_t)1u;
    g_10483162[(int32_t)ebp] = (uint8_t)1u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1009939c:;
E_1009939c:;
    esi = arg3 + 8u;
    edi = (uintptr_t)(&g_10485904);
    ecx = 0x30u;
    while (ecx)
    {
        ((struct o_10018a50_t3 *)edi)->f_0 = ((struct o_10004ed0_0 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t2 = g_10485824.f_0_1;
    g_10485824.f_0_1 = (uint8_t)((uint8_t)(t2 | 0x10u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (((uint32_t)arg3 | t2) & 0xffffff00u) | 1u;
L_100993bd:;
E_100993bd:;
    esi = arg3 + 8u;
    edi = (uintptr_t)(&g_104859c4);
    ecx = 8u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    g_10485824.f_0_1 = (uint8_t)(g_10485824.f_0_1 | 0x20u);
    eax = arg3;
    edx = in_edx;
L_100993d3:;
E_100993d3:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x063_miscdata(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a11) recv_0x063_miscdata(((a0) == 0x10099289u ? 1u : (a0) == 0x10099290u ? 2u : (a0) == 0x100992b4u ? 3u : (a0) == 0x100992c9u ? 4u : (a0) == 0x100992e5u ? 5u : (a0) == 0x10099315u ? 6u : (a0) == 0x1009931au ? 7u : (a0) == 0x1009932au ? 8u : (a0) == 0x10099330u ? 9u : (a0) == 0x10099351u ? 10u : (a0) == 0x10099388u ? 11u : (a0) == 0x1009939cu ? 12u : (a0) == 0x100993bdu ? 13u : (a0) == 0x100993d3u ? 14u : 0u), (struct o_10099270_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
