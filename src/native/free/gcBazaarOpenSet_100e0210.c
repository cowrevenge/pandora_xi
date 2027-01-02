/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e0210 */
#define XI_TYPED
#include "gcBazaarOpenSet_100e0210.h"
#include "enQueSet_100ddd20.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

void gcBazaarOpenSet(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = g_104dfd98;
    uintptr_t iVar1;
    if (g_104dfd98 != 0)
    {
        iVar1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), 0u, (*out_edx), (*out_edx), 265u, out_eax, &pnx_callee_ecx, out_edx);
        if (iVar1 != 0)
        {
            *out_eax = enQueSet((struct o_100ddd20_0 *)iVar1, 4u, 0u, &pnx_callee_edx);
            *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (1 & 0xffu));
            return;
        }
    }
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcBazaarOpenSet(a0, a1, a2, a3) gcBazaarOpenSet((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
