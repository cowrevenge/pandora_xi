/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10097fd0 */
#define XI_TYPED
#include "gcZoneSendQue_SetIfNotQueued_10097fd0.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uintptr_t gcZoneSendQue_SetIfNotQueued(void *self, uintptr_t arg1, uint32_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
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
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0x61u, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), 0u, edx, edx, 0x61u, out_eax, out_ecx, out_edx, 0x61u, 0x61u, 0u);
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
    t4 = XI_CALL_AT(-4, (uintptr_t)c_100fc4d0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)esi, (uintptr_t)6u, (uintptr_t)0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    ((struct o_1005e2b0_0 *)esi)->f_4 = (uint8_t)((uint8_t)arg2);
    *out_edx = t6;
    return ((uint32_t)t4 & 0xffffff00u) | 1u;
L_10098006:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcZoneSendQue_SetIfNotQueued(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) gcZoneSendQue_SetIfNotQueued((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
