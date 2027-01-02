/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101338f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkInspect_showItemInfo_101338f0.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "CTkItemInfo_CTkItemInfo_do_reset_state_1013e200.h"
#include "CTkItemInfo_CTkItemInfo_show_for_item_1013e2f0.h"
#include "CTkItemInfo_OpenInfo_1013e410.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "equip_slot_index_from_id_10131680.h"

uintptr_t CTkInspect_showItemInfo(uintptr_t self, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_10005a40_v6162 *t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = ((uint32_t)self & 0xffff0000u) | (*(struct o_100c3160_0 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_4c;
    *out_edx = in_edx;
    t2 = (uintptr_t)(*(struct o_100c3160_0 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
    t3 = equip_slot_index_from_id(t1, out_edx);
    t4 = (*out_edx);
    if (((struct o_101338f0_0 *)self)->f_14f != 0xffu)
    {
        edx = t4;
        edi = t3;
        goto L_10133956;
    }
    eax = ((uint32_t)t3 & 0xffffff00u) | ((struct o_101338f0_0 *)self)->f_14f;
    edx = t4;
    edi = t3;
    if (((int16_t)edi) >= 0)
    {
        goto L_10133956;
    }
    t5 = ((struct o_100b9d90_v220 *)g_10578204)->f_8;
    *out_edx = t5;
    t6 = g_10578204;
    t7 = (XI_AT(-20) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t5, 1u, eax, (*out_edx), &pnx_callee_eax, out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    (CTkItemInfo_fn_1013bf40((struct o_1013bf40_0 *)t6, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t9 = (*out_edx);
    t10 = g_10663484;
    ((struct o_101336d0_v34 *)t10)->f_16 = (uint8_t)1u;
    ((struct o_101336d0_v34 *)t10)->f_17 = (uint8_t)0x73u;
    *out_edx = t9;
    {
        pnx_callee_eax = (*out_eax);
        t11 = (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, (*out_edi), reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)(*out_edi), reg_esi, (uintptr_t)(&g_1036f868), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t12 = (*out_edx);
    *out_edx = t12;
    return t11;
L_10133956:;
    t13 = ((struct o_101336d0_v34 *)g_10663484)->f_8;
    (XI_AT(-20) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t13, 1u, g_10663484, (*out_edx), &pnx_callee_eax, out_edx));
    t14 = (*out_ecx);
    if (((struct o_101338f0_0 *)self)->f_14f == 0xffu)
    {
        goto L_1013399f;
    }
    ecx = t14;
    if (((struct o_101338f0_0 *)self)->a_22[(int32_t)((uint32_t)((int16_t)edi))] == 0u)
    {
        eax = 0u;
        edx = (uint32_t)((int16_t)edi);
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_101338f0_0 *)self)->a_22[(int32_t)((uint32_t)((int16_t)edi))];
        edx = (uint32_t)((int16_t)edi);
        *out_edx = (uint32_t)edx;
        t15 = ((struct o_10005a40_v6162 *)CTkInspect_fn_100eb490(2u, ecx, out_edx));
        t16 = (*out_edx);
        eax = (uintptr_t)t15;
        edx = t16;
    }
    *out_edx = edx;
    t17 = CTkItemInfo_CTkItemInfo_show_for_item(g_10578204, (struct o_1013e2f0_1 *)((struct o_10005a40_v6162 *)eax), 0u, (uintptr_t)((struct o_10005a40_v6162 *)eax), (*out_edx), out_ecx, out_edx);
    t18 = (*out_edx);
    *out_edx = t18;
    return t17;
L_1013399f:;
    if (((struct o_100b9d90_v220 *)g_10578204)->f_8 == 0)
    {
        eax = ((struct o_100b9d90_v220 *)g_10578204)->f_8;
        ecx = g_10578204;
        goto L_101339cb;
    }
    ecx = g_10578204;
    t19 = ((struct o_101338f0_0 *)self)->a_98[(int32_t)((uint32_t)((int16_t)edi))].f_0;
    t20 = (((uint32_t)((int16_t)edi)) & 0xffff0000u) | ((struct o_101338f0_0 *)self)->a_78[(int32_t)((uint32_t)((int16_t)edi))];
    *out_edi = edi;
    *out_eax = t20;
    *out_edx = t19;
    t21 = CTkItemInfo_CTkItemInfo_do_reset_state((struct o_1013e200_0 *)ecx, 0u, t20, t19, 0u, (*out_eax), &pnx_callee_eax, out_ecx);
    t22 = (*out_edx);
    *out_edi = in_edi;
    *out_edx = t22;
    return t21;
L_101339cb:;
    t23 = ((uint32_t)eax & 0xffff0000u) | ((struct o_101338f0_0 *)self)->a_78[(int32_t)((uint32_t)((int16_t)edi))];
    *out_edi = edi;
    *out_edx = (uint32_t)((int16_t)edi);
    t24 = ((XI_AT(-40) CTkItemInfo_OpenInfo((struct o_1013e3b0_0 *)ecx, 0u, 0u, 0u, 0u, 0u, t23, 0u, reg_ebx, (*out_edi), reg_esi, in_zf, &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
    t25 = (*out_edx);
    *out_edi = in_edi;
    *out_edx = t25;
    return t24;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInspect_showItemInfo(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) CTkInspect_showItemInfo((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
