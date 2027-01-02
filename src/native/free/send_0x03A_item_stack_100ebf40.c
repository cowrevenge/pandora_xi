/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ebf40 */
#define XI_TYPED
#include "send_0x03A_item_stack_100ebf40.h"
#include "enQueSet_100ddd20.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

void send_0x03A_item_stack(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = g_104dfd98;
    struct o_10005a40_v7412 *iVar1;
    if (g_104dfd98 != 0)
    {
        iVar1 = ((struct o_10005a40_v7412 *)gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), 0u, (*out_edx), (*out_edx), 58u, out_eax, &pnx_callee_ecx, out_edx));
        if (iVar1 != 0)
        {
            iVar1->f_4 = param_1;
            *out_eax = enQueSet((struct o_100ddd20_0 *)iVar1, 8u, 0u, &pnx_callee_edx);
            *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (1 & 0xffu));
            return;
        }
    }
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x03A_item_stack(a0, a1, a2, a3, a4) send_0x03A_item_stack((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
