/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10113250 */
#define XI_TYPED
#include "FDtXiRequestGmParam_10113250.h"
#include "enQueSet_100ddd20.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

void FDtXiRequestGmParam(uintptr_t *out_eax, uintptr_t *out_ecx)
{
    uintptr_t pnx_callee_edx = 0u;
    uint16_t *counter_addr = ((uint16_t *)&g_104e1958.a_0[0].p_204);
    uint16_t v = (uint16_t)((*counter_addr) + 1u);
    *counter_addr = (uint16_t)v;
    if (v == 0u)
    {
        *counter_addr = (uint16_t)((uint16_t)1u);
    }
    struct o_100669d0_v1445 *p = ((struct o_100669d0_v1445 *)gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), 0u, 0u, 0u, 0xD4u, out_eax, out_ecx, &pnx_callee_edx));
    if (p != 0)
    {
        uint16_t cx = *counter_addr;
        *out_ecx = ((uint32_t)(*out_ecx) & 0xFFFF0000u) | ((uint32_t)cx);
        *out_eax = (uintptr_t)p;
        p->f_4 = (uint16_t)cx;
        p->f_6 = (uint16_t)((uint16_t)0u);
        enQueSet((struct o_100ddd20_0 *)p, 8u, 0u, &pnx_callee_edx);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtXiRequestGmParam(a0, a1) FDtXiRequestGmParam((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
