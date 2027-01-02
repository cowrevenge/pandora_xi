/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ef0e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "gcLoginCliinitProc_100ef0e0.h"
#include "NetCellFont_ResetCounter_100edea0.h"
#include "NetCellFont_UpdateSession_100f9d50.h"
#include "XiErrDispose_100182e0.h"
#include "net_connection_timeout_poll_100edeb0.h"

uintptr_t gcLoginCliinitProc(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_n23080 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_n23080 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_48;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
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
            self = ((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_48.f_0;
            *out_esi = l_48.f_0;
            goto E_100ef13e;
        case 2:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            esi = machine_esi;
            in_esi = l_48.f_0;
            *out_esi = l_48.f_0;
            goto E_100ef147;
        case 3:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            esi = machine_esi;
            in_esi = l_48.f_0;
            *out_esi = l_48.f_0;
            goto E_100ef14e;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_100ef157;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_100ef161;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_100ef16b;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_100ef16f;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_48 = l_48.f_0;
            goto E_100ef174;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_100ef189;
        default:
            break;
    }
    l_48.f_0 = in_esi;
    l_44.f_0 = (uintptr_t)c_100ef1a0;
    l_40.f_0 = (uintptr_t)c_100ef1a0;
    l_3c.f_0 = (uintptr_t)c_100ef1a0;
    l_38.f_0 = (uintptr_t)c_100ef1a0;
    l_34.f_0 = (uintptr_t)c_100ef1a0;
    l_30.f_0 = (uintptr_t)c_100ef1a0;
    l_2c.f_0 = (uintptr_t)c_100ef1a0;
    l_28.f_0 = (uintptr_t)c_100ef1a0;
    l_24.f_0 = (uintptr_t)c_100ef1a0;
    l_20.f_0 = (uintptr_t)c_100ef1a0;
    l_1c.f_0 = (uintptr_t)c_100ef1a0;
    l_18.f_0 = (uintptr_t)c_100ef1a0;
    l_14.f_0 = (uintptr_t)c_100ef1a0;
    l_10.f_0 = (uintptr_t)c_100ef1a0;
    l_c.f_0 = (uintptr_t)c_100ef1a0;
    l_8.f_0 = (uintptr_t)c_100ef450;
    l_4.f_0 = (uintptr_t)c_100ef4b0;
    if (g_104df770 == 0)
    {
        eax = g_104df770;
        ecx = (uintptr_t)self;
        edx = in_edx;
        loc_48 = in_esi;
        goto L_100ef174;
    }
    eax = g_104df770;
E_100ef13e:;
    if ((*((uintptr_t *)arg1)) != 0)
    {
        goto L_100ef14e;
    }
E_100ef147:;
    *out_ecx = (uintptr_t)self;
    *out_edx = arg1;
    NetCellFont_ResetCounter();
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
L_100ef157:;
E_100ef157:;
    if ((*(uintptr_t *)((unsigned char *)&l_44 + ((int32_t)((uint32_t)(*((uintptr_t *)edx)))) * XI_BY(4, 8))) == 0)
    {
        eax = *(uintptr_t *)((unsigned char *)&l_44 + ((int32_t)((uint32_t)(*((uintptr_t *)edx)))) * XI_BY(4, 8));
    E_100ef16b:;
        esi = arg1;
    }
    else
    {
        eax = *(uintptr_t *)((unsigned char *)&l_44 + ((int32_t)((uint32_t)(*((uintptr_t *)edx)))) * XI_BY(4, 8));
    E_100ef161:;
        l_4c.f_0 = edx;
        *out_eax = eax;
        *out_edx = edx;
        t6 = XI_CALL_AT(-72, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)edx);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        eax = t6;
        ecx = t7;
        edx = t8;
        esi = t6;
    }
E_100ef16f:;
    if (esi != 0xffffffffu)
    {
        goto L_100ef189;
    }
    loc_48 = l_48.f_0;
L_100ef174:;
E_100ef174:;
    l_4c.f_0 = 0xbb9u;
    *out_eax = eax;
    t9 = ((XI_AT(-80) XiErrDispose(0xbb9u, reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    *out_esi = l_48.f_0;
    return 0xffffffffu;
L_100ef14e:;
E_100ef14e:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = arg1;
    t3 = net_connection_timeout_poll();
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 != 0u)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        loc_48 = in_esi;
        goto L_100ef174;
    }
    ecx = t4;
    edx = t5;
    goto L_100ef157;
L_100ef189:;
E_100ef189:;
    {
        *out_edx = edx;
        NetCellFont_UpdateSession((*out_eax), reg_ebp, (uint32_t)reg_ebx, reg_edi, (*out_esi), out_ecx, out_edx);
    }
    *out_esi = l_48.f_0;
    return esi;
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
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginCliinitProc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) gcLoginCliinitProc(((a0) == 0x100ef13eu ? 1u : (a0) == 0x100ef147u ? 2u : (a0) == 0x100ef14eu ? 3u : (a0) == 0x100ef157u ? 4u : (a0) == 0x100ef161u ? 5u : (a0) == 0x100ef16bu ? 6u : (a0) == 0x100ef16fu ? 7u : (a0) == 0x100ef174u ? 8u : (a0) == 0x100ef189u ? 9u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
