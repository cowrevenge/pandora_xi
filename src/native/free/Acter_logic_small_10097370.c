/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10097370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_logic_small_10097370.h"

uint32_t Acter_logic_small(uint32_t param1, uint32_t param2, uint32_t eax, uint32_t edx, uint32_t in_ecx, uint32_t *out_ecx)
{
if (param1 != 0u)
    {
        /* mov cl, byte ptr [esp + 8] */
        *out_ecx = (in_ecx & 0xFFFFFF00u) | (uint8_t)param2;

        /* mov byte ptr [eax], 1 */
        xi_st8(XI_PTR(unsigned char *, param1) + (0), (uint8_t)(1u));

        /* test cl, cl / sete cl */
        const uint8_t v = (param2 == 0u) ? 1u : 0u;
        *out_ecx = (in_ecx & 0xFFFFFF00u) | v;

        /* mov byte ptr [eax + 4], cl */
        xi_st8(XI_PTR(unsigned char *, param1) + (4), (uint8_t)(v));
    }

    /* eax is the value loaded from [esp + 4]; edx is never written. */
    return param1;
    return 0u;
}
