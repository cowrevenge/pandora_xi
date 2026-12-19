/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f2de0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemUse_OnInitialUpdatePrimitive_101f2de0.h"
#include "CTkEquip_IsEquipment_wrapper_101cc3a0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "YkWndItemUse_get_use_count_1015b6f0.h"
#include "YkWndItemUse_get_use_target_1015b6c0.h"
#include "YkWndItem_GetCurData_101f1120.h"
#include "player_can_use_item_gate_10097d50.h"

void YkWndItemUse_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = YkWndItem_GetCurData(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))));
    t2 = (*out_edx);
    xi_st32(self + (20), (uint32_t)(t1));
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_101f2e6f;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    t3 = (XI_GLOBAL(uint32_t, 0x10621808u));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t4 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, t3), xi_ld16(XI_PTR(unsigned char *, eax) + (0)), eax, in_ebp, in_ebx, edi, edx, in_esi, in_ebp, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0u)
    {
        eax = t4;
        edx = t6;
        goto L_101f2e6f;
    }
    ecx = t5;
    edx = t6;
    edi = t4;
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (5300)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (5300));
        goto L_101f2e32;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (5300));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t7 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 1u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), edi, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 2u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), edi, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t10 = (*out_edx);
    *out_edx = t10;
    return;
L_101f2e32: ;
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) == 8u) goto L_101f2e7b;
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (0));
    if ((uint16_t)eax == 0x16u) goto L_101f2e7b;
    if ((uint16_t)eax == 0x17u) goto L_101f2e7b;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t11 = YkWndItemUse_get_use_target(XI_CAST(unsigned char *, edi));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if ((uint8_t)t11 != 0u)
    {
        ecx = t12;
        edx = t13;
        goto L_101f2e7b;
    }
    edx = t13;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t14 = YkWndItemUse_get_use_count(XI_CAST(unsigned char *, edi));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if ((uint8_t)t14 == 0u)
    {
        eax = t14;
        edx = t16;
        goto L_101f2e6f;
    }
    ecx = t15;
    t17 = xi_ld32(self + (20));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    t18 = CTkEquip_IsEquipment_wrapper(XI_CAST(unsigned char *, ecx), t17, 0u, (*out_eax), t17, (uint32_t *)(uintptr_t)(out_ecx));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if ((uint8_t)t18 != 0u)
    {
        ecx = t19;
        edx = t20;
        goto L_101f2e7b;
    }
    eax = t18;
    edx = t20;
L_101f2e6f: ;
    *out_edx = edx;
    t21 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t21), 5u, 1u, eax, t21, edi, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    ecx = t22;
    edx = t23;
L_101f2e7b: ;
    if (xi_ld32(self + (20)) == 0u)
    {
        eax = xi_ld32(self + (20));
        goto L_101f2e90;
    }
    eax = xi_ld32(self + (20));
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (8)) != 0u) goto L_101f2e90;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (8));
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) != 0xffffu) goto L_101f2e9c;
L_101f2e90: ;
    *out_edx = edx;
    t24 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t24), 5u, 2u, eax, t24, edi, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t25 = (*out_ecx);
    t26 = (*out_edx);
    ecx = t25;
    edx = t26;
L_101f2e9c: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t27 = player_can_use_item_gate();
    t28 = (*out_edx);
    if ((uint8_t)t27 == 0u)
    {
        eax = t27;
        edx = t28;
    }
    else
    {
        eax = t27;
        edx = t28;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t29 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 1u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), edi, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t30 = (*out_edx);
        eax = t29;
        edx = t30;
    }
    *out_edx = edx;
    return;
}
