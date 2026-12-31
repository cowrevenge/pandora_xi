/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10113250 */
#define XI_TYPED
#include "FDtXiRequestGmParam_10113250.h"
#include "enQueSet_100ddd20.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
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
    struct o_100f09d0_v11 *p = ((struct o_100f09d0_v11 *)gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), 0u, 0u, 0u, 0xD4u, out_eax, out_ecx, &pnx_callee_edx, 0xD4u, 0u, 0u));
    if (p != 0)
    {
        uint16_t cx = *counter_addr;
        *out_ecx = ((uint32_t)(*out_ecx) & 0xFFFF0000u) | ((uint32_t)cx);
        *out_eax = (uintptr_t)p;
        p->f_4_2 = (uint16_t)cx;
        p->f_6_2 = (uint16_t)((uint16_t)0u);
        enQueSet((struct o_100ddd20_0 *)p, 8u, 0u, &pnx_callee_edx);
    }
}

#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtXiRequestGmParam(a0, a1) FDtXiRequestGmParam((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
