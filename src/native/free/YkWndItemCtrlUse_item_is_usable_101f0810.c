/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f0810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlUse_item_is_usable_101f0810.h"
#include "CTkEquip_IsEquipment_10131f10.h"
#include "CTkEquip_IsEquipment_wrapper_shared_step_100febe0.h"
#include "KmItem_fn_101cc3e0_101cc3e0.h"
#include "YkWndItemUse_get_use_target_1015b6c0.h"

uint32_t YkWndItemCtrlUse_item_is_usable(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = KmItem_fn_101cc3e0(in_eax, in_ecx, machine_edx);
    t2 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        edx = t2;
        goto L_101f0822;
    }
    edx = t2;
L_101f081b: ;
    *out_edx = edx;
    return 0u;
L_101f0822: ;
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (5300))) + (0)) == 8u) goto L_101f08a2;
    eax = (xi_ld32(XI_PTR(unsigned char *, arg2) + (5300)) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (5300))) + (0));
    if ((uint16_t)eax == 0x16u) goto L_101f08a2;
    if ((uint16_t)eax == 0x17u) goto L_101f08a2;
    t3 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (2));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t4 = CTkEquip_IsEquipment(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781a8u))), t3, (XI_GLOBAL(uint32_t, 0x10663780u)), 0u, (XI_GLOBAL(uint32_t, 0x105781a8u)), t3, t3, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx);
    t5 = machine_edx;
    if ((uint8_t)t4 == 0u)
    {
        edx = t5;
        goto L_101f088d;
    }
    edx = t5;
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (5404))) + (0)) == 0u) goto L_101f081b;
    t6 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
    *out_edx = t6;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t7 = (CTkEquip_IsEquipment_wrapper_shared_step(t6, arg1 + 0x10u, &pnx_callee_eax), 0u);
    t8 = machine_edx;
    *out_edx = t8;
    return (-((uint8_t)t7 != 0u) & 0x3050u) - 0x7fbfbfc0u;
L_101f088d: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t9 = YkWndItemUse_get_use_target(XI_CAST(unsigned char *, arg2));
    t10 = machine_edx;
    *out_edx = t10;
    return -((uint8_t)t9 != 0u) & 0x80909040u;
L_101f08a2: ;
    *out_edx = edx;
    return 0x80909040u;
    return eax;
}
