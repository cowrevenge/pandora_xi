/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10010100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CAppClassFactory_global_state_small_10010100.h"

uint32_t CAppClassFactory_global_state_small(unsigned char *self, uint32_t eax, uint32_t esi, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
xi_st32(self + (0), (uint32_t)(0u));

    /*
     * Original stack at the call:
     *   push esi          -> esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4))
     *   push eax          -> esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-8))
     *   call [import]     -> callee sees ret addr at (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), arg at (uint32_t)(pnx_sp0_src + (uint32_t)(-8))
     *
     * The helper pushes the argument and return address from the current esp.
     * Leave one slot below (uint32_t)(pnx_sp0_src + (uint32_t)(0)) so the argument lands at the same address as
     * the original push eax.
     */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329184u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 4u)));

    /* Restore the callee-saved register exactly as the original push/pop esi does. */
    *out_esi = saved_esi;

    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
