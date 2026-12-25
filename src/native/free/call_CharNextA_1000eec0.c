/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000eec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "call_CharNextA_1000eec0.h"

uint32_t call_CharNextA(unsigned char *self, uint32_t q, uint32_t *out_eax)
{
const uint32_t p = xi_ld32(self + (0));

    if (xi_ld8(XI_PTR(unsigned char *, p) + (0)) != 0x27u)
    {
        return 0u;
    }

    const uint32_t target = (XI_GLOBAL(uint32_t, 0x10329370u));
    *out_eax = pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(p));

    if (xi_ld8(XI_PTR(unsigned char *, q) + (0)) == 0x27u)
    {
        return 0u;
    }

    return 1u;
    return 0u;
}
