/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f06e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlList_item_row_is_selectable_101f06e0.h"
#include "CTkEquip_IsEquipment_10131f10.h"
#include "CTkEquip_IsEquipment_wrapper_101cc3a0.h"
#include "KmItem_fn_101cc3e0_101cc3e0.h"
#include "YkWndItemUse_get_use_count_1015b6f0.h"
#include "YkWndItemUse_get_use_target_1015b6c0.h"
#include "gcGroupComlinkActiveGet_100e9730.h"

uint32_t YkWndItemCtrlList_item_row_is_selectable(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
uint32_t eax;
    uint32_t ecx;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-16)));
    t1 = KmItem_fn_101cc3e0(in_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        edx = t2;
        goto L_101f06fb;
    }
    edx = t2;
    *out_edx = edx;
    return 0x80404040u;
L_101f06fb: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t3 = YkWndItemUse_get_use_count(XI_CAST(unsigned char *, arg2));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if ((uint8_t)t3 == 0u)
    {
        eax = t3;
        edx = t5;
        goto L_101f072a;
    }
    ecx = t4;
    edx = t5;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
    t6 = CTkEquip_IsEquipment_wrapper(XI_CAST(unsigned char *, ecx), arg1, 0u, machine_eax, edx, (uint32_t *)(uintptr_t)(out_ecx));
    t7 = (*out_edx);
    if ((uint8_t)t6 == 0u)
    {
        eax = t6;
        edx = t7;
        goto L_101f072a;
    }
    edx = t7;
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_edx = edx;
    return 0x80407090u;
L_101f072a: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    t8 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (2));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t9 = CTkEquip_IsEquipment(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781a8u))), t8, 0u, 0u, edx, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    if ((uint8_t)t9 == 0u) goto L_101f074c;
    edx = t10;
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_edx = edx;
    return 0x80509050u;
L_101f074c: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-5))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-5));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t11 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-5)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), 1u, eax, (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if ((uint8_t)t11 == 0u)
    {
        ecx = t12;
        goto L_101f0791;
    }
    eax = t11;
    ecx = t12;
    edx = t13;
    if (xi_ld8(pnx_sp0 + (-5)) != xi_ld8(XI_PTR(unsigned char *, arg1) + (2)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (2));
        goto L_101f0791;
    }
    if ((uint8_t)xi_ld32(pnx_sp0 + (-4)) != (XI_GLOBAL(uint32_t, 0x10663780u)))
    {
        ecx = (uint8_t)xi_ld32(pnx_sp0 + (-4));
        goto L_101f0791;
    }
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_edx = edx;
    return 0x80509050u;
L_101f0791: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-5))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t14 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, ecx), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-5)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), 2u, eax, (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if ((uint8_t)t14 == 0u)
    {
        edx = t16;
        goto L_101f07d6;
    }
    eax = t14;
    ecx = t15;
    edx = t16;
    if (xi_ld8(pnx_sp0 + (-5)) != xi_ld8(XI_PTR(unsigned char *, arg1) + (2))) goto L_101f07d6;
    if ((uint8_t)xi_ld32(pnx_sp0 + (-4)) != (XI_GLOBAL(uint32_t, 0x10663780u)))
    {
        edx = (uint8_t)xi_ld32(pnx_sp0 + (-4));
        goto L_101f07d6;
    }
    edx = (uint8_t)xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_edx = edx;
    return 0x80509050u;
L_101f07d6: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t17 = YkWndItemUse_get_use_target(XI_CAST(unsigned char *, arg2));
    t18 = (*out_edx);
    if ((uint8_t)t17 != 0u)
    {
        edx = t18;
        goto L_101f0801;
    }
    edx = t18;
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (5300))) + (0)) == 8u) goto L_101f0801;
    eax = (xi_ld32(XI_PTR(unsigned char *, arg2) + (5300)) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (5300))) + (0));
    if ((uint16_t)eax == 0x16u) goto L_101f0801;
    if ((uint16_t)eax != 0x17u)
    {
        eax = 0x80808080u;
        goto L_101f0806;
    }
L_101f0801: ;
    eax = 0x80909040u;
L_101f0806: ;
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_edx = edx;
    return eax;
    return eax;
}
