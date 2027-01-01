/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e5f70 */
#define XI_TYPED
#include "gcZoneSysInit_step_gcZoneRecvCallBack2_100e5f70.h"

/* not converted yet: RecvPacketControl */
#ifdef XI_JUDGE32
#include "RecvPacketControl_100fc370.h"
#define RecvPacketControl(a0, a1, a2) ((uintptr_t)(uint32_t)(RecvPacketControl)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2)))
#else
extern uintptr_t RecvPacketControl(uintptr_t, uintptr_t, uintptr_t);
#endif
void gcZoneSysInit_step_gcZoneRecvCallBack2(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    char cVar1;
    cVar1 = RecvPacketControl(171u, 269377776u, (*out_eax));
    if (cVar1 == '\x01')
    {
        cVar1 = RecvPacketControl(172u, 269377824u, (*out_eax));
        if (cVar1 == '\x01')
        {
            cVar1 = RecvPacketControl(173u, 269377872u, (*out_eax));
            if (cVar1 == '\x01')
            {
                *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (1 & 0xffu));
                return;
            }
        }
    }
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
    return;
}

#undef RecvPacketControl

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcZoneSysInit_step_gcZoneRecvCallBack2(a0, a1, a2, a3) gcZoneSysInit_step_gcZoneRecvCallBack2((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
