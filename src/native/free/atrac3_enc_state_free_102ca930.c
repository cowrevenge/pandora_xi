/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ca930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_enc_state_free_102ca930.h"

uint32_t atrac3_enc_state_free(uint32_t param, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
if (param == 0u)
    {
        /* Original: eax was loaded as 0, edx is untouched on this path. */
        return 0u;
    }

    const uint32_t base = xi_ld32(XI_PTR(unsigned char *, param) + (3184));
    const uint32_t adj = param - base;

    /* Original writes [esp + 4] = ecx before the tail jump. */
    arg_0x4 = (uint32_t)(adj);

    /* Original leaves eax = param, ecx = adj, edx = base before jumping. */
    *out_eax = param;
    *out_ecx = adj;
    *out_edx = base;

    const uint32_t target = (XI_GLOBAL(uint32_t, 0x1034b4e8u));

    /*
     * Tail jump to the deallocation helper.  It receives one stack argument
     * (the adjusted pointer) and returns to our caller.
     */
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(adj));

    /* Preserve whatever eax/edx the tail callee left behind. */
    return (*out_eax);
    return eax;
}
