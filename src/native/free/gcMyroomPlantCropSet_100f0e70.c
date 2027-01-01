/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f0e70 */
#define XI_TYPED
#include "gcMyroomPlantCropSet_100f0e70.h"
#include "enQueSet_100ddd20.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uint32_t gcMyroomPlantCropSet(uint32_t arg4, uintptr_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    *out_eax = (uint16_t)arg3;
    *out_ecx = (uint8_t)arg2;
    *out_edx = in_edx;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), (uint8_t)arg2, (uint16_t)arg3, (uint16_t)arg3, (uintptr_t)((void *)(*out_ecx)), 0u, edx, edx, 0xfeu, out_eax, out_ecx, out_edx, 0xfeu);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_100f0ea1;
    }
    eax = t1;
    return (uint32_t)eax & 0xffffff00u;
L_100f0ea1:;
    ((struct o_100f0e70_v16 *)eax)->f_7 = (uint8_t)((uint8_t)arg1);
    ((struct o_100f0e70_v16 *)eax)->f_6 = (uint8_t)((uint8_t)arg2);
    ((struct o_100f0e70_v16 *)eax)->f_4 = (uint16_t)((uint16_t)arg3);
    ((struct o_100f0e70_v16 *)eax)->f_8 = (uint8_t)((uint8_t)arg4);
    *out_eax = eax;
    t4 = enQueSet((struct o_100ddd20_0 *)eax, 0xcu, 0u, &pnx_callee_edx);
    return ((uint32_t)t4 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcMyroomPlantCropSet(a0, a1, a2, a3, a4, a5, a6, a7, a8) gcMyroomPlantCropSet((a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
