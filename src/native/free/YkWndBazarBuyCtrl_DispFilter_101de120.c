/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101de120.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBazarBuyCtrl_DispFilter_101de120.h"
#include "CTkEquip_CanEquipment_10132050.h"
#include "CTkEquip_IsEquipmentNo_10131fa0.h"

uint32_t YkWndBazarBuyCtrl_DispFilter(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (xi_ld8(self + (16)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_101de143;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(self + (16));
    if (arg1 == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_101de143;
    }
    if (xi_ld8(self + (17)) != xi_ld8(XI_PTR(unsigned char *, arg1) + (2)))
    {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (2)));
        goto L_101de143;
    }
    *out_edx = arg1;
    return 0x80804020u;
L_101de143: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (5328)) == 0u) goto L_101de195;
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (5328));
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_101de195;
    if (arg1 == 0u)
    {
        edx = arg1;
        goto L_101de177;
    }
    t1 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
    *out_edx = arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = CTkEquip_IsEquipmentNo(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781a8u))), t1, eax, 0u, (XI_GLOBAL(uint32_t, 0x105781a8u)), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t3 = in_edx;
    if ((uint8_t)t2 == 0u)
    {
        edx = t3;
        goto L_101de177;
    }
    edx = t3;
    *out_edx = edx;
    return 0x80509050u;
L_101de177: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = CTkEquip_CanEquipment(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781a8u))), arg2, 0u, (XI_GLOBAL(uint32_t, 0x105781a8u)), edx, edx, arg2, &pnx_callee_edx);
    t5 = in_edx;
    *out_edx = t5;
    return (-((uint8_t)t4 != 0u) & 0x100fc0u) - 0x7f7f7f80u;
L_101de195: ;
    *out_edx = arg1;
    return 0x80808080u;
    return eax;
}
