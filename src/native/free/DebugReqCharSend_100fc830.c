/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fc830 */
#define XI_TYPED
#include "DebugReqCharSend_100fc830.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uint32_t DebugReqCharSend(void *self, uintptr_t arg4, uint32_t arg5, uint32_t arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), 0u, edx, edx, 0x17u, out_eax, out_ecx, out_edx, 0x17u, 0u, 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        goto L_100fc87b;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    ((struct o_100fc830_v11 *)eax)->f_4 = (uint16_t)((uint16_t)arg1);
    ((struct o_100fc830_v11 *)eax)->f_10 = (uint16_t)((uint16_t)arg4);
    ((struct o_100fc830_v11 *)eax)->f_12 = (uint16_t)((uint16_t)arg5);
    ((struct o_100fc830_v11 *)eax)->f_8 = arg2;
    ((struct o_100fc830_v11 *)eax)->f_c = arg3;
    *out_eax = eax;
    t4 = XI_CALL_AT(0, (uintptr_t)c_100fc4d0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)0x14u, (uintptr_t)0u);
    return ((uint32_t)t4 & 0xffffff00u) | 1u;
L_100fc87b:;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define DebugReqCharSend(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) DebugReqCharSend((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
