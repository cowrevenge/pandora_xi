/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102cd450.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_dec_state_free_102cd450.h"

uint32_t atrac3_dec_state_free(uint32_t param, uint32_t eax, uint32_t edx, uint32_t *out_eax)
{
if (param == 0u)
    {
        /* Original: eax = 0, edx untouched, bare ret. */
        return 0u;
    }

    /* Original:
       eax = param
       [esp + 4] = eax (same value)
       jmp dword ptr [0x1034b4e8]
    */
    const uint32_t target = (XI_GLOBAL(uint32_t, 0x1034b4e8u));

    /* Preserve the original tail-jump semantics: the callee sees the current
       guest stack and registers, with eax set to the argument. */
    *out_eax = param;
    pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 0u);

    /* The tail-jumped callee's final eax/edx are what the caller observes. */
    return (*out_eax);
    return eax;
}
