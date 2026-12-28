/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a0590 */
#define XI_TYPED
#include "SendBuffCancel_100a0590.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uint32_t SendBuffCancel(void *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0xf1u, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), 0u, edx, edx, 0xf1u, &pnx_callee_eax, out_ecx, out_edx, 0xf1u, 0xf1u, 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        goto L_100a05d9;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    ((struct o_1005e570_2 *)eax)->f_4 = (uint16_t)((uint16_t)arg1);
    XI_CALL_AT(0, (uintptr_t)c_100fc4d0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)8u, (uintptr_t)0u);
    eax = (uintptr_t)(&g_10485a30);
L_100a05c1:;
    if ((*((uint16_t *)eax)) == ((uint16_t)arg1))
    {
        *((uint16_t *)eax) = (uint16_t)0xffffu;
    }
    if ((uintptr_t)(((uint16_t *)eax) + (1)) < (uintptr_t)(&g_10485a70))
    {
        eax = (uintptr_t)(((uint16_t *)eax) + (1));
        goto L_100a05c1;
    }
    eax = (uintptr_t)(((uint16_t *)eax) + (1));
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100a05d9:;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define SendBuffCancel(a0, a1, a2, a3, a4, a5) (XI_SP(a3) SendBuffCancel((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
