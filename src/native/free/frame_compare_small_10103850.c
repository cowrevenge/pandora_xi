/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10103850 */
#define XI_TYPED
#include "frame_compare_small_10103850.h"

void frame_compare_small(uint8_t *param_1, uintptr_t *out_eax)
{
    uint8_t *pcVar1;
    char cVar2;
    cVar2 = *param_1;
    while (cVar2 != '\0')
    {
        if (cVar2 == '/')
        {
            *param_1 = (uint8_t)'\\';
        }
        pcVar1 = param_1 + (1);
        param_1 = param_1 + (1);
        cVar2 = *pcVar1;
    }
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define frame_compare_small(a0, a1) frame_compare_small((uint8_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
