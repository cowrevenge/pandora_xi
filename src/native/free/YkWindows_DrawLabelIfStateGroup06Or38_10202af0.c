/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10202af0 */
#define XI_TYPED
#include "YkWindows_DrawLabelIfStateGroup06Or38_10202af0.h"
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "XiAtelBuff_fn_100956c0_100956c0.h"
#include "YkWindows_DrawLabelIfStateGroup06Or38_inner_step_101cb0d0.h"
#include "YkWndFriendMenuMess_fn_101c9d50_101c9d50.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

uint32_t YkWindows_DrawLabelIfStateGroup06Or38(uint32_t pnx_entry, struct o_10202af0_1 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, struct o_10202af0_1 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uint32_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_n22483 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_34;
    uint32_t l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    uint32_t l_20;
    uint32_t l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_n22483 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    void *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = ((struct o_10202af0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = l_8.f_0;
            *out_edi = l_8.f_0;
            goto E_10202afb;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10202af0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            self = machine_edi;
            goto E_10202b09;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10202af0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            self = machine_edi;
            goto E_10202b12;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10202af0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            self = machine_edi;
            goto E_10202b22;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10202af0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4.f_0_4;
            goto E_10202b79;
        default:
            break;
    }
    l_4.f_0_4 = (void *)self;
    l_8.f_0 = in_edi;
    if (((int16_t)self->f_3a_2) < 0)
    {
        eax = in_eax;
        loc_4 = (uintptr_t)self;
        loc_8 = in_edi;
        goto L_10202b79;
    }
E_10202afb:;
    l_c.f_0 = 3u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = CTkMenuMng_fn_10087070((uintptr_t)((struct o_10202af0_1 *)(*out_ecx)), 3u, in_eax, (*out_edx), out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        loc_4 = (uintptr_t)self;
        loc_8 = in_edi;
        goto L_10202b79;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_10202b09:;
    *out_edx = edx;
    t4 = menu_fulllog_fn_101cc4f0();
    t5 = (*out_edx);
    if (t4 == 0)
    {
        eax = t4;
        loc_4 = (uintptr_t)l_4.f_0_4;
        loc_8 = l_8.f_0;
        goto L_10202b79;
    }
    eax = t4;
    edx = t5;
E_10202b12:;
    l_c.f_0 = 0xffu;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (XiAtelBuff_fn_100956c0((struct o_100845f0_v0 *)eax, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    if (((uint8_t)t6) == 0u)
    {
        eax = t6;
        loc_4 = (uintptr_t)l_4.f_0_4;
        loc_8 = l_8.f_0;
        goto L_10202b79;
    }
    eax = t6;
E_10202b22:;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    l_4.f_0_1 = (uint8_t)self->f_3a_1;
    l_14.f_0 = (uintptr_t)(&l_4);
    t7 = l_4.f_0_4;
    l_18.f_0 = (uintptr_t)t7;
    l_1c = (uint32_t)((uint32_t)arg2 + 7u);
    l_20 = (uint32_t)((uint32_t)arg1 - 0x3au);
    *out_ebx = arg2;
    *out_ecx = (uint32_t)arg2 + 7u;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-36) YkWindows_DrawLabelIfStateGroup06Or38_inner_step((uint32_t)arg1 - 0x3au, (uint32_t)arg2 + 7u, (uintptr_t)t7, (struct x_menu_conf1 *)(&l_4), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t8 = (uintptr_t)((void *)(*out_ecx));
    t9 = ((struct o_104e1b98 *)&g_104e1958.a_0[0].p_240)->a_0[(int32_t)(((((int16_t)self->f_3a_2) > 0) - 1u) & 9u)].f_0;
    l_24.f_0 = t9;
    l_28.f_0 = (uintptr_t)(&g_1035baec);
    l_2c.f_0 = arg2;
    l_30 = (uint32_t)((uint32_t)arg1 - 0x3au);
    l_34.f_0 = 0x66u;
    *out_eax = t9;
    t10 = (uint32_t)(XI_AT(-56) YkWndFriendMenuMess_fn_101c9d50(0u, ((void *)(*out_ecx)), (uintptr_t)(&g_1035baec), (uint32_t)arg1 - 0x3au, 0u, 0u, 0u, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_eax), 0x66u, (uint32_t)arg1 - 0x3au, arg2, (uintptr_t)(&g_1035baec), t9, out_ecx, out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = l_8.f_0;
    return (t10 & 0xffffff00u) | 1u;
L_10202b79:;
E_10202b79:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = loc_8;
    return (uint32_t)eax & 0xffffff00u;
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
#define YkWindows_DrawLabelIfStateGroup06Or38(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a18) YkWindows_DrawLabelIfStateGroup06Or38(((a0) == 0x10202afbu ? 1u : (a0) == 0x10202b09u ? 2u : (a0) == 0x10202b12u ? 3u : (a0) == 0x10202b22u ? 4u : (a0) == 0x10202b79u ? 5u : 0u), (struct o_10202af0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (struct o_10202af0_1 *)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))
