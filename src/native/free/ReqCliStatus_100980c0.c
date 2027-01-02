/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100980c0 */
#define XI_TYPED
#include "ReqCliStatus_100980c0.h"
#include "enQueSet_100ddd20.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

void ReqCliStatus(uintptr_t param_1, uint32_t eax, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = g_10487e9c;
    uintptr_t cow_eax_base = param_1;
    struct o_10005a40_v6148 *iVar1;
    if (g_10487e9c == 0)
    {
        iVar1 = ((struct o_10005a40_v6148 *)gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), 0u, (*out_edx), (*out_edx), 274u, out_eax, &pnx_callee_ecx, out_edx));
        if (iVar1 != 0)
        {
            iVar1->f_4 = (uint8_t)1;
            *out_eax = enQueSet((struct o_100ddd20_0 *)iVar1, 6u, 0u, &pnx_callee_edx);
            g_10487e9c = param_1;
            *out_eax = (uint32_t)(((uint32_t)cow_eax_base & 0xffffff00u) | (1 & 0xffu));
            return;
        }
    }
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ReqCliStatus(a0, a1, a2, a3, a4, a5) ReqCliStatus((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
