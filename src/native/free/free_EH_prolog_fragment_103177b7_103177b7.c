/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103177b7.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_EH_prolog_fragment_103177b7_103177b7.h"

uint32_t free_EH_prolog_fragment_103177b7(uint32_t ebp, uint32_t in_eax)
{
if (xi_ld32(XI_PTR(unsigned char *, ebp) + (-28)) != 0u)
    {
        return in_eax;
    }

    const uint32_t a1 = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
    const uint32_t a2 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    const uint32_t a3 = xi_ld32(XI_PTR(unsigned char *, ebp) + (16));
    const uint32_t a4 = xi_ld32(XI_PTR(unsigned char *, ebp) + (20));

    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x103177cfu)(a1, a2, a3, a4);

    return in_eax;
    return 0u;
}
