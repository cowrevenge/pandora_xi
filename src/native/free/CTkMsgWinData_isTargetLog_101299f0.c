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
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(struct o_10001e70_v183 *)(uintptr_t)(xi_my + (4)))
#else
    uint32_t l_48;
    uint32_t l_c;
    uintptr_t l_8;
    uintptr_t l_4;
    struct o_10001e70_v183 a_4;
    *(uint32_t *)((unsigned char *)&a_4 + 0) = arg1;
#endif
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    l_4 = in_esi;
    l_8 = in_edi;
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
            XI_TRAP(0x129a01u, "switch");
    }
    return 0;
L_10129a08:;
    l_c = 0u;
    esi = (uintptr_t)(&a_4);
    edi = (uintptr_t)(&l_48);
    ecx = 0xfu;
    while (ecx)
    {
        *((uint32_t *)edi) = *((uint32_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t4 = (XI_AT(-76) CTkMsgWinData_CTkMsgWinData_line_passes_filter(l_48, in_eax, in_edx, out_ecx, out_edx));
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    return t4;
L_10129a26:;
    l_c = 8u;
    esi = (uintptr_t)(&a_4);
    edi = (uintptr_t)(&l_48);
    ecx = 0xfu;
    while (ecx)
    {
        *((uint32_t *)edi) = *((uint32_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t2 = (XI_AT(-76) CTkMsgWinData_CTkMsgWinData_line_is_target_kind(l_48, in_eax, in_edx, out_ecx, out_edx));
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
        eax = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | ((uint8_t)arg1)));
        goto L_10129b07;
    }
L_10129a58:;
    return (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | 1u));
L_10129a5f:;
    if (((uint8_t)arg1) == 6u)
    {
        goto L_10129a6f;
    }
    if (((uint8_t)arg1) != 0xeu)
    {
        eax = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | ((uint8_t)arg1)));
        goto L_10129b07;
    }
L_10129a6f:;
    return (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | 1u));
L_10129a76:;
    if (((uint8_t)arg1) == 0xd5u)
    {
        goto L_10129a86;
    }
    if (((uint8_t)arg1) != 0xd6u)
    {
        eax = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | ((uint8_t)arg1)));
        goto L_10129b07;
    }
L_10129a86:;
    return (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | 1u));
L_10129a8d:;
    if (((uint8_t)arg1) == 0xdbu)
    {
        goto L_10129a99;
    }
    if (((uint8_t)arg1) != 0xdcu)
    {
        eax = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | ((uint8_t)arg1)));
        goto L_10129b07;
    }
L_10129a99:;
    return (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | 1u));
L_10129aa0:;
    if (((uint8_t)arg1) == 0xddu)
    {
        goto L_10129aac;
    }
    if (((uint8_t)arg1) != 0xdeu)
    {
        eax = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | ((uint8_t)arg1)));
        goto L_10129b07;
    }
L_10129aac:;
    return (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | 1u));
L_10129ab3:;
    if (((uint8_t)arg1) == 0xd3u)
    {
        goto L_10129abf;
    }
    if (((uint8_t)arg1) != 0xd4u)
    {
        eax = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | ((uint8_t)arg1)));
        goto L_10129b07;
    }
L_10129abf:;
    return (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | 1u));
L_10129ac6:;
    if (((uint8_t)arg1) == 1u)
    {
        goto L_10129ad2;
    }
    if (((uint8_t)arg1) != 9u)
    {
        eax = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | ((uint8_t)arg1)));
        goto L_10129b07;
    }
L_10129ad2:;
    return (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | 1u));
L_10129ad9:;
    if (((uint8_t)arg1) == 4u)
    {
        goto L_10129ae5;
    }
    if (((uint8_t)arg1) != 0xcu)
    {
        eax = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | ((uint8_t)arg1)));
        goto L_10129b07;
    }
L_10129ae5:;
    return (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | 1u));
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
        eax = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | ((uint8_t)arg1)));
        goto L_10129b07;
    }
L_10129b00:;
    return (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | 1u));
L_10129b07:;
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

#undef a_4
#undef l_4
#undef l_48
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_isTargetLog(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a8) CTkMsgWinData_isTargetLog((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
