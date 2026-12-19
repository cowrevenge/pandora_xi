/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f2ec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemUse_OnDrawCalc_101f2ec0.h"
#include "CTkEquip_IsEquipment_wrapper_101cc3a0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkItemInfo_CTkItemInfo_show_for_item_1013e2f0.h"
#include "CTkMenuCtrlData_GetButtonStatus_10118bc0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "YkWndItemUse_get_use_count_1015b6f0.h"
#include "YkWndItemUse_get_use_target_1015b6c0.h"
#include "YkWndItem_GetCurData_101f1120.h"
#include "player_can_use_item_gate_10097d50.h"

void YkWndItemUse_OnDrawCalc(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_14;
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
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = YkWndItem_GetCurData(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
        ebx = t1;
        goto L_101f2edb;
    }
    eax = t1;
    edx = t2;
    ebx = t1;
    if (ebx == xi_ld32(self + (20))) goto L_101f2eeb;
L_101f2edb: ;
    t3 = xi_ld32(self + (8));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t4 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t3, 1u, t3, (*out_edx), (*out_edx), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
L_101f2eeb: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t6 = (CTkItemInfo_CTkItemInfo_show_for_item(XI_CAST(struct CTkItemInfo *, (XI_GLOBAL(uint32_t, 0x10578204u))), ebx, 1u, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_edx);
    if (ebx == 0u)
    {
        eax = t6;
        edx = t7;
        goto L_101f2fc5;
    }
    eax = t6;
    edx = t7;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t8 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), xi_ld16(XI_PTR(unsigned char *, ebx) + (0)), eax, in_ebp, ebx, edi, edx, in_esi, in_ebp, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = (*out_edx);
    if (t8 == 0u)
    {
        eax = t8;
        edx = t9;
        goto L_101f2fa2;
    }
    edx = t9;
    edi = t8;
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (5300)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (5300));
        goto L_101f2f44;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (5300));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t10 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 1u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), edi, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t11 = (*out_edx);
    *out_edx = t11;
    t12 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 2u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), edi, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t13 = (*out_edx);
    *out_edx = t13;
    return;
L_101f2f44: ;
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) == 8u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (0));
        goto L_101f2f87;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (0));
    if ((uint16_t)eax == 0x16u) goto L_101f2f87;
    if ((uint16_t)eax == 0x17u) goto L_101f2f87;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t14 = YkWndItemUse_get_use_target(XI_CAST(unsigned char *, edi));
    t15 = (*out_edx);
    if ((uint8_t)t14 != 0u)
    {
        eax = t14;
        edx = t15;
        goto L_101f2f87;
    }
    eax = t14;
    edx = t15;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t16 = YkWndItemUse_get_use_count(XI_CAST(unsigned char *, edi));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if ((uint8_t)t16 == 0u)
    {
        eax = t16;
        edx = t18;
        goto L_101f2f81;
    }
    eax = t16;
    ecx = t17;
    t19 = xi_ld32(self + (20));
    *out_ebx = ebx;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    t20 = CTkEquip_IsEquipment_wrapper(XI_CAST(unsigned char *, ecx), t19, 0u, (*out_eax), t19, (uint32_t *)(uintptr_t)(out_ecx));
    t21 = (*out_edx);
    if ((uint8_t)t20 != 0u)
    {
        eax = t20;
        edx = t21;
        goto L_101f2f87;
    }
    eax = t20;
    edx = t21;
L_101f2f81: ;
    loc_14 = 5u;
L_101f2f9a: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t24 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), loc_14, 1u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), edi, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
L_101f2fa2: ;
    if (xi_ld8(XI_PTR(unsigned char *, ebx) + (8)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx) + (8));
        goto L_101f2fc5;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx) + (8));
    if (xi_ld16(XI_PTR(unsigned char *, ebx) + (0)) == 0xffffu) goto L_101f2fc5;
    *out_eax = eax;
    *out_edx = edx;
    t26 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t27 = CTkMenuCtrlData_GetButtonStatus(XI_CAST(unsigned char *, t26), 2u, edi, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if (t27 != 5u)
    {
        eax = t27;
        ecx = t28;
        edx = t29;
        goto L_101f2fd1;
    }
    eax = t27;
    edx = t29;
    loc_14 = 0xbu;
L_101f2fc9: ;
    *out_eax = eax;
    *out_edx = edx;
    t30 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t31 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t30), loc_14, 2u, eax, t30, edi, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t32 = (*out_ecx);
    t33 = (*out_edx);
    eax = t31;
    ecx = t32;
    edx = t33;
L_101f2fd1: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t34 = player_can_use_item_gate();
    t35 = (*out_edx);
    if ((uint8_t)t34 == 0u)
    {
        eax = t34;
        edx = t35;
    }
    else
    {
        eax = t34;
        edx = t35;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t36 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 1u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), edi, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t37 = (*out_edx);
        eax = t36;
        edx = t37;
    }
    *out_ebx = in_ebx;
    *out_edx = edx;
    return;
L_101f2f87: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t22 = CTkMenuCtrlData_GetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 1u, edi, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t23 = (*out_edx);
    if (t22 != 5u)
    {
        eax = t22;
        edx = t23;
        goto L_101f2fa2;
    }
    eax = t22;
    edx = t23;
    loc_14 = 0xbu;
    goto L_101f2f9a;
L_101f2fc5: ;
    loc_14 = 5u;
    goto L_101f2fc9;
}
