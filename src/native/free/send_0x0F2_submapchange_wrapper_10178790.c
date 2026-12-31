/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10178790 */
#define XI_TYPED
#include "send_0x0F2_submapchange_wrapper_10178790.h"
#include "gcZoneSubMapChangeSet_100fc680.h"

void send_0x0F2_submapchange_wrapper(struct o_10178790_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t iVar1;
    if (g_10376ee8.f_0_4 == '\0')
    {
        iVar1 = param_1->a_4c[76];
        if ((uint32_t)iVar1 < 1)
        {
            iVar1 = 0;
        }
        g_10376ee8.f_0_4 = gcZoneSubMapChangeSet(((void *)(*out_ecx)), 1, iVar1, (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, out_edx);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x0F2_submapchange_wrapper(a0, a1, a2, a3, a4) send_0x0F2_submapchange_wrapper((struct o_10178790_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
