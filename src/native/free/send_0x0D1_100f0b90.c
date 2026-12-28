/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f0b90 */
#define XI_TYPED
#include "send_0x0D1_100f0b90.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uint32_t send_0x0D1(void *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0xd1u, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), 0u, edx, edx, 0xd1u, out_eax, out_ecx, out_edx, 0xd1u, 0xd1u, 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_100f0ba8;
    }
    eax = t1;
    edx = t3;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_100f0ba8:;
    ((struct o_100f0b90_v11 *)eax)->f_4 = (uint16_t)((uint16_t)arg1);
    ((struct o_100f0b90_v11 *)eax)->f_a = (uint8_t)((uint8_t)arg2);
    ((struct o_100f0b90_v11 *)eax)->f_6 = (uint8_t)((uint8_t)arg3);
    ((struct o_100f0b90_v11 *)eax)->f_7 = (uint8_t)((uint8_t)arg4);
    ((struct o_100f0b90_v11 *)eax)->f_8 = (uint8_t)((uint8_t)arg5);
    ((struct o_100f0b90_v11 *)eax)->f_9 = (uint8_t)((uint8_t)arg6);
    *out_eax = eax;
    *out_edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)arg6);
    t4 = XI_CALL_AT(0, (uintptr_t)c_100fc4d0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)0xcu, (uintptr_t)0u);
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    return ((uint32_t)t4 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x0D1(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) send_0x0D1((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
