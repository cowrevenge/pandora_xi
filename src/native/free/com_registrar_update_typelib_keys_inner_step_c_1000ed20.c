/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000ed20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "com_registrar_update_typelib_keys_inner_step_c_1000ed20.h"

void com_registrar_update_typelib_keys_inner_step_c(unsigned char *self, uint32_t hKey, uint32_t lpSubKey, uint32_t samDesired, uint32_t ecx, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
const unsigned char *phKey = pnx_sp0 - (4);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));

    const uint32_t status = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032901cu)), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(hKey), (uint32_t)(uintptr_t)(lpSubKey), 0u, (uint32_t)(uintptr_t)(samDesired), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(phKey)));

    if (status == 0u)
    {
        const uint32_t oldKey = xi_ld32(self + (0));
        if (oldKey != 0u)
        {
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329024u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(oldKey));
            xi_st32(self + (0), (uint32_t)(0u));
        }

        const uint32_t newKey = xi_ld32(pnx_sp0 + (-4));
        xi_st32(self + (0), (uint32_t)(newKey));

        /* The original pops ecx from the same stack slot used for phKey. */
        *out_ecx = newKey;
    }
    else
    {
        /* On failure the original still pops ecx from the phKey slot. */
        *out_ecx = xi_ld32(pnx_sp0 + (-4));
    }
}
