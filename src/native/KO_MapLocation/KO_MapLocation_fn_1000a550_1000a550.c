/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000a550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_MapLocation_fn_1000a550_1000a550.h"
#include "KO_MapLocation_fn_1000a5a0_1000a5a0.h"

void KO_MapLocation_fn_1000a550(struct KO_MapLocation *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x24u;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x3f800000u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x28u);
    (KO_MapLocation_fn_1000a5a0(XI_CAST(struct KO_MapLocation *, (uint32_t)(((uint32_t)(uintptr_t)(self)))), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), arg1, arg2, arg3, 0xffffffffu, 0u, (pnx_sp0_src - 0x28u), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx), pnx_callee_eax);
    return;
}
