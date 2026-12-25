/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10324cbe.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_ValidateExecute_10324cbe_10324cbe.h"

uint32_t free_ValidateExecute_10324cbe(uint32_t param, uint32_t eax, uint32_t esi, uint32_t in_esi, uint32_t saved_esi, uint32_t *out_eax, uint32_t *out_esi)
{
/* push 1 / pop esi */
    *out_esi = 1u;

    /* call dword ptr [0x103292a4] */
    const uint32_t target = (XI_GLOBAL(uint32_t, 0x103292a4u));
    *out_eax = pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(param));

    /* test eax, eax / je / xor esi, esi */
    if ((*out_eax) != 0u)
    {
        *out_esi = 0u;
    }

    /* mov eax, esi */
    const uint32_t result = in_esi & 0xFFu;

    /* pop esi */
    *out_esi = saved_esi;

    return result;
    return 0u;
}
