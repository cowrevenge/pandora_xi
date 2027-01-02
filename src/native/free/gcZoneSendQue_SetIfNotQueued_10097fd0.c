/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10097fd0 */
#define XI_TYPED
#include "gcZoneSendQue_SetIfNotQueued_10097fd0.h"
#include "enQueSet_100ddd20.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uintptr_t gcZoneSendQue_SetIfNotQueued(void *self, uintptr_t arg1, uint32_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    g_10487ea4 = arg1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), 0u, edx, edx, 0x61u, out_eax, out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t3;
        goto L_10098006;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    esi = t1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = enQueSet((struct o_100ddd20_0 *)esi, 6u, 0u, &pnx_callee_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    ((struct o_10005a40_v6148 *)esi)->f_4 = (uint8_t)((uint8_t)arg2);
    *out_edx = t6;
    return ((uint32_t)t4 & 0xffffff00u) | 1u;
L_10098006:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcZoneSendQue_SetIfNotQueued(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)gcZoneSendQue_SetIfNotQueued((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
