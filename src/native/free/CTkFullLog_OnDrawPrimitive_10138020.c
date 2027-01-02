/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10138020 */
#define XI_TYPED
#include "CTkFullLog_OnDrawPrimitive_10138020.h"
#include "CTkDrawMessageWindow_LogDraw_101622e0.h"
#include "CTkFullLog_CTkFullLog_draw_tab_strip_10137b80.h"
#include "CTkFullLog_lineDown_10138180.h"
#include "CTkMsgWinData_CTkMsgWinData_GetPrevString_101292e0.h"
#include "CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo_10129c60.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"

uintptr_t CTkFullLog_OnDrawPrimitive(uint32_t pnx_entry, struct o_10138020_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t machine_ebp, uintptr_t machine_ebx, uint32_t machine_edi, struct o_10138020_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10138020_v127 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_1003db60_v143 **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10138020_v127 l_c;
    struct o_1003db60_v143 *l_8;
    struct x_XiDateTime l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t loc_8;
    uintptr_t loc_c;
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
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            *out_ebp = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10138038;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10138043;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0_4;
            goto E_10138052;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0_4;
            goto E_10138056;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1013806b;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0_4;
            goto E_10138074;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1013807f;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10138086;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8 = (uintptr_t)l_8;
            goto E_1013808f;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8 = (uintptr_t)l_8;
            goto E_10138093;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8 = (uintptr_t)l_8;
            goto E_10138097;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8 = (uintptr_t)l_8;
            goto E_1013809e;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8 = (uintptr_t)l_8;
            goto E_101380aa;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_8 = (uintptr_t)l_8;
            goto E_101380cf;
        default:
            break;
    }
    l_10.f_0 = (uint32_t)in_ebx;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    l_8 = 0;
    t1 = self->f_54;
    l_20.f_0 = t1;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = (XI_AT(-36) CTkFullLog_CTkFullLog_draw_tab_strip((struct o_10137b80_0 *)self, (*out_ebp), (*out_ebx), (*out_edi), (uint32_t)(*out_edx), (*out_esi), in_fswx, t1, &pnx_callee_ebx, out_ecx, out_edx));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_10138038:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t4 = (CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo((struct o_10129c20_0 *)g_10578158, &pnx_callee_eax), pnx_callee_eax);
    }
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_10138043:;
    l_c.f_0_4 = eax;
    if (((uint16_t)eax) == 0xffffu)
    {
        ebp = 0u;
        edi = self->f_20;
        loc_c = eax;
        goto L_10138074;
    }
    ebp = 0u;
    edi = self->f_20;
    loc_c = eax;
L_10138052:;
E_10138052:;
    if (((int32_t)edi) <= 0)
    {
        goto L_10138074;
    }
E_10138056:;
    l_20.f_0 = (uintptr_t)(&l_4);
    l_24.f_0 = (uintptr_t)(&l_c);
    *out_edx = (uintptr_t)(&l_c);
    {
        pnx_callee_eax = eax;
        t6 = (CTkMsgWinData_CTkMsgWinData_GetPrevString((struct o_101292e0_0 *)g_10578158, (struct o_100af180_3 *)(&l_c), (struct o_10004ed0_0 *)(&l_4), &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_1013806b:;
    t8 = l_c.f_0_2;
    if (((uint16_t)t8) != 0xffffu)
    {
        ebp = ebp + 1u;
        edi = edi - 1u;
        loc_c = l_c.f_0_4;
        goto L_10138052;
    }
    ebp = ebp + 1u;
    edi = edi - 1u;
    loc_c = l_c.f_0_4;
L_10138074:;
E_10138074:;
    *out_eax = eax;
    *out_edx = edx;
    t9 = (uintptr_t)g_10662d98;
    t10 = (XI_AT(-32) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)t9, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
E_1013807f:;
    if (((uint8_t)eax) == 0u)
    {
        ebx = self->f_58;
        loc_8 = (uintptr_t)l_8;
    }
    else
    {
        ebx = self->f_58;
    E_10138086:;
        l_8 = (struct o_1003db60_v143 *)(intptr_t)(int32_t)0xfffffff0u;
        ebx = (uint32_t)ebx - 1u;
        loc_8 = 0xfffffff0u;
    }
E_1013808f:;
    if (((int32_t)edi) > 0)
    {
    E_10138093:;
        if (((int32_t)ebp) < ((int32_t)ebx))
        {
        E_10138097:;
            *out_ebx = ebx;
            *out_edx = edx;
            (XI_AT(-32) CTkFullLog_lineDown((struct o_10138180_0 *)self, 0u, (*out_ebp), (*out_ebx), (*out_edx), (*out_esi), out_edx));
            t13 = (*out_ecx);
            t14 = (*out_edx);
            ecx = t13;
            edx = t14;
            loc_8 = (uintptr_t)l_8;
        }
    }
E_1013809e:;
    if (((struct o_10001520_v99 *)g_104568fc)->f_8_1 == 0u)
    {
        eax = g_104568fc;
    }
    else
    {
    E_101380aa:;
        t15 = self->f_e0;
        l_20.f_0 = t15;
        l_24.f_0 = (uintptr_t)((struct o_1003db60_v143 *)loc_8);
        l_28.f_0 = ebx;
        t16 = l_c.f_0_4;
        l_2c.f_0 = t16;
        t17 = self->f_18;
        l_30.f_0 = t17;
        t18 = self->f_14;
        l_34.f_0 = t18;
        *out_ebx = ebx;
        *out_eax = t16;
        {
            pnx_callee_eax = (*out_eax);
            t19 = ((XI_AT(-56) CTkDrawMessageWindow_LogDraw(0u, g_1062193c, (uintptr_t)((struct o_1003db60_v143 *)loc_8), t18, t17, t16, 0u, (*out_ebp), (*out_ebx), (*out_edi), t18, (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), ebx, t15, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t20 = (*out_edx);
        eax = t19;
        edx = t20;
    }
E_101380cf:;
    *out_ebx = l_10.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = l_14.f_0;
    *out_edx = edx;
    return eax;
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
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkFullLog_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) CTkFullLog_OnDrawPrimitive(((a0) == 0x10138038u ? 1u : (a0) == 0x10138043u ? 2u : (a0) == 0x10138052u ? 3u : (a0) == 0x10138056u ? 4u : (a0) == 0x1013806bu ? 5u : (a0) == 0x10138074u ? 6u : (a0) == 0x1013807fu ? 7u : (a0) == 0x10138086u ? 8u : (a0) == 0x1013808fu ? 9u : (a0) == 0x10138093u ? 10u : (a0) == 0x10138097u ? 11u : (a0) == 0x1013809eu ? 12u : (a0) == 0x101380aau ? 13u : (a0) == 0x101380cfu ? 14u : 0u), (struct o_10138020_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (struct o_10138020_1 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
