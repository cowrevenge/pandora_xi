/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10136450 */
#define XI_TYPED
#include "CTkEventMsg_OnInitialUpdatePrimitive_10136450.h"
#include "CTkMenuCtrlData_GetOrignalRect_1011a710.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"
#include "CTkSpoolMsgBase_DisableDraw_10136510.h"

void CTkEventMsg_OnInitialUpdatePrimitive(struct o_10136450_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_n23160 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_n23160 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    l_14.f_0 = (uintptr_t)(&self->f_38);
    t1 = self->f_8;
    t2 = (uint32_t)CTkMenuCtrlData_GetOrignalRect((struct o_1011a710_0 *)t1, (uintptr_t)(&self->f_38));
    t3 = (*out_ecx);
    l_14.f_0 = 0u;
    l_18.f_0 = 0u;
    l_1c.f_0 = 1u;
    t4 = ((uint32_t)t3 & 0xffff0000u) | ((uint16_t)(self->f_3e - self->f_3a));
    l_20.f_0 = t4;
    t5 = ((uint32_t)t4 & 0xffff0000u) | ((uint16_t)(((struct o_1012bd10_v218 *)g_1062193c)->f_32 + 0xeu));
    l_24.f_0 = t5;
    t6 = (t2 & 0xffff0000u) | self->f_3a;
    l_28.f_0 = t6;
    t7 = ((uint32_t)g_1062193c & 0xffff0000u) | self->f_38;
    l_2c.f_0 = t7;
    *out_eax = t6;
    *out_edx = t7;
    {
        l_1c.f_0 = 1u;
        pnx_callee_eax = (*out_eax);
        t8 = (XI_AT(-48) CTkMenuCtrlData_ResizeWindow(0u, (struct o_1011a5a0_1 *)self->f_8, t4, 0u, 0u, t7, t6, t5, reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, reg_ebp, reg_ebx, (*out_edi), (struct o_1011a5a0_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t9 = (*out_edx);
    t10 = self->f_48;
    self->f_54 = (uint16_t)0u;
    if (((uint8_t)t10) == 0u)
    {
        eax = ((uint32_t)t8 & 0xffffff00u) | t10;
        edx = t9;
    }
    else
    {
        l_14.f_0 = 0u;
        t11 = (uint32_t)((int16_t)self->f_4c);
        *(&l_8.f_4) = t11;
        l_18.f_0 = 0u;
        l_1c.f_0 = (uintptr_t)(&l_8);
        t12 = (uint32_t)((int16_t)self->f_4a);
        l_8.f_0 = t12;
        *out_edx = (uintptr_t)(&l_8);
        CTkMenuMng_fn_101602f0((struct o_101602f0_0 *)(&g_10621838), (uintptr_t)(&l_8), 0u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
        t13 = (*out_edx);
        t14 = *(&l_8.f_4);
        l_14.f_0 = t14;
        t15 = l_8.f_0;
        l_18.f_0 = t15;
        (XI_AT(-28) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)self->f_8, t15, t14, t14, reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, (*out_edi), (struct o_10119110_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t16 = self->f_8;
        ((struct o_10136450_v5 *)t16)->f_86 = (uint8_t)0u;
        t17 = self->f_8;
        ((struct o_10136450_v5 *)t17)->f_84 = (uint8_t)0u;
        eax = t17;
        edx = t16;
    }
    *out_edi = (uintptr_t)(&self->f_38);
    *out_edx = edx;
    (XI_AT(-20) CTkSpoolMsgBase_DisableDraw((struct o_10136510_0 *)self, eax));
    t18 = 0u;
    t19 = (*out_edx);
    l_14.f_0 = (uintptr_t)(&self->a_30[0]);
    (XI_AT(-24) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)self->f_8, (*out_edi), reg_esi, (uintptr_t)(&self->a_30[0]), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    *out_edi = in_edi;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEventMsg_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) CTkEventMsg_OnInitialUpdatePrimitive((struct o_10136450_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
