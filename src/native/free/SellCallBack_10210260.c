/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10210260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SellCallBack_10210260.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

void SellCallBack(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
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
    if ((int32_t)arg1 <= 0) goto L_1021028d;
    t1 = (XI_GLOBAL(uint32_t, 0x10664514u));
    XI_GLOBAL(uint32_t, 0x10664504u) = (uint32_t)(arg1);
;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t2 = menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, t1), 0x102102b0u, arg2, 0u, 0u, 0u, 1u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edx);
    t3 = machine_edx;
    *out_edx = t3;
    return;
L_1021028d: ;
    t4 = (XI_GLOBAL(uint32_t, 0x1066451cu));
    XI_GLOBAL(uint32_t, 0x10664504u) = (uint32_t)(0xffffffffu);
;
    xi_st8(XI_PTR(unsigned char *, t4) + (16), (uint8_t)(0u));
    return;
}
