/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013f460 */
#define XI_TYPED
#include "CTkLootMenu_OnKeyDown_1013f460.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkLootMenu_CTkLootMenu_DestroyMenu_1013f3a0.h"
#include "CTkLootMenu_count_items_101cba80.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "gcItemOneSpeaceGet_100eb800.h"
#include "gcItemTrophyAbsenceSet_100ebd10.h"
#include "gcItemTrophyEntrySet_100ebc90.h"

uintptr_t CTkLootMenu_OnKeyDown(struct o_1013f460_0 *self, uintptr_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    void *t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_1013f460_v48 *t8;
    uintptr_t t9;
    l_4.f_0 = in_esi;
    if (((uint16_t)arg1) != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1013f521;
    }
    if (((uint32_t)((int16_t)arg2)) == 1u)
    {
        goto L_1013f495;
    }
    if (((uint32_t)((int16_t)arg2)) != 2u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 2u;
        edx = in_edx;
        goto L_1013f51a;
    }
    t1 = ((((uint32_t)((int16_t)arg2)) - 2u) & 0xffffff00u) | self->f_22;
    l_8.f_0 = t1;
    *out_edx = in_edx;
    t2 = gcItemTrophyAbsenceSet(((void *)(*out_ecx)), t1, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (XI_AT(-8) CTkLootMenu_CTkLootMenu_DestroyMenu((*out_eax), out_edx));
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
L_1013f495:;
    t6 = self->f_1c;
    l_8.f_0 = t6;
    *out_edx = in_edx;
    t7 = (uintptr_t)g_10621808;
    t8 = ((struct o_1013f460_v48 *)(XI_AT(-12) CTkItemData_GetItemDataMenber(0u, t7, t6, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_ebp, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t9 = (uintptr_t)((void *)(*out_ecx));
    t10 = (*out_edx);
    if (t8 == 0)
    {
        edx = t10;
        goto L_1013f4e0;
    }
    eax = (uintptr_t)t8;
    ecx = t9;
    if (((int8_t)((*((uint32_t *)((struct o_1013f460_v48 *)eax)->f_14bc)) >> 8u)) >= 0)
    {
        edx = ((struct o_1013f460_v48 *)eax)->f_14bc;
        goto L_1013f4e0;
    }
    edx = ((struct o_1013f460_v48 *)eax)->f_14bc;
    eax = *((uint32_t *)((struct o_1013f460_v48 *)eax)->f_14bc);
    t11 = (((uint32_t)eax) & 0xffff0000u) | self->f_1c;
    l_8.f_0 = t11;
    *out_edx = edx;
    t12 = CTkLootMenu_count_items(((void *)(*out_ecx)), t11, (struct o_10004f10_18 *)(*out_eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    t13 = (*out_edx);
    if (((uint8_t)t12) == 0u)
    {
        edx = t13;
        goto L_1013f4e0;
    }
    edx = t13;
    l_8.f_0 = 0x7eu;
    *out_edx = edx;
    t14 = (XI_AT(-12) ChatLog_AddMessage7Code37B((uintptr_t)g_10578158, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, 0x7eu, 0x7eu >> 8, 0x7eu >> 16, &pnx_callee_eax, out_edx));
    t15 = (*out_edx);
    *out_edx = t15;
    t16 = (XI_AT(-8) CTkLootMenu_CTkLootMenu_DestroyMenu((*out_eax), out_edx));
    t17 = (*out_edx);
    *out_esi = l_4.f_0;
    *out_edx = t17;
    return t16;
L_1013f4e0:;
    l_8.f_0 = (uintptr_t)(&arg_at_4);
    *out_ecx = (uintptr_t)(&arg_at_4);
    *out_edx = edx;
    t18 = gcItemOneSpeaceGet((void *)((struct o_10001520_v178 *)(*out_ecx)), (uintptr_t)(&arg_at_4), reg_ebx, (*out_edx), out_ecx, out_edx);
    t19 = ((void *)(*out_ecx));
    t20 = (*out_edx);
    if (((uint8_t)t18) != 0u)
    {
        eax = t18;
        ecx = (uintptr_t)t19;
        goto L_1013f509;
    }
    edx = t20;
    l_8.f_0 = 0x7du;
    *out_edx = edx;
    t21 = (XI_AT(-12) ChatLog_AddMessage7Code37B((uintptr_t)g_10578158, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, 0x7du, 0x7du >> 8, 0x7du >> 16, &pnx_callee_eax, out_edx));
    t22 = (*out_edx);
    *out_edx = t22;
    t23 = (XI_AT(-8) CTkLootMenu_CTkLootMenu_DestroyMenu((*out_eax), out_edx));
    t24 = (*out_edx);
    *out_esi = l_4.f_0;
    *out_edx = t24;
    return t23;
L_1013f509:;
    l_8.f_0 = arg1;
    t25 = (((uint32_t)eax) & 0xffffff00u) | self->f_22;
    l_c.f_0 = t25;
    *out_edx = arg1;
    t26 = (XI_AT(-16) gcItemTrophyEntrySet(((void *)ecx), t25, arg1, reg_ebx, (uint32_t)(*out_edx), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t27 = (uint32_t)(*out_edx);
    eax = t26;
    edx = t27;
L_1013f51a:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t28 = (XI_AT(-8) CTkLootMenu_CTkLootMenu_DestroyMenu((*out_eax), out_edx));
    t29 = (*out_edx);
    eax = t28;
    edx = t29;
L_1013f521:;
    *out_edx = edx;
    return eax;
}

#undef arg_at_4
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkLootMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a9) CTkLootMenu_OnKeyDown((struct o_1013f460_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
