/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100555b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoOtTask_OnMove_shared_step_100555b0.h"

void CMoOtTask_OnMove_shared_step(unsigned char *self, uint32_t arg, uint32_t sp0, uint32_t arg_0x4, uint32_t *out_eax)
{
    uint32_t addr = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
addr = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u));
    const uint32_t global_self = (XI_GLOBAL(uint32_t, 0x1047bc94u));

    /* Reproduce the original stack write and object write, including aliasing. */
    arg_0x4 = (uint32_t)(addr);
    xi_st32(XI_PTR(unsigned char *, addr) + (0), (uint32_t)(arg));

    /* The tail-called function sees [esp+4] after the above writes. */
    const uint32_t tail_arg = (addr == ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))) ? arg : addr;

    /* Preserve the register state the original had at the jmp. */
    *out_eax = addr;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

    ((uint32_t (*)(uint32_t))(uintptr_t)0x100553c0u)(tail_arg);
}
