/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e77f5.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "IsEqualGUID_102e77f5.h"

uint32_t IsEqualGUID(uint32_t lhs, uint32_t rhs, uint32_t eax, uint32_t *out_ecx)
{
uint32_t ecx = 4u;
    uint32_t zf = 1u; /* from xor eax, eax */

    while (ecx != 0u)
    {
        uint32_t a = xi_ld32(XI_PTR(unsigned char *, lhs) + (0));
        uint32_t b = xi_ld32(XI_PTR(unsigned char *, rhs) + (0));

        zf = (a == b) ? 1u : 0u;

        lhs += 4u;
        rhs += 4u;
        --ecx;

        if (zf == 0u)
        {
            break;
        }
    }

    *out_ecx = ecx;
    return zf ? 1u : 0u;
    return 0u;
}
