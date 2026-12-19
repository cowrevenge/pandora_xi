/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10010100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CAppClassFactory_global_state_small_10010100.h"

uint32_t CAppClassFactory_global_state_small(unsigned char *self, uint32_t eax, uint32_t esi, uint32_t saved_esi, uint32_t *out_esi)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
xi_st32(self + (0), (uint32_t)(0u));

    /*
     * Original stack at the call:
     *   push esi          -> esp = (uint32_t)(uintptr_t)(pnx_sp0 + (-4))
     *   push eax          -> esp = (uint32_t)(uintptr_t)(pnx_sp0 + (-8))
     *   call [import]     -> callee sees ret addr at (uint32_t)(uintptr_t)(pnx_sp0 + (-12)), arg at (uint32_t)(uintptr_t)(pnx_sp0 + (-8))
     *
     * The helper pushes the argument and return address from the current esp.
     * Leave one slot below (uint32_t)(uintptr_t)(pnx_sp0 + (0)) so the argument lands at the same address as
     * the original push eax.
     */
    xi_st32(pnx_sp0 + (0), (uint32_t)(xi_ld32(pnx_sp0 + (0)) - (uint32_t)(4u)));
    pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329184u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 4u)));

    /* Restore the callee-saved register exactly as the original push/pop esi does. */
    *out_esi = saved_esi;

    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
