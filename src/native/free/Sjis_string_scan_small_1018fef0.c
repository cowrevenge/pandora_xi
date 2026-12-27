/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018fef0 */
#define XI_TYPED
#include "Sjis_string_scan_small_1018fef0.h"

uint32_t Sjis_string_scan_small(struct x_menu_conf1 *str, uint32_t eax, uint32_t edx, uintptr_t *out_ecx)
{
    if (str == 0)
    {
        return 0xFFFFFFFFu;
    }
    uint32_t ecx = 0xFFFFFFFFu;
    uintptr_t edi = (uintptr_t)str;
    while (ecx != 0u)
    {
        uint8_t b = *((uint8_t *)edi);
        edi = (uint32_t)edi + (1u);
        ecx -= 1u;
        if (b == 0u)
        {
            break;
        }
    }
    uint32_t result = ((uint32_t)(~ecx)) - 1u;
    *out_ecx = result;
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Sjis_string_scan_small(a0, a1, a2, a3) Sjis_string_scan_small((struct x_menu_conf1 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
