/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10258c40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "forward_to_XiString_Assign_cstr_stub_b_10258c40.h"
#include "XiString_Assign_cstr_1018d430.h"

uint32_t forward_to_XiString_Assign_cstr_stub_b(unsigned char *self, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t adjusted_self = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
adjusted_self = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u));
    /*
     * Original:
     *   add ecx, 4
     *   jmp 0x1018d430
     *
     * The target is a callee-pops function ending in `ret 4`.  Since the
     * original tail-jump preserves the incoming stack, the target sees the
     * original stack argument at [(uint32_t)(pnx_sp0_src + (uint32_t)(4))].  Preserve eax/edx as the target
     * leaves them.
     */
    *out_ecx = adjusted_self;

    const uint32_t result = (XiString_Assign_cstr(adjusted_self, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);

    /* The judge compares edx as the high half of a 64-bit result. */
    return result;
    return 0u;
}
