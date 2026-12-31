/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ead60 */
#define XI_TYPED
#include "gcGroupSetComlinkMessageAccessRight_100ead60.h"
#include "enQueSet_100ddd20.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uint32_t gcGroupSetComlinkMessageAccessRight(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        goto L_100ead85;
    }
    eax = g_104dfd98;
    if (((uint8_t)arg1) != 1u)
    {
        goto L_100ead85;
    }
    *out_edx = in_edx;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), 0u, edx, edx, 0xe2u, out_eax, out_ecx, out_edx, 0xe2u, 0u, 0u);
    t2 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        edx = t2;
        goto L_100ead88;
    }
    eax = t1;
L_100ead85:;
    return (uint32_t)eax & 0xffffff00u;
L_100ead88:;
    t3 = g_104dfd98;
    t4 = ((struct o_100eabc0_v42 *)eax)->f_4_1;
    t5 = ((struct o_10014220_v6 *)g_104dfd98)->f_9852_2;
    ((struct o_100eabc0_v42 *)eax)->f_a_2 = (uint16_t)((uint16_t)t5);
    ((struct o_100eabc0_v42 *)eax)->f_4_1 = (uint8_t)(t4 & 0xfu);
    if (arg4 == 4u)
    {
        edx = ((((uint32_t)edx & 0xffff0000u) | t5) & 0xffffff00u) | (t4 & 0xfu);
    }
    else
    {
        edx = ((((uint32_t)edx & 0xffff0000u) | t5) & 0xffffff00u) | (t4 & 0xfu);
        ((struct o_100eabc0_v42 *)eax)->f_4_1 = (uint8_t)((uint8_t)(((uint32_t)edx) | 0x20u));
        edx = (((uint32_t)edx) & 0xffffff00u) | ((uint8_t)(((uint32_t)edx) | 0x20u));
    }
    t6 = ((struct o_100eabc0_v42 *)eax)->f_5_1;
    ((struct o_100eabc0_v42 *)eax)->f_10_1 = (uint8_t)0u;
    ((struct o_100eabc0_v42 *)eax)->f_7_1 = (uint8_t)((uint8_t)arg3);
    ((struct o_100eabc0_v42 *)eax)->f_5_1 = (uint8_t)(((((arg4 << 2u) ^ t6) & 0xcu) ^ (t6 & 0xfcu)) & 0xfu);
    ((struct o_100eabc0_v42 *)eax)->f_6_1 = (uint8_t)((uint8_t)arg2);
    *out_eax = eax;
    t7 = enQueSet((struct o_100ddd20_0 *)eax, 0x90u, 0u, &pnx_callee_edx);
    return ((uint32_t)t7 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcGroupSetComlinkMessageAccessRight(a0, a1, a2, a3, a4, a5, a6, a7, a8) gcGroupSetComlinkMessageAccessRight((a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
