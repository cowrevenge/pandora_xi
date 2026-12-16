/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020fbf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndShopBuyCtrl_OnCalc_1020fbf0.h"
#include "CTkItemInfo_CTkItemInfo_show_for_item_1013e2f0.h"
#include "CTkItemInfo_OpenInfo_1013e410.h"
#include "gcShopItemList_100f8a80.h"

void YkWndShopBuyCtrl_OnCalc(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1020fbfau: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020fbfa;
    case 0x1020fc01u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020fc01;
    case 0x1020fc13u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020fc13;
    case 0x1020fc2eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_1020fc2e;
    case 0x1020fc35u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_1020fc35;
    case 0x1020fc49u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_1020fc49;
    case 0x1020fc51u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_1020fc51;
    case 0x1020fc55u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_1020fc55;
    case 0x1020fc59u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_1020fc59;
    case 0x1020fc70u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1020fc70;
    default: break;
    }
E_1020fbf0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    if ((XI_GLOBAL(uint32_t, 0x10578204u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10578204u));
        edx = in_edx;
        loc_4 = in_esi;
        goto L_1020fc70;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10578204u));
E_1020fbfa:
    if (xi_ld32(self + (8)) == 0u)
    {
        edx = in_edx;
        loc_4 = in_esi;
        goto L_1020fc70;
    }
    esi = xi_ld32(self + (8));
E_1020fc01:
    if ((int32_t)(uint8_t)arg_0x8 >= (int16_t)xi_ld16(self + (4)))
    {
        eax = (uint32_t)(int16_t)xi_ld16(self + (4));
        edx = (uint8_t)arg_0x8;
        loc_4 = in_esi;
        goto L_1020fc70;
    }
    edx = (uint8_t)arg_0x8;
E_1020fc13:
    t1 = xi_ld32(XI_PTR(unsigned char *, edx * 0x54u + esi + 0x48u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    *out_eax = edx * 8u - edx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
    xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-4)));
    t2 = gcShopItemList((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8)), t1, eax);
    t3 = machine_edx;
    eax = t2;
    edx = t3;
E_1020fc2e:
    if ((uint8_t)eax == 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        goto L_1020fc70;
    }
E_1020fc35:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u))) + (8)) == 0u)
    {
        eax = arg_0x8 + 0xcu;
        ecx = (XI_GLOBAL(uint32_t, 0x10578204u));
        edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u))) + (8));
        goto L_1020fc55;
    }
    eax = arg_0x8 + 0xcu;
    ecx = (XI_GLOBAL(uint32_t, 0x10578204u));
    edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u))) + (8));
E_1020fc49:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = (CTkItemInfo_CTkItemInfo_show_for_item(XI_CAST(struct CTkItemInfo *, ecx), eax, 0u, eax, ecx, machine_edx, machine_edx, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t5 = machine_edx;
    eax = t4;
    edx = t5;
E_1020fc51:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return;
L_1020fc55: ;
E_1020fc55:
    if (eax == 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
    }
    else
    {
E_1020fc59:
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
        t6 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (2));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t6));
        t7 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t7));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
        *out_edx = t6;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t8 = (CTkItemInfo_OpenInfo(XI_CAST(unsigned char *, ecx), 1u, t7, t6, 0u, 0u, 0u, 0u, 0u, 0u, machine_edx, esi, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t9 = machine_edx;
        eax = t8;
        edx = t9;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
    }
L_1020fc70: ;
E_1020fc70:
    *out_esi = loc_4;
    *out_edx = edx;
    return;
}
