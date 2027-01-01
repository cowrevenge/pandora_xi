/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e9800 */
#define XI_TYPED
#include "gcGroupCheckID_100e9800.h"
#include "enQueSet_100ddd20.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uint32_t gcGroupCheckID(uint32_t arg1, void *arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        goto L_100e9834;
    }
    eax = g_104dfd98;
    ((struct o_10014220_v6 *)eax)->f_9860 = (uintptr_t)arg2;
    t1 = g_104dfd98;
    ((struct o_10014220_v6 *)t1)->f_9864 = (uint8_t)((uint8_t)arg1);
    *out_eax = t1;
    *out_ecx = (uintptr_t)arg2;
    *out_edx = ((uint32_t)in_edx & 0xffffff00u) | ((uint8_t)arg1);
    t2 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 1u, 1u, reg_ebp, (uintptr_t)((void *)(*out_ecx)), reg_edi, (*out_edx), (*out_edx), 0x78u, &pnx_callee_eax, out_ecx, out_edx, 0x78u, 1u, 1u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 != 0)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        goto L_100e9837;
    }
    eax = t2;
L_100e9834:;
    return (uint32_t)eax & 0xffffff00u;
L_100e9837:;
    *out_eax = eax;
    t5 = enQueSet((struct o_100ddd20_0 *)eax, 4u, 0u, out_edx);
    return ((uint32_t)t5 & 0xffffff00u) | 1u;
}

#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcGroupCheckID(a0, a1, a2, a3, a4, a5, a6) gcGroupCheckID((a0), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
