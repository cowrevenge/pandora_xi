/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101de0c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBazarBuyCtrl_GetHelp_101de0c0.h"
#include "fn_10312031_10312031.h"
#include "menu_itemctrl_fn_100e0350_100e0350.h"

uint32_t YkWndBazarBuyCtrl_GetHelp(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    int64_t q4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101de0e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101de0e7;
    case 0x101de10bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101de10b;
    default: break;
    }
E_101de0c0:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = (menu_itemctrl_fn_100e0350((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    q4 = (int64_t)cow_muls(0x51eb851fu, (uint16_t)t1);
    t5 = (uint32_t)((int32_t)cow_qhi(q4) >> 5u);
    if ((uint16_t)(t5 + (t5 >> 0x1fu)) == 0u)
    {
        eax = t5 >> 0x1fu;
        ecx = (uint16_t)t1;
        edx = t5 + (t5 >> 0x1fu);
        goto L_101de10b;
    }
    eax = t5 >> 0x1fu;
    ecx = (uint16_t)t1;
    edx = t5 + (t5 >> 0x1fu);
E_101de0e7:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint16_t)edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t6 = pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xau, 0x13u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    *out_edx = t8;
    fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)(self + 0x16u), t6, in_ebp, edx, in_esi, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t9;
    return (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x16u);
L_101de10b: ;
E_101de10b:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t10 = pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xeu, 0x2fu);
    t11 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t11;
    return t10;
    return eax;
}
