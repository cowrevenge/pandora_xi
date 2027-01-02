/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101299f0 */
#define XI_TYPED
#include "CTkMsgWinData_isTargetLog_101299f0.h"
#include "CTkMsgWinData_CTkMsgWinData_line_is_target_kind_10129b80.h"
#include "CTkMsgWinData_CTkMsgWinData_line_passes_filter_10129b40.h"

uintptr_t CTkMsgWinData_isTargetLog(uintptr_t self, uint32_t arg1, uintptr_t arg16, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_48 (*(uint32_t *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    uint32_t l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = arg1;
#endif
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    l_4.f_0 = in_esi;
    l_8.f_0 = in_edi;
    if ((uint32_t)arg16 > 0xau)
    {
        eax = self;
        goto L_10129b07;
    }
    switch ((uint32_t)arg16)
    {
        case 0:
            goto L_10129a08;
        case 8:
            goto L_10129a26;
        case 1:
            goto L_10129a44;
        case 2:
            goto L_10129a5f;
        case 7:
            goto L_10129a76;
        case 9:
            goto L_10129a8d;
        case 10:
            goto L_10129aa0;
        case 6:
            goto L_10129ab3;
        case 3:
            goto L_10129ac6;
        case 4:
            goto L_10129ad9;
        case 5:
            goto L_10129aec;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10129a08:;
    l_c.f_0 = 0u;
    esi = (uintptr_t)(&arg_at_4);
    edi = (uintptr_t)(&l_48);
    ecx = 0xfu;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    {
        l_44.f_0 = l_44.f_0;
        l_40.f_0 = l_40.f_0;
        l_3c.f_0 = l_3c.f_0;
        l_38.f_0 = l_38.f_0;
        l_34.f_0 = l_34.f_0;
        l_30.f_0 = l_30.f_0;
        l_2c.f_0 = l_2c.f_0;
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = 0u;
        t4 = (XI_AT(-76) CTkMsgWinData_CTkMsgWinData_line_passes_filter(l_48, reg_eax, in_edx, out_ecx, out_edx));
    }
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    return t4;
L_10129a26:;
    l_c.f_0 = 8u;
    esi = (uintptr_t)(&arg_at_4);
    edi = (uintptr_t)(&l_48);
    ecx = 0xfu;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    {
        l_44.f_0 = l_44.f_0;
        l_40.f_0 = l_40.f_0;
        l_3c.f_0 = l_3c.f_0;
        l_38.f_0 = l_38.f_0;
        l_34.f_0 = l_34.f_0;
        l_30.f_0 = l_30.f_0;
        l_2c.f_0 = l_2c.f_0;
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = 8u;
        t2 = (XI_AT(-76) CTkMsgWinData_CTkMsgWinData_line_is_target_kind(l_48, reg_eax, in_edx, out_ecx, out_edx));
    }
    t3 = (*out_edx);
    *out_edx = t3;
    return t2;
L_10129a44:;
    if (((uint8_t)arg1) == 5u)
    {
        goto L_10129a58;
    }
    if (((uint8_t)arg1) == 0xdu)
    {
        goto L_10129a58;
    }
    if (((uint8_t)arg1) != 0xd2u)
    {
        eax = ((uint32_t)self & 0xffffff00u) | ((uint8_t)arg1);
        goto L_10129b07;
    }
L_10129a58:;
    return ((uint32_t)self & 0xffffff00u) | 1u;
L_10129a5f:;
    if (((uint8_t)arg1) == 6u)
    {
        goto L_10129a6f;
    }
    if (((uint8_t)arg1) != 0xeu)
    {
        eax = ((uint32_t)self & 0xffffff00u) | ((uint8_t)arg1);
        goto L_10129b07;
    }
L_10129a6f:;
    return ((uint32_t)self & 0xffffff00u) | 1u;
L_10129a76:;
    if (((uint8_t)arg1) == 0xd5u)
    {
        goto L_10129a86;
    }
    if (((uint8_t)arg1) != 0xd6u)
    {
        eax = ((uint32_t)self & 0xffffff00u) | ((uint8_t)arg1);
        goto L_10129b07;
    }
L_10129a86:;
    return ((uint32_t)self & 0xffffff00u) | 1u;
L_10129a8d:;
    if (((uint8_t)arg1) == 0xdbu)
    {
        goto L_10129a99;
    }
    if (((uint8_t)arg1) != 0xdcu)
    {
        eax = ((uint32_t)self & 0xffffff00u) | ((uint8_t)arg1);
        goto L_10129b07;
    }
L_10129a99:;
    return ((uint32_t)self & 0xffffff00u) | 1u;
L_10129aa0:;
    if (((uint8_t)arg1) == 0xddu)
    {
        goto L_10129aac;
    }
    if (((uint8_t)arg1) != 0xdeu)
    {
        eax = ((uint32_t)self & 0xffffff00u) | ((uint8_t)arg1);
        goto L_10129b07;
    }
L_10129aac:;
    return ((uint32_t)self & 0xffffff00u) | 1u;
L_10129ab3:;
    if (((uint8_t)arg1) == 0xd3u)
    {
        goto L_10129abf;
    }
    if (((uint8_t)arg1) != 0xd4u)
    {
        eax = ((uint32_t)self & 0xffffff00u) | ((uint8_t)arg1);
        goto L_10129b07;
    }
L_10129abf:;
    return ((uint32_t)self & 0xffffff00u) | 1u;
L_10129ac6:;
    if (((uint8_t)arg1) == 1u)
    {
        goto L_10129ad2;
    }
    if (((uint8_t)arg1) != 9u)
    {
        eax = ((uint32_t)self & 0xffffff00u) | ((uint8_t)arg1);
        goto L_10129b07;
    }
L_10129ad2:;
    return ((uint32_t)self & 0xffffff00u) | 1u;
L_10129ad9:;
    if (((uint8_t)arg1) == 4u)
    {
        goto L_10129ae5;
    }
    if (((uint8_t)arg1) != 0xcu)
    {
        eax = ((uint32_t)self & 0xffffff00u) | ((uint8_t)arg1);
        goto L_10129b07;
    }
L_10129ae5:;
    return ((uint32_t)self & 0xffffff00u) | 1u;
L_10129aec:;
    if (((uint8_t)arg1) == 2u)
    {
        goto L_10129b00;
    }
    if (((uint8_t)arg1) == 0xau)
    {
        goto L_10129b00;
    }
    if (((uint8_t)arg1) == 3u)
    {
        goto L_10129b00;
    }
    if (((uint8_t)arg1) != 0xbu)
    {
        eax = ((uint32_t)self & 0xffffff00u) | ((uint8_t)arg1);
        goto L_10129b07;
    }
L_10129b00:;
    return ((uint32_t)self & 0xffffff00u) | 1u;
L_10129b07:;
    return (uint32_t)eax & 0xffffff00u;
}

#undef arg_at_4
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
#undef l_40
#undef l_44
#undef l_48
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_isTargetLog(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a8) CTkMsgWinData_isTargetLog((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
