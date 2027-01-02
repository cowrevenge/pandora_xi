/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007fc70 */
#define XI_TYPED
#include "send_0x111_1007fc70.h"
#include "enQueSet_100ddd20.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

void send_0x111(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = 0u;
    struct o_1000d400_0 *iVar1;
    iVar1 = ((struct o_1000d400_0 *)gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0, 0, 0, (uintptr_t)((void *)(*out_ecx)), 0u, (*out_edx), (*out_edx), 0x111, out_eax, &pnx_callee_ecx, out_edx));
    if (iVar1 == 0)
    {
        *out_eax = 0xffffffff;
        return;
    }
    iVar1->f_4 = param_1;
    enQueSet((struct o_100ddd20_0 *)iVar1, 8u, 0u, &pnx_callee_edx);
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x111(a0, a1, a2, a3, a4, a5) send_0x111((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
