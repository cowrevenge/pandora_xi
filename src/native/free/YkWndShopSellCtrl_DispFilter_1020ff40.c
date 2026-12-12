/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020ff40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndShopSellCtrl_DispFilter_1020ff40.h"
#include "CTkEquip_IsEquipment_10131f10.h"

uint32_t YkWndShopSellCtrl_DispFilter(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((int32_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (0)) < 513)
    {
        eax = xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
        goto L_1020ff65;
    }
    eax = xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
    if ((int32_t)eax > 515) goto L_1020ff65;
    return 0x80404040u;
L_1020ff65: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (8)) != 0x19u) goto L_1020ff75;
    return 0x80404040u;
L_1020ff75: ;
    t1 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (2));
    *out_eax = t1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = CTkEquip_IsEquipment(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781a8u))), t1, 0u, 0u, (XI_GLOBAL(uint32_t, 0x105781a8u)), in_edx, in_edx, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx);
    t3 = machine_edx;
    if ((uint8_t)t2 == 0u) goto L_1020ff94;
    edx = t3;
    *out_edx = edx;
    return 0x80404040u;
L_1020ff94: ;
    if ((xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (5308))) + (0)) >> 8u & 0x10u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (5308))) + (0));
        edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (5308));
        goto L_1020ffaf;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (5308));
    *out_edx = edx;
    return 0x80404040u;
L_1020ffaf: ;
    if (xi_ld8(self + (16)) == 0u) goto L_1020ffc5;
    eax = (eax & 0xffffff00u) | xi_ld8(self + (16));
    if (xi_ld8(self + (17)) == xi_ld8(XI_PTR(unsigned char *, arg1) + (2)))
    {
        eax = 0x80804020u;
        goto L_1020ffca;
    }
L_1020ffc5: ;
    eax = 0x80808080u;
L_1020ffca: ;
    *out_edx = edx;
    return eax;
    return eax;
}
