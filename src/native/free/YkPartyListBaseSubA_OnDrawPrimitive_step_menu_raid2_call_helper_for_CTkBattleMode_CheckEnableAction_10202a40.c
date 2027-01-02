/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10202a40 */
#define XI_TYPED
#include "YkPartyListBaseSubA_OnDrawPrimitive_step_menu_raid2_call_helper_for_CTkBattleMode_CheckEnableAction_10202a40.h"
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "CTkTarget_fn_101cb090_101cb090.h"
#include "YkWndFriendMenuMess_fn_101c9d50_101c9d50.h"
#include "menu_raid2_fn_101cc550_101cc550.h"
#include "menu_raid2_fn_10202c20_10202c20.h"

uintptr_t YkPartyListBaseSubA_OnDrawPrimitive_step_menu_raid2_call_helper_for_CTkBattleMode_CheckEnableAction(struct o_10202a40_0 *self, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (uintptr_t)menu_raid2_fn_101cc550(in_eax, out_ecx, out_edx);
    t2 = (uintptr_t)((struct o_10202a40_0 *)(*out_ecx));
    t3 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        esi = t1;
        goto L_10202a56;
    }
    eax = t1;
    return (uint32_t)eax & 0xffffff00u;
L_10202a56:;
    *out_edx = edx;
    t4 = (uint32_t)CTkMenuMng_fn_10087070((uintptr_t)((struct o_10202a40_0 *)(*out_ecx)), 3u, eax, (*out_edx), out_ecx, out_edx);
    t5 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        eax = t4;
        edx = t5;
        goto L_10202a6b;
    }
    eax = t4;
    return ((uint32_t)eax) & 0xffffff00u;
L_10202a6b:;
    *out_eax = (uint32_t)eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (menu_raid2_fn_10202c20(&pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    }
    t7 = (uintptr_t)((void *)(*out_ecx));
    t8 = (*out_edx);
    if (((uint8_t)t6) == 0u)
    {
        ecx = t7;
        edx = t8;
        goto L_10202a7d;
    }
    eax = t6;
    return ((uint32_t)eax) & 0xffffff00u;
L_10202a7d:;
    if (((struct o_10202a40_v8 *)esi)->a_0[5].f_0_4 == 0)
    {
        ebx = arg_0x4;
    }
    else
    {
        ebx = arg_0x4;
        t9 = ((struct o_10202a40_v8 *)esi)->a_0[7].f_c_1;
        arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)t9))) << 0);
        self->f_39 = (uint8_t)((uint8_t)t9);
        t10 = arg_0x4;
        *out_ebx = ebx;
        *out_edx = (uint32_t)ebx + 0x1au;
        (XI_AT(-36) CTkTarget_fn_101cb090((uint32_t)ebx + 0x1au, (uint32_t)arg2 + 7u, t10, (uintptr_t)(&self->f_39), (*out_eax), out_ecx, out_edx));
        t11 = (*out_edx);
        edx = t11;
    }
    if (((struct o_10202a40_v8 *)esi)->f_210 != 0u)
    {
        eax = esi + 0x214u;
        ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_250);
    }
    else
    {
        ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_250);
        eax = esi + 0x7cu;
    }
    *out_eax = eax;
    t12 = (uint32_t)(XI_AT(-40) YkWndFriendMenuMess_fn_101c9d50(0u, ((void *)(*out_ecx)), eax, ebx, 0u, 0u, 0u, (*out_eax), reg_ebp, (*out_ebx), reg_edi, reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, (*out_eax), 0x66u, ebx, arg2, eax, ecx, out_ecx, out_edx));
    *out_ebx = in_ebx;
    return (t12 & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkPartyListBaseSubA_OnDrawPrimitive_step_menu_raid2_call_helper_for_CTkBattleMode_CheckEnableAction(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a12) YkPartyListBaseSubA_OnDrawPrimitive_step_menu_raid2_call_helper_for_CTkBattleMode_CheckEnableAction((struct o_10202a40_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
