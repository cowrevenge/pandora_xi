/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ed4c0 */
#define XI_TYPED
#include "send_0x03B_subcontainer_b_100ed4c0.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uint32_t send_0x03B_subcontainer_b(uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = (((uint8_t)arg2) << 8u) | (((uint8_t)arg3) + 1u);
    t2 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), t1, t1, t1, (uintptr_t)((void *)(*out_ecx)), 0u, 0u, 0u, 0x3bu, out_eax, out_ecx, &pnx_callee_edx, 0x3bu, t1, t1);
    if (t2 != 0)
    {
        eax = t2;
        goto L_100ed4ec;
    }
    eax = t2;
    return (uint32_t)eax & 0xffffff00u;
L_100ed4ec:;
    ((struct o_100ed4c0_v10 *)eax)->f_8 = arg1;
    ((struct o_100ed4c0_v10 *)eax)->f_d = (uint8_t)((uint8_t)arg3);
    ((struct o_100ed4c0_v10 *)eax)->f_4 = 2u;
    ((struct o_100ed4c0_v10 *)eax)->f_c = (uint8_t)((uint8_t)arg2);
    ((struct o_100ed4c0_v10 *)eax)->f_10 = 0x12u;
    ((struct o_100ed4c0_v10 *)eax)->f_14 = (uint8_t)0u;
    ((struct o_100ed4c0_v10 *)eax)->f_18 = 0x12u;
    ((struct o_100ed4c0_v10 *)eax)->f_1c = (uint8_t)0u;
    *out_eax = eax;
    t3 = XI_CALL_AT(-4, (uintptr_t)c_100fc4d0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)0x20u, (uintptr_t)0u);
    return ((uint32_t)t3 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x03B_subcontainer_b(a0, a1, a2, a3, a4, a5) (XI_SP(a3) send_0x03B_subcontainer_b((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
