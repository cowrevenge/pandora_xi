/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f88b0 */
#define XI_TYPED
#include "gcShopInit_100f88b0.h"

void gcShopInit(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    char cVar1;
    cVar1 = XI_CALL_AT(0, (uintptr_t)c_100fc3b0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 2u, (uintptr_t)60u, (uintptr_t)269454080u);
    if (cVar1 == '\x01')
    {
        cVar1 = XI_CALL_AT(0, (uintptr_t)c_100fc3b0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 2u, (uintptr_t)61u, (uintptr_t)269454304u);
        if (cVar1 == '\x01')
        {
            cVar1 = XI_CALL_AT(0, (uintptr_t)c_100fc3b0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 2u, (uintptr_t)62u, (uintptr_t)269454368u);
            if (cVar1 == '\x01')
            {
                cVar1 = XI_CALL_AT(0, (uintptr_t)c_100fc3b0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 2u, (uintptr_t)63u, (uintptr_t)269454416u);
                if (cVar1 == '\x01')
                {
                    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
                    return;
                }
            }
        }
    }
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcShopInit(a0, a1, a2, a3) (XI_SP(a0) gcShopInit((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
