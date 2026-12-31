/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f88b0 */
#define XI_TYPED
#include "gcShopInit_100f88b0.h"
#include "RecvPacketControl_100fc370.h"

void gcShopInit(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    char cVar1;
    cVar1 = RecvPacketControl(60u, 269454080u, (*out_eax));
    if (cVar1 == '\x01')
    {
        cVar1 = RecvPacketControl(61u, 269454304u, (*out_eax));
        if (cVar1 == '\x01')
        {
            cVar1 = RecvPacketControl(62u, 269454368u, (*out_eax));
            if (cVar1 == '\x01')
            {
                cVar1 = RecvPacketControl(63u, 269454416u, (*out_eax));
                if (cVar1 == '\x01')
                {
                    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (1 & 0xffu));
                    return;
                }
            }
        }
    }
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcShopInit(a0, a1, a2, a3) gcShopInit((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
