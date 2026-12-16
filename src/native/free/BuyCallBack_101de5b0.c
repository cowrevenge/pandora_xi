/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101de5b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "BuyCallBack_101de5b0.h"
#include "BuyYnCallBack_101de640.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"
#include "system_message_show_formatted_100a1ab0.h"

void BuyCallBack(uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[192];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 152;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_esi));
    if ((int32_t)arg1 <= 0) goto L_101de629;
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_edi));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
    eax = 0u;
    ecx = 0x15u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
    t1 = (XI_GLOBAL(uint32_t, 0x10663478u));
    t2 = (XI_GLOBAL(uint32_t, 0x1066347cu));
    xi_st16(pnx_sp0 + (-76), (uint16_t)(0x5eu));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint16_t)t1));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t2 * arg1));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
    xi_st32(pnx_sp0 + (-124), xi_ld32(pnx_sp0 + (-92)));
    system_message_show_formatted(0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-84)), in_df, eax, in_ebp, ecx, edi, in_edx, in_esi, edi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t3 = machine_edx;
    t4 = (XI_GLOBAL(uint32_t, 0x10664510u));
    XI_GLOBAL(uint16_t, 0x1066347au) = (uint16_t)((uint16_t)arg1);
;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0x101de640u));
    *out_eax = arg2;
    *out_edx = t3;
    t5 = menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, t4), 0x101de640u, arg2, 0u, 0u, 0u, 1u, 0u, 0u, 0u, 0u, 0u, 0u, edi, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edx);
    t6 = machine_edx;
    *out_edx = t6;
    return;
L_101de629: ;
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-88)));
    t7 = (BuyYnCallBack(0u, 0u, in_eax, in_ecx, machine_edx, machine_edx, &pnx_callee_edx), 0u);
    t8 = machine_edx;
    *out_edx = t8;
    return;
}
