/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ed090.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndGuildSellCtrl_DispFilter_101ed090.h"
#include "CTkEquip_IsEquipment_10131f10.h"
#include "YkWndGuildSellCtrl_SearchSell_101ed070.h"

uint32_t YkWndGuildSellCtrl_DispFilter(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (xi_ld16(self + (18)) == 0u) goto L_101ed0ad;
    eax = (in_eax & 0xffff0000u) | xi_ld16(self + (18));
    if ((uint16_t)eax == xi_ld16(XI_PTR(unsigned char *, arg1) + (0))) goto L_101ed0ad;
    return 0u;
L_101ed0ad: ;
    if ((int32_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (0)) < 513)
    {
        eax = xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
        goto L_101ed0ca;
    }
    eax = xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
    if ((int32_t)eax > 515) goto L_101ed0ca;
    return 0x80404040u;
L_101ed0ca: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (8)) != 0x19u) goto L_101ed0da;
    return 0x80404040u;
L_101ed0da: ;
    t1 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (2));
    *out_eax = t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = CTkEquip_IsEquipment(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781a8u))), t1, 0u, 0u, in_edx, (pnx_esp - 0xcu), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    if ((uint8_t)t2 == 0u) goto L_101ed0f9;
    edx = t3;
    *out_edx = edx;
    return 0x80404040u;
L_101ed0f9: ;
    if ((xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (5308))) + (0)) >> 8u & 0x10u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (5308))) + (0));
        edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (5308));
        goto L_101ed114;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (5308));
    *out_edx = edx;
    return 0x80404040u;
L_101ed114: ;
    t4 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
    *out_eax = t4;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t5 = (uint32_t)(uintptr_t)((YkWndGuildSellCtrl_SearchSell((uint32_t)(uintptr_t)(self), 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if ((uint8_t)t5 != 0u)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        goto L_101ed12d;
    }
    edx = t7;
    *out_edx = edx;
    return 0x80404040u;
L_101ed12d: ;
    if (xi_ld8(self + (16)) == 0u) goto L_101ed143;
    eax = (eax & 0xffffff00u) | xi_ld8(self + (16));
    if (xi_ld8(self + (17)) == xi_ld8(XI_PTR(unsigned char *, arg1) + (2)))
    {
        eax = 0x80804020u;
        goto L_101ed148;
    }
L_101ed143: ;
    eax = 0x80808080u;
L_101ed148: ;
    *out_edx = edx;
    return eax;
    return eax;
}
