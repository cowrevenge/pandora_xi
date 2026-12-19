/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000ec90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "call_RegCloseKey_1000ec90.h"

uint32_t call_RegCloseKey(unsigned char *self, uint32_t esi, uint32_t in_eax, uint32_t saved_esi, uint32_t *out_esi)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const uint32_t key = xi_ld32(self + (0));

    if (key == 0u)
    {
        return 0u;
    }
    const unsigned char *saved_esp = pnx_sp0 + (0);
    /* Emulate the original's "push esi" so the callee sees the same stack depth. */
    xi_st32(pnx_sp0 + (0), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(saved_esp) - 4u));
    *out_esi = (uint32_t)(uintptr_t)(self);

    const uint32_t target = (XI_GLOBAL(uint32_t, 0x10329024u));
    pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(key));

    *out_esi = saved_esi;
    xi_st32(pnx_sp0 + (4), (uint32_t)(uintptr_t)(saved_esp));

    xi_st32(self + (0), (uint32_t)(0u));

    return in_eax;
    return 0u;
}
