/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100555b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoOtTask_OnMove_shared_step_100555b0.h"
#include "CXiSkeletonActor_do_IsFloatClassAccepted_100553c0.h"

void CMoOtTask_OnMove_shared_step(unsigned char *self, uint32_t arg, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    uint32_t addr = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
addr = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u));
    const uint32_t global_self = (XI_GLOBAL(uint32_t, 0x1047bc94u));

    /* Reproduce the original stack write and object write, including aliasing. */
    arg_0x4 = (uint32_t)(addr);
    xi_st32(XI_PTR(unsigned char *, addr) + (0), (uint32_t)(arg));

    /* The tail-called function sees [esp+4] after the above writes. */
    const uint32_t tail_arg = (addr == ((uint32_t)(pnx_sp0_src + (uint32_t)(4)))) ? arg : addr;

    /* Preserve the register state the original had at the jmp. */
    *out_eax = addr;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    (CXiSkeletonActor_do_IsFloatClassAccepted(XI_CAST(unsigned char *, global_self), tail_arg, 0u, 0u, (pnx_esp - 0x8u), tail_arg, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax), 0u);
}
