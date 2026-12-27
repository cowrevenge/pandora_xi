/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e5f70 */
#define XI_TYPED
#include "gcZoneSysInit_step_gcZoneRecvCallBack2_100e5f70.h"

void gcZoneSysInit_step_gcZoneRecvCallBack2(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    char cVar1;
    cVar1 = XI_CALL_AT(0, (uintptr_t)c_100fc3b0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 2u, (uintptr_t)171u, (uintptr_t)269377776u);
    if (cVar1 == '\x01')
    {
        cVar1 = XI_CALL_AT(0, (uintptr_t)c_100fc3b0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 2u, (uintptr_t)172u, (uintptr_t)269377824u);
        if (cVar1 == '\x01')
        {
            cVar1 = XI_CALL_AT(0, (uintptr_t)c_100fc3b0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 2u, (uintptr_t)173u, (uintptr_t)269377872u);
            if (cVar1 == '\x01')
            {
                *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
                return;
            }
        }
    }
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcZoneSysInit_step_gcZoneRecvCallBack2(a0, a1, a2, a3) (XI_SP(a0) gcZoneSysInit_step_gcZoneRecvCallBack2((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
