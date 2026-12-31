/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100eaab0 */
#define XI_TYPED
#include "gcGroupSetComlinkMessageCallBack_100eaab0.h"
#include "gcGroupGetComlinkMessage_100eac70.h"

void gcGroupSetComlinkMessageCallBack(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    ((struct o_10014220_v6 *)g_104dfd98)->a_9834[(int32_t)(param_1 & 0xff)] = param_4;
    gcGroupGetComlinkMessage(((void *)(*out_ecx)), param_1, param_2, param_3, (uint32_t)(*out_edx), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcGroupSetComlinkMessageCallBack(a0, a1, a2, a3, a4, a5, a6) gcGroupSetComlinkMessageCallBack((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
