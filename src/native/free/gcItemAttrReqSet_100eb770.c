/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100eb770 */
#define XI_TYPED
#include "gcItemAttrReqSet_100eb770.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uint32_t gcItemAttrReqSet(void *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        edx = in_edx;
        goto L_100eb78b;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0x2au, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), 0u, edx, edx, 0x2au, out_eax, out_ecx, out_edx, 0x2au, 0x2au, 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_100eb78e;
    }
    eax = t1;
    edx = t3;
L_100eb78b:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_100eb78e:;
    ((struct o_100e96f0_v11 *)eax)->f_4 = (uint8_t)((uint8_t)arg1);
    ((struct o_100e96f0_v11 *)eax)->f_5 = (uint8_t)((uint8_t)arg2);
    *out_eax = eax;
    *out_edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)arg2);
    t4 = XI_CALL_AT(0, (uintptr_t)c_100fc4d0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)6u, (uintptr_t)0u);
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    return ((uint32_t)t4 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcItemAttrReqSet(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) gcItemAttrReqSet((void *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
