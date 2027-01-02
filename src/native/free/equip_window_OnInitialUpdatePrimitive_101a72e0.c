/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a72e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "equip_window_OnInitialUpdatePrimitive_101a72e0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "equip_window_OnInitialUpdatePrimitive_step_GetButtonLocate_101a7040.h"
#include "player_can_use_item_gate_10097d50.h"
#include "style_lock_cooldown_elapsed_101a7d00.h"

uintptr_t equip_window_OnInitialUpdatePrimitive(struct o_101a72e0_0 *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint16_t *)(uintptr_t)(xi_my + (-16)))
#define l_e (*(uint16_t *)(uintptr_t)(xi_my + (-14)))
#define l_c (*(uint16_t *)(uintptr_t)(xi_my + (-12)))
#define l_a (*(uint16_t *)(uintptr_t)(xi_my + (-10)))
#define l_8 (*(struct o_1007eb60_v100 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    uint16_t l_10;
    uint16_t l_e;
    uint16_t l_c;
    uint16_t l_a;
    struct o_1007eb60_v100 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    struct o_1012bf60_v5 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_edi;
    if (g_106627cc == 0)
    {
        eax = (uintptr_t)g_106627cc;
        ecx = (uintptr_t)self;
        edx = in_edx;
        ebp = in_ebp;
        esi = in_esi;
    }
    else
    {
        l_1c.f_0 = in_ebp;
        l_20.f_0 = in_esi;
        l_24.f_0 = (uintptr_t)(&l_10);
        t1 = *(struct o_1012bf60_v5 **)((unsigned char *)self + XI_BY(0x8, 0x10));
        l_10 = (uint16_t)0u;
        l_e = (uint16_t)0u;
        l_c = (uint16_t)0u;
        l_a = (uint16_t)0u;
        *out_edx = in_edx;
        t2 = (XI_AT(-40) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t1, (*out_edi), (*out_esi), (uintptr_t)(&l_10), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
        t3 = (*out_edx);
        l_24.f_0 = (uintptr_t)(&l_8);
        *out_ebx = 0u;
        *out_edi = (uintptr_t)self;
        (XI_AT(-40) equip_window_OnInitialUpdatePrimitive_step_GetButtonLocate((struct o_101a7040_0 *)g_106627cc, (struct o_100679e0_0 *)(&l_8)));
        l_24.f_0 = (uintptr_t)(&l_10);
        *out_edx = (uintptr_t)(&l_10);
        t4 = l_8.f_0;
        t5 = l_10;
        t6 = l_c;
        t7 = l_a;
        t8 = l_e;
        (XI_AT(-40) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)g_106627cc->f_8, (*out_edi), (*out_esi), (uintptr_t)(&l_10), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
        t9 = (*out_edx);
        if (((int32_t)(*(&l_8.f_4))) <= ((int32_t)(((uint32_t)((int16_t)l_a)) - (((uint32_t)((int16_t)t7)) - ((uint32_t)((int16_t)t8))))))
        {
            eax = ((uint32_t)((int16_t)l_a)) - (((uint32_t)((int16_t)t7)) - ((uint32_t)((int16_t)t8)));
            ecx = *(&l_8.f_4);
            edx = t9;
            ebp = (t4 + ((uint32_t)((int16_t)t5))) - ((uint32_t)((int16_t)t6));
        }
        else
        {
            eax = ((uint32_t)((int16_t)l_a)) - (((uint32_t)((int16_t)t7)) - ((uint32_t)((int16_t)t8)));
            edx = t9;
            ebp = (t4 + ((uint32_t)((int16_t)t5))) - ((uint32_t)((int16_t)t6));
            ecx = eax;
        }
        l_24.f_0 = ecx;
        l_28.f_0 = ebp;
        *out_edx = edx;
        t10 = (uintptr_t)(*(struct o_1012bf60_v5 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
        t11 = (XI_AT(-44) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)t10, ebp, ecx, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (struct o_10119110_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t12 = (*out_ecx);
        t13 = (*out_edx);
        eax = t11;
        ecx = t12;
        edx = t13;
        ebp = l_1c.f_0;
        esi = l_20.f_0;
    }
    if (g_106627e8 == 0)
    {
        l_1c.f_0 = 4u;
        l_20.f_0 = 5u;
        *out_eax = eax;
        *out_edx = edx;
        t14 = (uintptr_t)(*(struct o_1012bf60_v5 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
        t15 = (XI_AT(-36) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t14, 5u, 4u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t16 = (*out_ecx);
        t17 = (*out_edx);
        eax = t15;
        ecx = t16;
        edx = t17;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t18 = (uint32_t)style_lock_cooldown_elapsed();
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if (((uint8_t)t18) == 0u)
    {
        eax = t18;
        edx = t20;
        goto L_101a739c;
    }
    eax = t18;
    ecx = t19;
    edx = t20;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t21 = player_can_use_item_gate();
    t22 = (*out_edx);
    if (((uint8_t)t21) == 0u)
    {
        eax = t21;
        edx = t22;
        goto L_101a73a8;
    }
    eax = t21;
    edx = t22;
L_101a739c:;
    l_1c.f_0 = 8u;
    l_20.f_0 = 5u;
    *out_eax = eax;
    *out_edx = edx;
    t23 = (XI_AT(-36) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)(*(struct o_1012bf60_v5 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 5u, 8u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t24 = (*out_edx);
    eax = t23;
    edx = t24;
L_101a73a8:;
    *out_ebx = l_14.f_0;
    *out_esi = esi;
    *out_edi = l_18.f_0;
    *out_ebp = (uint32_t)ebp;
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
#undef l_8
#undef l_a
#undef l_c
#undef l_e

/* the judge's shim includes this file and calls it with 32-bit words */
#define equip_window_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a6) equip_window_OnInitialUpdatePrimitive((struct o_101a72e0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
