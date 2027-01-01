/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100eac70 */
#define XI_TYPED
#include "gcGroupGetComlinkMessage_100eac70.h"
#include "enQueSet_100ddd20.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uintptr_t gcGroupGetComlinkMessage(void *self, uintptr_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    *out_eax = (uint8_t)arg1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), (uint8_t)arg1, (uint8_t)arg1, (uint8_t)arg1, (uintptr_t)((void *)(*out_ecx)), 0u, edx, edx, 0xe1u, out_eax, out_ecx, out_edx, 0xe1u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_100eac93;
    }
    eax = t1;
    return (uint32_t)eax & 0xffffff00u;
L_100eac93:;
    t4 = ((struct o_100eac70_v15 *)eax)->f_4;
    ((struct o_100eac70_v15 *)eax)->f_4 = (uint8_t)(t4 & 0xfu);
    t5 = ((struct o_100eac70_v15 *)eax)->f_5;
    ((struct o_100eac70_v15 *)eax)->f_5 = (uint8_t)((uint8_t)(((~t5) & 0x3fu) ^ (((uint8_t)((uint32_t)arg1 << 6u)) - 1u)));
    ((struct o_100eac70_v15 *)eax)->f_a = (uint16_t)0u;
    ((struct o_100eac70_v15 *)eax)->f_c = 0u;
    ((struct o_100eac70_v15 *)eax)->f_6 = (uint8_t)((uint8_t)arg2);
    ((struct o_100eac70_v15 *)eax)->f_7 = (uint8_t)((uint8_t)arg3);
    *out_eax = eax;
    t6 = enQueSet((struct o_100ddd20_0 *)eax, 0x90u, 0u, &pnx_callee_edx);
    return ((uint32_t)t6 & 0xffffff00u) | 1u;
    return eax;
}

#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcGroupGetComlinkMessage(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)gcGroupGetComlinkMessage((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
