/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10098fe0 */
#define XI_TYPED
#include "recv_do_gcZoneSendQueSearch_10098fe0.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uint32_t recv_do_gcZoneSendQueSearch(void *self, uint32_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uint32_t loc_c;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (arg1 == 0u)
    {
        goto L_1009902f;
    }
    if (arg1 == 1u)
    {
        goto L_10098ffd;
    }
    if (arg1 == 2u)
    {
        goto L_10098ff2;
    }
    return (arg1 - 2u) & 0xffffff00u;
L_10098ff2:;
    loc_c = 0x10eu;
L_10099038:;
    *out_edx = in_edx;
    t4 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), loc_c, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), 0u, edx, edx, loc_c, out_eax, out_ecx, out_edx, loc_c, loc_c, 0u);
    t5 = (*out_edx);
    if (t4 == 0)
    {
        eax = t4;
    }
    else
    {
        eax = t4;
        edx = t5;
        ((struct o_1000be50_v51 *)eax)->f_4 = (uint32_t)((uint16_t)arg2);
        *out_eax = eax;
        t6 = XI_CALL_AT(0, (uintptr_t)c_100fc4d0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)8u, (uintptr_t)0u);
        eax = t6;
    }
L_1009905e:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10098ffd:;
    *out_ecx = (uintptr_t)self;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0x10cu, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), 0u, edx, edx, 0x10cu, out_eax, out_ecx, out_edx, 0x10cu, 0x10cu, 0u);
    t2 = (*out_ecx);
    if (t1 == 0)
    {
        eax = t1;
        goto L_1009905e;
    }
    eax = t1;
    ecx = t2;
    ((struct o_1000be50_v51 *)eax)->f_4 = (uint32_t)((uint16_t)arg2);
    *out_eax = eax;
    t3 = XI_CALL_AT(0, (uintptr_t)c_100fc4d0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)8u, (uintptr_t)0u);
    return ((uint32_t)t3 & 0xffffff00u) | 1u;
L_1009902f:;
    loc_c = 0x10du;
    goto L_10099038;
    return (uint32_t)eax;
}

#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_do_gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) recv_do_gcZoneSendQueSearch((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
