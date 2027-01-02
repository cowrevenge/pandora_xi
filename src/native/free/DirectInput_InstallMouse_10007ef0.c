/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10007ef0 */
#define XI_TYPED
#include "DirectInput_InstallMouse_10007ef0.h"
#include "KO_MapLocation_fn_10009780_10009780.h"

uint32_t DirectInput_InstallMouse(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10142310_v12 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10142310_v12 l_14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_10007e20_v2 *t2;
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
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebx = l_18.f_0;
            *out_esi = l_1c.f_0;
            goto E_10007f00;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebx = l_18.f_0;
            *out_esi = l_1c.f_0;
            goto E_10007f0e;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = (uint32_t)machine_esi - 0x8cu;
            goto E_10007f2b;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = (uint32_t)machine_esi - 0x8cu;
            goto E_10007f35;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = (uint32_t)machine_esi - 0x8cu;
            goto E_10007f46;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = (uint32_t)machine_esi - 0x8cu;
            goto E_10007f50;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = (uint32_t)machine_esi - 0x8cu;
            goto E_10007f58;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = (uint32_t)machine_esi - 0x8cu;
            goto E_10007f65;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = (uint32_t)machine_esi - 0x8cu;
            goto E_10007f77;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = (uint32_t)machine_esi - 0x8cu;
            goto E_10007f7b;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10007f83;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = (uint32_t)machine_esi - 0x8cu;
            goto E_10007f91;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10008001;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = (uint32_t)machine_esi - 0x8cu;
            goto E_10008009;
        default:
            break;
    }
    l_18.f_0 = in_ebx;
    l_1c.f_0 = in_esi;
    if (g_10456a7c == 0)
    {
        goto L_10007f0e;
    }
    eax = g_10456a7c;
E_10007f00:;
    g_1034f92c = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10007f0e:;
E_10007f0e:;
    l_20.f_0 = 0u;
    l_24.f_0 = self + 0x8cu;
    l_28.f_0 = (uintptr_t)(&g_10341dbc);
    t1 = ((struct o_10007ef0_1 *)self)->f_84;
    l_2c.f_0 = t1;
    *out_eax = t1;
    t2 = *((struct o_10007e20_v2 **)((struct o_10007ef0_1 *)self)->f_84);
    t3 = XI_CALL_AT(-28, (uintptr_t)t2->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)t2, (uintptr_t)0u, 4u, (uintptr_t)t1, (uintptr_t)(&g_10341dbc), (uintptr_t)(self + 0x8cu), (uintptr_t)0u);
    t4 = (*out_ecx);
    if (((int32_t)t3) >= 0)
    {
        ecx = t4;
        goto L_10007f35;
    }
    eax = t3;
E_10007f2b:;
    ((struct o_10007ef0_1 *)self)->f_8c = 0u;
    *out_ebx = l_18.f_0;
    *out_esi = l_1c.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10007f35:;
E_10007f35:;
    l_20.f_0 = (uintptr_t)(&g_10349ef4);
    t5 = ((struct o_10007ef0_1 *)self)->f_8c;
    l_24.f_0 = t5;
    *out_eax = t5;
    *out_edx = *((uintptr_t *)t5);
    t6 = *((uintptr_t *)t5);
    t7 = XI_CALL_AT(-28, (uintptr_t)((struct o_10007ef0_v68 *)t6)->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)t5, (uintptr_t)(&g_10349ef4));
    t8 = (*out_edx);
    if (((int32_t)t7) >= 0)
    {
        eax = t7;
        edx = t8;
        goto L_10007f50;
    }
    eax = t7;
E_10007f46:;
    ((struct o_10007ef0_1 *)self)->f_8c = 0u;
    *out_ebx = l_18.f_0;
    *out_esi = l_1c.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10007f50:;
E_10007f50:;
    if (g_10456bf8 != 0)
    {
    E_10007f58:;
        l_20.f_0 = 1u;
        *out_edx = edx;
        ((XI_AT(-36) KO_MapLocation_fn_10009780((struct o_10009780_0 *)g_1045666c, (*out_edx), 1u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t9 = (*out_edx);
        edx = t9;
    }
E_10007f65:;
    t10 = g_10456bf8;
    g_1034f92c = (uint8_t)1u;
    if (t10 == 0)
    {
        eax = ((struct o_10007ef0_1 *)self)->f_8c;
        goto L_10007f91;
    }
    eax = ((struct o_10007ef0_1 *)self)->f_8c;
E_10007f77:;
    if (eax != 0)
    {
    E_10007f7b:;
        l_20.f_0 = eax;
        *out_eax = eax;
        t11 = XI_CALL_AT(-28, (uintptr_t)((struct o_10007ef0_v68 *)(*((uintptr_t *)eax)))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)eax)), (uintptr_t)0u, 1u, (uintptr_t)eax);
        ((struct o_10007ef0_1 *)self)->f_8c = 0u;
        eax = t11;
    }
E_10007f83:;
    g_1034f92c = (uint8_t)0u;
    *out_ebx = l_18.f_0;
    *out_esi = l_1c.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10007f91:;
E_10007f91:;
    l_14.f_0 = 0x14u;
    ((struct o_100013c0_t3 *)&l_14.p_4)->f_0 = 0x10u;
    ((struct o_100013c0_t3 *)&l_14.p_8)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_14.p_c)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_14.p_10)->f_0 = 0u;
    l_20.f_0 = (uintptr_t)(&l_14);
    l_24.f_0 = 2u;
    l_28.f_0 = (uintptr_t)((uintptr_t *)eax);
    XI_CALL_AT(-28, (uintptr_t)((struct o_10007ef0_v68 *)(*((uintptr_t *)eax)))->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_14), (uintptr_t)0u, 3u, (uintptr_t)((uintptr_t *)eax), (uintptr_t)2u, (uintptr_t)(&l_14));
    l_14.f_0 = 0x14u;
    ((struct o_100013c0_t3 *)&l_14.p_4)->f_0 = 0x10u;
    ((struct o_100013c0_t3 *)&l_14.p_8)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_14.p_c)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_14.p_10)->f_0 = 0x140u;
    l_20.f_0 = (uintptr_t)(&l_14);
    l_24.f_0 = 1u;
    t12 = ((struct o_10007ef0_1 *)self)->f_8c;
    l_28.f_0 = t12;
    XI_CALL_AT(-28, (uintptr_t)((struct o_10007ef0_v68 *)(*((uintptr_t *)((struct o_10007ef0_1 *)self)->f_8c)))->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_14), (uintptr_t)0u, 3u, (uintptr_t)t12, (uintptr_t)1u, (uintptr_t)(&l_14));
    l_20.f_0 = 6u;
    t13 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_24.f_0 = t13;
    t14 = ((struct o_10007ef0_1 *)self)->f_8c;
    l_28.f_0 = t14;
    *out_eax = t14;
    t15 = XI_CALL_AT(-28, (uintptr_t)((struct o_10007ef0_v68 *)(*((uintptr_t *)((struct o_10007ef0_1 *)self)->f_8c)))->f_34, 0x12u, (uintptr_t)0u, (uintptr_t)t13, (uintptr_t)0u, 3u, (uintptr_t)t14, (uintptr_t)t13, (uintptr_t)6u);
    t16 = (*out_ecx);
    if (((int32_t)t15) >= 0)
    {
        eax = t15;
        ecx = t16;
        goto L_10008009;
    }
    eax = t15;
E_10008001:;
    *out_ebx = l_18.f_0;
    *out_esi = l_1c.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_10008009:;
E_10008009:;
    t17 = ((struct o_10007ef0_1 *)self)->f_8c;
    l_20.f_0 = t17;
    *out_eax = eax;
    t18 = XI_CALL_AT(-28, (uintptr_t)((struct o_10007ef0_v68 *)(*((uintptr_t *)t17)))->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)t17);
    *out_ebx = l_18.f_0;
    *out_esi = l_1c.f_0;
    return ((uint32_t)t18 & 0xffffff00u) | 1u;
}

#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c

/* the judge's shim includes this file and calls it with 32-bit words */
#define DirectInput_InstallMouse(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a5) DirectInput_InstallMouse(((a0) == 0x10007f00u ? 1u : (a0) == 0x10007f0eu ? 2u : (a0) == 0x10007f2bu ? 3u : (a0) == 0x10007f35u ? 4u : (a0) == 0x10007f46u ? 5u : (a0) == 0x10007f50u ? 6u : (a0) == 0x10007f58u ? 7u : (a0) == 0x10007f65u ? 8u : (a0) == 0x10007f77u ? 9u : (a0) == 0x10007f7bu ? 10u : (a0) == 0x10007f83u ? 11u : (a0) == 0x10007f91u ? 12u : (a0) == 0x10008001u ? 13u : (a0) == 0x10008009u ? 14u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
