/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10134990 */
#define XI_TYPED
#include "AbilitySortMenuSubC_OnKeyDown_inner_step_10134990.h"

uintptr_t AbilitySortMenuSubC_OnKeyDown_inner_step(uint32_t pnx_entry, struct o_10134990_1 *in_eax, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_eax = (uintptr_t)in_eax;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            goto E_1013499d;
        case 2:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            goto E_101349a8;
        case 3:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            goto E_101349b7;
        case 4:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            goto E_101349be;
        case 5:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            goto E_101349d5;
        case 6:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            goto E_101349e2;
        case 7:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            goto E_101349f9;
        case 8:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            goto E_10134a06;
        case 9:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            goto E_10134a1d;
        case 10:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            goto E_10134a2a;
        case 11:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            goto E_10134a41;
        case 12:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            goto E_10134a4e;
        case 13:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            goto E_10134a65;
        case 14:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            goto E_10134a72;
        case 15:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            goto E_10134a85;
        case 16:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            goto E_10134a92;
        case 17:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            goto E_10134aa5;
        case 18:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            goto E_10134ab2;
        case 19:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            goto E_10134ac5;
        case 20:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            goto E_10134ad2;
        case 21:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            goto E_10134ae5;
        case 22:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            goto E_10134af2;
        default:
            break;
    }
    if (g_10663740 == 0)
    {
        goto L_10134af2;
    }
    eax = g_10663740;
E_1013499d:;
    if (((struct o_10134990_v45 *)eax)->f_60 == 0)
    {
        goto L_10134af2;
    }
E_101349a8:;
    if ((((uint32_t)((int16_t)((uint16_t)arg_0x4))) - 1u) > 8u)
    {
        goto L_10134af2;
    }
    ecx = ((uint32_t)((int16_t)((uint16_t)arg_0x4))) - 1u;
E_101349b7:;
    switch ((uint32_t)ecx)
    {
        case 0:
            goto L_101349be;
        case 1:
            goto L_101349e2;
        case 2:
            goto L_10134a06;
        case 3:
            goto L_10134a2a;
        case 4:
            goto L_10134a4e;
        case 5:
            goto L_10134a72;
        case 6:
            goto L_10134a92;
        case 7:
            goto L_10134ab2;
        case 8:
            goto L_10134ad2;
        default:
            XI_TRAP(0u, "switch");
    }
    return reg_eax;
L_101349be:;
E_101349be:;
    ((struct o_10134990_v45 *)eax)->f_60 = g_10666e2c;
    if (g_105781b0 == 0)
    {
        goto L_10134af2;
    }
    ecx = g_105781b0;
E_101349d5:;
    t10 = *((uintptr_t *)ecx);
    arg_0x4 = 0u;
    *out_edx = t10;
    reg_eax = XI_CALL_AT(0, (uintptr_t)((struct o_100412b0_v748 *)t10)->f_58, 0x17u, (uintptr_t)eax, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)t10, 1u, (uintptr_t)((uint32_t)arg_0x4));
    return reg_eax;
L_101349e2:;
E_101349e2:;
    ((struct o_10134990_v45 *)eax)->f_60 = (uintptr_t)g_10666e4c;
    if (g_105781b0 == 0)
    {
        goto L_10134af2;
    }
    ecx = g_105781b0;
E_101349f9:;
    t9 = *((uintptr_t *)ecx);
    arg_0x4 = 8u;
    *out_edx = t9;
    reg_eax = XI_CALL_AT(0, (uintptr_t)((struct o_100412b0_v748 *)t9)->f_58, 0x17u, (uintptr_t)eax, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)t9, 1u, (uintptr_t)((uint32_t)arg_0x4));
    return reg_eax;
L_10134a06:;
E_10134a06:;
    ((struct o_10134990_v45 *)eax)->f_60 = g_10666e50;
    if (g_105781b0 == 0)
    {
        goto L_10134af2;
    }
    ecx = g_105781b0;
E_10134a1d:;
    t8 = *((uintptr_t *)ecx);
    arg_0x4 = 0xau;
    *out_edx = t8;
    reg_eax = XI_CALL_AT(0, (uintptr_t)((struct o_100412b0_v748 *)t8)->f_58, 0x17u, (uintptr_t)eax, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)t8, 1u, (uintptr_t)((uint32_t)arg_0x4));
    return reg_eax;
L_10134a2a:;
E_10134a2a:;
    ((struct o_10134990_v45 *)eax)->f_60 = g_10666e54;
    if (g_105781b0 == 0)
    {
        goto L_10134af2;
    }
    ecx = g_105781b0;
E_10134a41:;
    t7 = *((uintptr_t *)ecx);
    arg_0x4 = 0xbu;
    *out_edx = t7;
    reg_eax = XI_CALL_AT(0, (uintptr_t)((struct o_100412b0_v748 *)t7)->f_58, 0x17u, (uintptr_t)eax, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)t7, 1u, (uintptr_t)((uint32_t)arg_0x4));
    return reg_eax;
L_10134a4e:;
E_10134a4e:;
    ((struct o_10134990_v45 *)eax)->f_60 = (uintptr_t)g_10666e58;
    if (g_105781b0 == 0)
    {
        goto L_10134af2;
    }
    ecx = g_105781b0;
E_10134a65:;
    t6 = *((uintptr_t *)ecx);
    arg_0x4 = 0xcu;
    *out_edx = t6;
    reg_eax = XI_CALL_AT(0, (uintptr_t)((struct o_100412b0_v748 *)t6)->f_58, 0x17u, (uintptr_t)eax, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)t6, 1u, (uintptr_t)((uint32_t)arg_0x4));
    return reg_eax;
L_10134a72:;
E_10134a72:;
    ((struct o_10134990_v45 *)eax)->f_60 = g_10666e5c;
    if (g_105781b0 == 0)
    {
        goto L_10134af2;
    }
    ecx = g_105781b0;
E_10134a85:;
    t5 = *((uintptr_t *)ecx);
    arg_0x4 = 0xdu;
    *out_edx = t5;
    reg_eax = XI_CALL_AT(0, (uintptr_t)((struct o_100412b0_v748 *)t5)->f_58, 0x17u, (uintptr_t)eax, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)t5, 1u, (uintptr_t)((uint32_t)arg_0x4));
    return reg_eax;
L_10134a92:;
E_10134a92:;
    ((struct o_10134990_v45 *)eax)->f_60 = g_10666e60;
    if (g_105781b0 == 0)
    {
        goto L_10134af2;
    }
    ecx = g_105781b0;
E_10134aa5:;
    t4 = *((uintptr_t *)ecx);
    arg_0x4 = 0xeu;
    *out_edx = t4;
    reg_eax = XI_CALL_AT(0, (uintptr_t)((struct o_100412b0_v748 *)t4)->f_58, 0x17u, (uintptr_t)eax, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)t4, 1u, (uintptr_t)((uint32_t)arg_0x4));
    return reg_eax;
L_10134ab2:;
E_10134ab2:;
    ((struct o_10134990_v45 *)eax)->f_60 = (uintptr_t)g_10666e64;
    if (g_105781b0 == 0)
    {
        goto L_10134af2;
    }
    ecx = g_105781b0;
E_10134ac5:;
    t3 = *((uintptr_t *)ecx);
    arg_0x4 = 0xfu;
    *out_edx = t3;
    reg_eax = XI_CALL_AT(0, (uintptr_t)((struct o_100412b0_v748 *)t3)->f_58, 0x17u, (uintptr_t)eax, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)t3, 1u, (uintptr_t)((uint32_t)arg_0x4));
    return reg_eax;
L_10134ad2:;
E_10134ad2:;
    ((struct o_10134990_v45 *)eax)->f_60 = g_10666e68;
    if (g_105781b0 == 0)
    {
        goto L_10134af2;
    }
    ecx = g_105781b0;
E_10134ae5:;
    t2 = *((uintptr_t *)ecx);
    arg_0x4 = 0x10u;
    *out_edx = t2;
    reg_eax = XI_CALL_AT(0, (uintptr_t)((struct o_100412b0_v748 *)t2)->f_58, 0x17u, (uintptr_t)eax, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)t2, 1u, (uintptr_t)((uint32_t)arg_0x4));
    return reg_eax;
L_10134af2:;
E_10134af2:;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AbilitySortMenuSubC_OnKeyDown_inner_step(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) AbilitySortMenuSubC_OnKeyDown_inner_step(((a0) == 0x1013499du ? 1u : (a0) == 0x101349a8u ? 2u : (a0) == 0x101349b7u ? 3u : (a0) == 0x101349beu ? 4u : (a0) == 0x101349d5u ? 5u : (a0) == 0x101349e2u ? 6u : (a0) == 0x101349f9u ? 7u : (a0) == 0x10134a06u ? 8u : (a0) == 0x10134a1du ? 9u : (a0) == 0x10134a2au ? 10u : (a0) == 0x10134a41u ? 11u : (a0) == 0x10134a4eu ? 12u : (a0) == 0x10134a65u ? 13u : (a0) == 0x10134a72u ? 14u : (a0) == 0x10134a85u ? 15u : (a0) == 0x10134a92u ? 16u : (a0) == 0x10134aa5u ? 17u : (a0) == 0x10134ab2u ? 18u : (a0) == 0x10134ac5u ? 19u : (a0) == 0x10134ad2u ? 20u : (a0) == 0x10134ae5u ? 21u : (a0) == 0x10134af2u ? 22u : 0u), (struct o_10134990_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
