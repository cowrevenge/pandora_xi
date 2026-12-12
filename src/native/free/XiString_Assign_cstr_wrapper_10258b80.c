/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10258b80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiString_Assign_cstr_wrapper_10258b80.h"
#include "XiString_Assign_cstr_1018d430.h"

void XiString_Assign_cstr_wrapper(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_eax = arg1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((XiString_Assign_cstr(arg1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), 0u), 0u));
    t2 = machine_edx;
    *out_edx = t2;
    (XiString_Assign_cstr(arg2, (uint32_t)(uintptr_t)(self + 0x10u), 0u), 0u);
    t3 = machine_edx;
    *out_edx = t3;
    return;
}
