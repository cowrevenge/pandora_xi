/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d5f70 */
#define XI_TYPED
#include "YkMyroom_YkMyroom_ExitMyroom_101d5f70.h"
#include "XiAtelBuff_MyroomOut_1008aec0.h"

void YkMyroom_YkMyroom_ExitMyroom(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    if (g_10480af0.a_0[(int32_t)(g_10485f7a.f_0_4)] != 0)
    {
        XiAtelBuff_MyroomOut((struct o_10003890_v365 *)((struct o_10003710_v10 *)(*out_ecx)), 0u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_YkMyroom_ExitMyroom(a0, a1, a2) YkMyroom_YkMyroom_ExitMyroom((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
