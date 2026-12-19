/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102101a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SellYnCallBack_102101a0.h"
#include "CTkItemCtrl_Open_1013a870.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "YkWndShop_get_sell_slot_value_1020fec0.h"
#include "gcShopSellReq_100f89d0.h"

uint32_t SellYnCallBack(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = in_eax;
        edx = xi_ld32(self + (8));
        goto L_10210255;
    }
    edx = xi_ld32(self + (8));
    if ((int32_t)(uint8_t)arg1 >= (int16_t)xi_ld16(self + (4)))
    {
        eax = (uint32_t)(int16_t)xi_ld16(self + (4));
        goto L_10210255;
    }
    if (xi_ld32(XI_PTR(unsigned char *, edx + (uint8_t)arg1 * 0x54u + 0x48u)) == 0u)
    {
        eax = (uint8_t)arg1 * 8u - (uint8_t)arg1;
        goto L_10210255;
    }
    esi = xi_ld32(XI_PTR(unsigned char *, edx + (uint8_t)arg1 * 0x54u + 0x48u));
    *out_edx = xi_ld16(XI_PTR(unsigned char *, esi) + (0));
    t1 = xi_ld16(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), t1, eax, in_ebp, in_ebx, in_edi, edx, esi, in_ebp, in_edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_edx);
    if (t2 == 0u)
    {
        eax = t2;
        edx = t3;
        goto L_10210255;
    }
    eax = t2;
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t4 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t5 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (32))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(eax)));
    t6 = (*out_edx);
    if (t5 == 0u)
    {
        eax = t5;
        edx = t6;
        goto L_10210255;
    }
    eax = t5;
    edx = t6;
    if (eax == 0x80404040u) goto L_10210255;
    if (xi_ld32(self + (20)) == 0u) goto L_1021022b;
    ecx = xi_ld32(self + (20));
    t7 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t8 = (YkWndShop_get_sell_slot_value(ecx, t7, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if ((int32_t)t8 >= 0)
    {
        edx = t10;
        goto L_1021022b;
    }
    ecx = t9;
    edx = t10;
    t11 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (2));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t12 = gcShopSellReq(t11, 1u, &pnx_callee_eax);
    t13 = (*out_edx);
    *out_edx = t13;
    return (t12 & 0xffffff00u) | 1u;
L_1021022b: ;
    xi_st8(self + (16), (uint8_t)(1u));
    t14 = xi_ld8(XI_PTR(unsigned char *, esi) + (2));
    xi_st8(self + (17), (uint8_t)((uint8_t)t14));
    t15 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    *out_eax = t15;
    *out_edx = (edx & 0xffffff00u) | t14;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t16 = (CTkItemCtrl_Open(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578200u))), 1u, t15, 0x10210260u, esi, 0u, in_ebx, in_edi, edx, esi, in_zf, in_ebx, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_esi), 0u);
    t17 = (*out_edx);
    *out_edx = t17;
    return (t16 & 0xffffff00u) | 1u;
L_10210255: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
