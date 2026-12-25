/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10107d50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaSetQueryRace_10107d50.h"
#include "FFWCaSetQueryRace_inner_step_10107d90.h"

uint32_t FFWCaSetQueryRace(uint32_t param1, uint32_t param2, uint32_t call_eax, uint32_t ebx, uint32_t saved_ebx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
/*
     * Original stack at the call:
     *   (uint32_t)(pnx_sp0_src + (uint32_t)(-12)): return address pushed by call
     *   (uint32_t)(pnx_sp0_src + (uint32_t)(-8)): param2 pushed by caller
     *   (uint32_t)(pnx_sp0_src + (uint32_t)(-4)): saved ebx pushed by caller
     *   (uint32_t)(pnx_sp0_src + (uint32_t)(0))      : return address of this function
     *
     * cow_cdecl will push the argument and return address itself, so start
     * with esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4)) to make the callee see esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-12)).
     */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(saved_ebx));

    *out_eax = FFWCaSetQueryRace_inner_step(param2, 0u);

    *out_ebx = saved_ebx;
    pnx_esp = pnx_sp0_src - 0x0u;

    const uint32_t edx = param1;
    const uint32_t ecx = xi_ld32(XI_PTR(unsigned char *, edx) + (0));

    if ((ecx & 0x20u) != 0u)
    {
        return 0u;
    }

    const uint16_t ax = (uint16_t)((uint8_t)call_eax);

    xi_st16(XI_PTR(unsigned char *, edx) + (72), (uint16_t)(ax));
    xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(ecx | 0x20u));

    return 1u;
    return 0u;
}
