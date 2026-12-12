/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10312c57.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10312c57_10312c57.h"
#include "fn_10311ecf_10311ecf.h"

void fn_10312c57(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx)
{
    unsigned char pnx_frame[124];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 84;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x49u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (-56), xi_ld32(pnx_sp0 + (-36)));
    t1 = fn_10311ecf(arg1);
    t2 = in_ecx;
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t1 << 1u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-40)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1031a1c2u)((uint32_t)(uintptr_t)(pnx_sp0 + (-36)), arg2, (uint32_t)(uintptr_t)(pnx_sp0 + (12)));
    return;
}
