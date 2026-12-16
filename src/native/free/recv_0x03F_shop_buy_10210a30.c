/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10210a30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x03F_shop_buy_10210a30.h"
#include "gcShopItemList_100f8a80.h"
#include "system_message_show_formatted_100a1ab0.h"

uint32_t recv_0x03F_shop_buy(uint32_t pnx_entry, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[168];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 128;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_58;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
;
    switch (pnx_entry)
    {
    case 0x10210a49u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_10210a49;
    case 0x10210a50u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_10210a50;
    case 0x10210a67u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_10210a67;
    case 0x10210a74u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_10210a74;
    case 0x10210a7bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_10210a7b;
    case 0x10210a93u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; goto E_10210a93;
    case 0x10210a96u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); goto E_10210a96;
    default: break;
    }
E_10210a30:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_esi));
    t1 = xi_ld16(XI_PTR(unsigned char *, arg_0xc) + (4));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = arg_0xc;
    xi_st32(pnx_sp0 + (-100), xi_ld32(pnx_sp0 + (-88)));
    t3 = gcShopItemList((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12)), t1, eax);
    t4 = machine_edx;
    eax = t3;
    edx = t4;
    esi = t2;
E_10210a49:
    if ((uint8_t)eax == 0u)
    {
        loc_58 = in_esi;
    }
    else
    {
E_10210a50:
        xi_st32(pnx_sp0 + (-92), (uint32_t)(in_edi));
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
        eax = 0u;
        ecx = 0x15u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) <= 1u)
        {
E_10210a74:
            xi_st16(pnx_sp0 + (-76), (uint16_t)(0xe7u));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
E_10210a67:
            xi_st16(pnx_sp0 + (-76), (uint16_t)(0xe6u));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
        }
E_10210a7b:
        xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
        t5 = xi_ld16(XI_PTR(unsigned char *, arg_0xc) + (12));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t5));
        *out_eax = arg_0xc;
        *out_edx = t5;
        t6 = arg_0xc;
        xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
        t7 = system_message_show_formatted(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)), in_df, eax, in_ebp, ecx, edi, edx, esi, edi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t8 = machine_edx;
        eax = t7;
        edx = t8;
E_10210a93:
        loc_58 = xi_ld32(pnx_sp0 + (-88));
    }
E_10210a96:
    *out_esi = loc_58;
    *out_edi = in_edi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
