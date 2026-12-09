/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018fef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Sjis_string_scan_small_1018fef0.h"

uint32_t Sjis_string_scan_small(uint32_t str, uint32_t eax, uint32_t edx, uint32_t *out_ecx)
{
if (str == 0u)
    {
        /* Original: or eax, 0xffffffff; leaves edx and ecx unchanged. */
        return 0xFFFFFFFFu;
    }

    /* Original: or ecx, 0xffffffff; xor eax, eax; repne scasb al, byte ptr es:[edi] */
    uint32_t ecx = 0xFFFFFFFFu;
    uint32_t edi = str;

    while (ecx != 0u)
    {
        uint8_t b = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        edi += 1u;
        ecx -= 1u;

        if (b == 0u)
        {
            break;
        }
    }

    /* Original: not ecx; dec ecx; mov eax, ecx */
    uint32_t result = (uint32_t)(~ecx) - 1u;

    /* Match the original's final ecx on the non-null path. edx is never written. */
    *out_ecx = result;

    return result;
    return 0u;
}
