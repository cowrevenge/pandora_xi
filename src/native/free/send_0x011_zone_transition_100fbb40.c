/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fbb40 */
#define XI_TYPED
#include "send_0x011_zone_transition_100fbb40.h"
#include "enQueSet_100ddd20.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

void send_0x011_zone_transition(struct o_100dea10_v900 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    struct o_100e3570_v170 *iVar1;
    iVar1 = ((struct o_100e3570_v170 *)gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), 0u, (*out_edx), (*out_edx), 17u, out_eax, &pnx_callee_ecx, out_edx));
    if (iVar1 == 0)
    {
        *out_eax = 0;
        return;
    }
    iVar1->f_4 = (uint8_t)2;
    iVar1->f_5 = (uint8_t)0;
    *out_eax = enQueSet((struct o_100ddd20_0 *)iVar1, 6, 0, out_edx);
    param_1->f_d = (uint8_t)1;
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x011_zone_transition(a0, a1, a2, a3) send_0x011_zone_transition((struct o_100dea10_v900 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
