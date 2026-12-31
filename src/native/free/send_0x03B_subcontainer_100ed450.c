/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ed450 */
#define XI_TYPED
#include "send_0x03B_subcontainer_100ed450.h"
#include "enQueSet_100ddd20.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uint32_t send_0x03B_subcontainer(uint32_t arg4, uintptr_t arg5, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    t1 = (((uint8_t)arg4) << 8u) | ((uint8_t)arg2);
    *out_eax = t1;
    *out_ecx = (uint8_t)arg2;
    t2 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), t1, t1, t1, (uintptr_t)((void *)(*out_ecx)), 0u, 0u, 0u, 0x3bu, out_eax, out_ecx, &pnx_callee_edx, 0x3bu, t1, t1);
    t3 = (*out_ecx);
    if (t2 != 0)
    {
        eax = t2;
        ecx = t3;
        goto L_100ed479;
    }
    eax = t2;
    return (uint32_t)eax & 0xffffff00u;
L_100ed479:;
    ((struct o_100ed450_v13 *)eax)->f_8 = arg3;
    ((struct o_100ed450_v13 *)eax)->f_d_1 = (uint8_t)((uint8_t)arg5);
    ((struct o_100ed450_v13 *)eax)->f_4 = 1u;
    ((struct o_100ed450_v13 *)eax)->f_c_1 = (uint8_t)((uint8_t)arg4);
    ((struct o_100ed450_v13 *)eax)->f_10 = arg1;
    ((struct o_100ed450_v13 *)eax)->f_14_1 = (uint8_t)((uint8_t)arg2);
    ((struct o_100ed450_v13 *)eax)->f_18 = 0x12u;
    ((struct o_100ed450_v13 *)eax)->f_1c_1 = (uint8_t)0u;
    *out_eax = eax;
    t4 = enQueSet((struct o_100ddd20_0 *)eax, 0x20u, 0u, &pnx_callee_edx);
    return ((uint32_t)t4 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x03B_subcontainer(a0, a1, a2, a3, a4, a5, a6, a7) send_0x03B_subcontainer((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
