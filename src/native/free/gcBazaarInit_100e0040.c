/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e0040 */
#define XI_TYPED
#include "gcBazaarInit_100e0040.h"

/* not converted yet: RecvPacketControl */
#ifdef XI_JUDGE32
#include "RecvPacketControl_100fc370.h"
#define RecvPacketControl(a0, a1, a2) ((uintptr_t)(uint32_t)(RecvPacketControl)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2)))
#else
extern uintptr_t RecvPacketControl(uintptr_t, uintptr_t, uintptr_t);
#endif
void gcBazaarInit(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    char cVar1;
    cVar1 = RecvPacketControl(261u, 269353840u, (*out_eax));
    if (cVar1 == '\x01')
    {
        cVar1 = RecvPacketControl(262u, 269353968u, (*out_eax));
        if (cVar1 == '\x01')
        {
            cVar1 = RecvPacketControl(263u, 269353984u, (*out_eax));
            if (cVar1 == '\x01')
            {
                cVar1 = RecvPacketControl(264u, 269354016u, (*out_eax));
                if (cVar1 == '\x01')
                {
                    cVar1 = RecvPacketControl(265u, 269354032u, (*out_eax));
                    if (cVar1 == '\x01')
                    {
                        cVar1 = RecvPacketControl(266u, 269354240u, (*out_eax));
                        if (cVar1 == '\x01')
                        {
                            cVar1 = RecvPacketControl(202u, 269841264u, (*out_eax));
                            if (cVar1 == '\x01')
                            {
                                *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (1 & 0xffu));
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
    return;
}

#undef RecvPacketControl

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcBazaarInit(a0, a1, a2, a3) gcBazaarInit((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
