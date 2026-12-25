/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b9480.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "call_GetExitCodeThread_101b9480.h"

uint32_t call_GetExitCodeThread(unsigned char *self, uint32_t eax, uint32_t edx, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
const unsigned char *out_addr = pnx_sp0 + (-4);
    const uint32_t handle = xi_ld32(self + (4));

    /* Preserve the original's initial stack slot value before the call. */
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));

    /* Set (uint32_t)(pnx_sp0_src + (uint32_t)(0)) so cow_stdcall builds the call exactly as the original did. */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    const uint32_t target = (XI_GLOBAL(uint32_t, 0x103291f8u));
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(handle), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(out_addr)));

    /* After the stdcall, esp is back at out_addr, where GetExitCodeThread wrote. */
    const uint32_t a = xi_ld32(pnx_sp0 + (-4));
    const uint32_t b = 0x1234u;
    const uint32_t zf = (a == b);

    /* sete al: low byte only, upper 24 bits of eax are whatever the call left. */
    *out_eax = ((*out_eax) & 0xFFFFFF00u) | (zf ? 1u : 0u);

    /* edx is not explicitly written by this function; leave whatever the call left. */
    return (*out_eax);
    return 0u;
}
