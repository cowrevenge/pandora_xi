/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10206a90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPlant_ask_stop_confirm_10206a90.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

void YkWndPlant_ask_stop_confirm(uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xcu, 0x31u);
    t2 = machine_edx;
    *out_edx = t2;
    t3 = (XI_GLOBAL(uint32_t, 0x10664520u));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (0)));
    t4 = menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, t3), 0x102069f0u, 0u, t1, 0u, 0u, 1u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edx);
    t5 = in_ecx;
    t6 = machine_edx;
    *out_ecx = t5;
    *out_edx = t6;
    t7 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100a1860u)(0x4du);
    t8 = in_ecx;
    t9 = machine_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x100a1860u)(0x56u);
    return;
}
