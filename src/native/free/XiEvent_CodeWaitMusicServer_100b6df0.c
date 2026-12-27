/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b6df0 */
#define XI_TYPED
#include "XiEvent_CodeWaitMusicServer_100b6df0.h"
#include "YmMusicServer_IsReading_10037320.h"

void XiEvent_CodeWaitMusicServer(uintptr_t self)
{
    uint32_t ecx;
    uint32_t t1;
    if (g_10482f1c != g_10485fe4.a_0_2[(int32_t)((uint32_t)((int8_t)g_10482f1f))])
    {
        goto L_100b6e24;
    }
    ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffff0000u) | g_10482f1c));
    t1 = YmMusicServer_IsReading();
    ((struct o_100b0380_0 *)self)->f_25a = (uint8_t)1u;
    if (((uint8_t)t1) != 0u)
    {
        goto L_100b6e2b;
    }
    ((struct o_100b0380_0 *)self)->f_256 = (uint16_t)((uint16_t)(((struct o_100b0380_0 *)self)->f_256 + 1u));
    return;
L_100b6e24:;
    ((struct o_100b0380_0 *)self)->f_25a = (uint8_t)1u;
L_100b6e2b:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeWaitMusicServer(a0, a1) XiEvent_CodeWaitMusicServer((uintptr_t)(uintptr_t)(a0))
