/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10097390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_logic_small_a_10097390.h"

uint32_t Acter_logic_small_a(uint32_t ptr, uint32_t byte_arg, uint32_t eax, uint32_t edx, uint32_t in_ecx, uint32_t *out_eax, uint32_t *out_ecx)
{
*out_eax = ptr;

    if (ptr != 0u)
    {
        uint8_t c = (uint8_t)byte_arg;

        /* mov cl, byte ptr [esp + 8] */
        *out_ecx = (in_ecx & 0xFFFFFF00u) | (uint32_t)c;

        /* mov byte ptr [eax], 1 */
        xi_st8(XI_PTR(unsigned char *, ptr) + (0), (uint8_t)(1u));

        /* test cl, cl / sete cl */
        c = (c == 0u) ? 1u : 0u;
        *out_ecx = (in_ecx & 0xFFFFFF00u) | (uint32_t)c;

        /* mov byte ptr [eax + 4], cl */
        xi_st8(XI_PTR(unsigned char *, ptr) + (4), (uint8_t)(c));
    }

    /* edx is never written by the original; leave it alone. */
    return ptr;
    return 0u;
}
