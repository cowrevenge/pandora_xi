/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d5f70 */
#define XI_TYPED
#include "YkMyroom_YkMyroom_ExitMyroom_101d5f70.h"

/* not converted yet: XiAtelBuff_MyroomOut */
#ifdef XI_JUDGE32
#include "XiAtelBuff_MyroomOut_1008aec0.h"
#define XiAtelBuff_MyroomOut(a0, a1) ((uintptr_t)(uint32_t)(XiAtelBuff_MyroomOut)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t XiAtelBuff_MyroomOut(uintptr_t, uintptr_t);
#endif
void YkMyroom_YkMyroom_ExitMyroom(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    if (g_10480af0[(int32_t)(g_10485f7a.f_0_4)] != 0)
    {
        ((uint32_t)XiAtelBuff_MyroomOut((uintptr_t)((struct o_100a4430_v82 *)(*out_ecx)), 0u));
    }
    return;
}

#undef XiAtelBuff_MyroomOut

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_YkMyroom_ExitMyroom(a0, a1, a2) YkMyroom_YkMyroom_ExitMyroom((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
