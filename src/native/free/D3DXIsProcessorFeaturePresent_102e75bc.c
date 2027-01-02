/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e75bc */
#define XI_TYPED
#include "D3DXIsProcessorFeaturePresent_102e75bc.h"

uintptr_t D3DXIsProcessorFeaturePresent(uint32_t pnx_entry, uintptr_t arg1, uint32_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_n22838 *)(uintptr_t)(xi_my + (-156)))
#else
    struct o_10005a40_v6732 l_a8;
    struct o_100013c0_t3 l_a4;
    struct o_10005a40_v6146 l_a0;
    struct o_n22838 l_9c;
#endif
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t esi;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_a4.f_0;
            in_ebx = l_a0.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_9c.p_98)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_9c.p_98)->f_0;
            *out_ebx = l_a0.f_0;
            *out_edi = l_a4.f_0;
            goto E_102e75ed;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_a4.f_0;
            in_ebx = l_a0.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_9c.p_98)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_9c.p_98)->f_0;
            *out_ebx = l_a0.f_0;
            *out_edi = l_a4.f_0;
            goto E_102e75f3;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_a4.f_0;
            in_ebx = l_a0.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_9c.p_98)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_9c.p_98)->f_0;
            *out_ebx = l_a0.f_0;
            *out_edi = l_a4.f_0;
            goto E_102e75f9;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_a4.f_0;
            in_ebx = l_a0.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_9c.p_98)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_9c.p_98)->f_0;
            *out_ebx = l_a0.f_0;
            *out_edi = l_a4.f_0;
            goto E_102e75ff;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_a4.f_0;
            in_ebx = l_a0.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_9c.p_98)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_9c.p_98)->f_0;
            *out_ebx = l_a0.f_0;
            *out_edi = l_a4.f_0;
            goto E_102e7601;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_a4.f_0;
            in_ebx = l_a0.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_9c.p_98)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_9c.p_98)->f_0;
            *out_ebx = l_a0.f_0;
            *out_edi = l_a4.f_0;
            goto E_102e7607;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_a4.f_0;
            in_ebx = l_a0.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_9c.p_98)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_9c.p_98)->f_0;
            *out_ebx = l_a0.f_0;
            *out_edi = l_a4.f_0;
            goto E_102e760f;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_a4.f_0;
            in_ebx = l_a0.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_9c.p_98)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_9c.p_98)->f_0;
            *out_ebx = l_a0.f_0;
            *out_edi = l_a4.f_0;
            goto E_102e7615;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_a4.f_0;
            in_ebx = l_a0.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_9c.p_98)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_9c.p_98)->f_0;
            *out_ebx = l_a0.f_0;
            *out_edi = l_a4.f_0;
            goto E_102e761b;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_a4.f_0;
            in_ebx = l_a0.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_9c.p_98)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_9c.p_98)->f_0;
            *out_ebx = l_a0.f_0;
            *out_edi = l_a4.f_0;
            goto E_102e761f;
        case 11:
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_a4.f_0;
            in_ebx = l_a0.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_9c.p_98)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_9c.p_98)->f_0;
            *out_ebx = l_a0.f_0;
            *out_edi = l_a4.f_0;
            goto E_102e7627;
        case 12:
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_a4.f_0;
            in_ebx = l_a0.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_9c.p_98)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_9c.p_98)->f_0;
            *out_ebx = l_a0.f_0;
            *out_edi = l_a4.f_0;
            goto E_102e762a;
        case 13:
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_a4.f_0;
            in_ebx = l_a0.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_9c.p_98)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_9c.p_98)->f_0;
            *out_ebx = l_a0.f_0;
            *out_edi = l_a4.f_0;
            goto E_102e762f;
        case 14:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_a4.f_0;
            in_ebx = l_a0.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_9c.p_98)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_9c.p_98)->f_0;
            *out_ebx = l_a0.f_0;
            *out_edi = l_a4.f_0;
            goto E_102e7635;
        case 15:
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_a4.f_0;
            in_ebx = l_a0.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_9c.p_98)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_9c.p_98)->f_0;
            *out_ebx = l_a0.f_0;
            *out_edi = l_a4.f_0;
            goto E_102e7639;
        case 16:
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_a4.f_0;
            in_ebx = l_a0.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_9c.p_98)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_9c.p_98)->f_0;
            *out_ebx = l_a0.f_0;
            *out_edi = l_a4.f_0;
            goto E_102e7640;
        case 17:
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_a4.f_0;
            in_ebx = l_a0.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_9c.p_98)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_9c.p_98)->f_0;
            *out_ebx = l_a0.f_0;
            *out_edi = l_a4.f_0;
            goto E_102e7646;
        case 18:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_a4.f_0;
            in_ebx = l_a0.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_9c.p_98)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_9c.p_98)->f_0;
            *out_ebx = l_a0.f_0;
            *out_edi = l_a4.f_0;
            goto E_102e7650;
        case 19:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_a4.f_0;
            in_ebx = l_a0.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_9c.p_98)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_9c.p_98)->f_0;
            *out_ebx = l_a0.f_0;
            *out_edi = l_a4.f_0;
            goto E_102e7656;
        case 20:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_a4.f_0;
            in_ebx = l_a0.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_9c.p_98)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_9c.p_98)->f_0;
            *out_ebx = l_a0.f_0;
            *out_edi = l_a4.f_0;
            goto E_102e7661;
        case 21:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_a4.f_0;
            in_ebx = l_a0.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_9c.p_98)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_9c.p_98)->f_0;
            *out_ebx = l_a0.f_0;
            *out_edi = l_a4.f_0;
            goto E_102e7669;
        default:
            break;
    }
    ((struct o_100013c0_t3 *)&l_9c.p_98)->f_0 = in_ebp;
    l_a0.f_0 = in_ebx;
    l_a4.f_0 = in_edi;
    l_a8.f_0 = 0x25u;
    edi = (uintptr_t)(&l_9c);
    eax = 0u;
    ecx = 0x25u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *((uint8_t *)&l_9c.p_97) = (uint8_t)0u;
    l_a8.f_0 = (uintptr_t)(&l_9c);
    l_9c.f_0 = 0x94u;
    *out_eax = (uintptr_t)(&l_9c);
    *out_ecx = (uint32_t)ecx;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-164, (uintptr_t)g_103291a8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&l_9c));
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        ebx = (uint32_t)in_ebx & 0xffffff00u;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    E_102e75ed:;
        *((uint8_t *)&l_9c.p_97) = (uint8_t)1u;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
    }
E_102e75f3:;
    if ((*((uint32_t *)&l_9c.p_10)) != 1u)
    {
        goto L_102e7615;
    }
E_102e75f9:;
    if ((*((uint32_t *)&l_9c.p_4)) <= 4u)
    {
        zf = (*((uint32_t *)&l_9c.p_4)) == 4u;
    E_102e75ff:;
        if (!zf)
        {
            goto L_102e760f;
        }
    E_102e7601:;
        if ((*((uint32_t *)&l_9c.p_8)) < 0xau)
        {
            goto L_102e760f;
        }
    E_102e7607:;
        if ((*((uint16_t *)&l_9c.p_c)) >= 0x55du)
        {
            goto L_102e761f;
        }
    L_102e760f:;
    E_102e760f:;
        *((uint8_t *)&l_9c.p_97) = (uint8_t)1u;
    }
L_102e761f:;
E_102e761f:;
    if (arg1 == 6u)
    {
        goto L_102e7640;
    }
E_102e7627:;
    if (arg1 == 7u)
    {
        goto L_102e7639;
    }
E_102e762a:;
    if (((uint32_t)arg1 - 7u) != 3u)
    {
        goto L_102e7635;
    }
E_102e762f:;
    if ((*((uint8_t *)&l_9c.p_97)) == 0u)
    {
        eax = (uint32_t)arg1 - 0xau;
        goto L_102e7661;
    }
L_102e7635:;
E_102e7635:;
    eax = 0u;
    esi = in_esi;
L_102e7669:;
E_102e7669:;
    *out_ebx = in_ebx;
    *out_esi = esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
L_102e7615:;
E_102e7615:;
    if ((*((uint32_t *)&l_9c.p_10)) != 2u)
    {
        goto L_102e7635;
    }
E_102e761b:;
    if (((uint8_t)ebx) == 0u)
    {
        goto L_102e7650;
    }
    goto L_102e761f;
L_102e7639:;
E_102e7639:;
    *out_ebx = ebx;
    *out_edi = edi;
    t4 = XI_CALL_AT(-164, (uintptr_t)c_102e74df, 0x7u, (uintptr_t)((uint32_t)arg1 - 7u), (uintptr_t)ecx, (uintptr_t)edx, 0u);
    eax = t4;
    esi = in_esi;
    goto L_102e7669;
L_102e7640:;
E_102e7640:;
    if ((*((uint8_t *)&l_9c.p_97)) != 0u)
    {
        goto L_102e7635;
    }
E_102e7646:;
    *out_ebx = ebx;
    *out_edi = edi;
    *out_ebp = (uintptr_t)(((void *)&l_9c.p_24));
    *out_eax = (uint32_t)arg1 - 6u;
    t5 = XI_CALL_AT(-164, (uintptr_t)c_102e7517, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t6 = (uint32_t)(*out_esi);
    eax = (uint32_t)t5 & 4u;
    esi = t6;
    goto L_102e7669;
L_102e7650:;
E_102e7650:;
    if (arg1 == 0xau)
    {
        goto L_102e7661;
    }
E_102e7656:;
    l_a8.f_0 = arg1;
    *out_eax = eax;
    t7 = XI_CALL_AT(-164, (uintptr_t)g_1032925c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    eax = t7;
    esi = in_esi;
    goto L_102e7669;
L_102e7661:;
E_102e7661:;
    *out_ebx = ebx;
    *out_esi = in_esi;
    *out_edi = edi;
    *out_ebp = (uintptr_t)(((void *)&l_9c.p_24));
    *out_eax = eax;
    t8 = XI_CALL_AT(-164, (uintptr_t)c_102e7517, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t9 = (uint32_t)(*out_esi);
    eax = (uint32_t)t8 & 8u;
    esi = t9;
    goto L_102e7669;
    return 0u;
}

#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXIsProcessorFeaturePresent(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) D3DXIsProcessorFeaturePresent(((a0) == 0x102e75edu ? 1u : (a0) == 0x102e75f3u ? 2u : (a0) == 0x102e75f9u ? 3u : (a0) == 0x102e75ffu ? 4u : (a0) == 0x102e7601u ? 5u : (a0) == 0x102e7607u ? 6u : (a0) == 0x102e760fu ? 7u : (a0) == 0x102e7615u ? 8u : (a0) == 0x102e761bu ? 9u : (a0) == 0x102e761fu ? 10u : (a0) == 0x102e7627u ? 11u : (a0) == 0x102e762au ? 12u : (a0) == 0x102e762fu ? 13u : (a0) == 0x102e7635u ? 14u : (a0) == 0x102e7639u ? 15u : (a0) == 0x102e7640u ? 16u : (a0) == 0x102e7646u ? 17u : (a0) == 0x102e7650u ? 18u : (a0) == 0x102e7656u ? 19u : (a0) == 0x102e7661u ? 20u : (a0) == 0x102e7669u ? 21u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
