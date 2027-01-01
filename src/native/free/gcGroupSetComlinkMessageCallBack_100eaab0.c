/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100eaab0 */
#define XI_TYPED
#include "gcGroupSetComlinkMessageCallBack_100eaab0.h"
#include "gcGroupGetComlinkMessage_100eac70.h"

uintptr_t gcGroupSetComlinkMessageCallBack(uintptr_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t t1;
    ((struct o_10014220_v6 *)g_104dfd98)->a_9834[(uint8_t)param_1] = param_4;
    reg_eax = (uint32_t)param_1;
    t1 = gcGroupGetComlinkMessage(((void *)(*out_ecx)), param_1, param_2, param_3, (uint32_t)(*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    eax = t1;
    reg_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcGroupSetComlinkMessageCallBack(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)gcGroupSetComlinkMessageCallBack((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
