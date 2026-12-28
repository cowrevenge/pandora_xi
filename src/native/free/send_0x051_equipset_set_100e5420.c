/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e5420 */
#define XI_TYPED
#include "send_0x051_equipset_set_100e5420.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uint32_t send_0x051_equipset_set(void *self, uint32_t arg1, uintptr_t arg2, uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx = in_edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    if (((uint8_t)arg1) > 0x10u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_100e543f;
    }
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0x51u, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), edi, edx, edx, 0x51u, out_eax, out_ecx, out_edx, 0x51u, 0x51u, 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        edi = t1;
        goto L_100e5444;
    }
    eax = t1;
    edx = t3;
L_100e543f:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_100e5444:;
    if (((uint8_t)arg1) != 0u)
    {
        eax = arg2;
        ecx = edi + 0xau;
        edx = (uint32_t)arg2 + 5u;
        esi = (uint8_t)arg1;
    L_100e545b:;
        t4 = ((uint8_t *)edx)[-5];
        ((uint8_t *)ecx)[-1] = (uint8_t)((uint8_t)t4);
        t5 = ((uint8_t *)edx)[-1];
        ((uint8_t *)ecx)[-2] = (uint8_t)((uint8_t)t5);
        t6 = *((uint8_t *)edx);
        *((uint8_t *)ecx) = (uint8_t)((uint8_t)t6);
        if (esi != 1u)
        {
            eax = ((((uint32_t)eax | t4) | t5) & 0xffffff00u) | t6;
            ecx = (uintptr_t)(((uint8_t *)ecx) + (4));
            edx = (uintptr_t)(((uint8_t *)edx) + (8));
            esi = esi - 1u;
            goto L_100e545b;
        }
        eax = ((((uint32_t)eax | t4) | t5) & 0xffffff00u) | t6;
        ecx = (uintptr_t)(((uint8_t *)ecx) + (4));
        edx = (uintptr_t)(((uint8_t *)edx) + (8));
    }
    ((struct o_1005e2b0_0 *)edi)->f_4 = (uint8_t)((uint8_t)arg1);
    *out_eax = eax;
    *out_edx = edx;
    t7 = XI_CALL_AT(-8, (uintptr_t)c_100fc4d0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)edi, (uintptr_t)0x48u, (uintptr_t)0u);
    t8 = (*out_edx);
    *out_edx = t8;
    return ((uint32_t)t7 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x051_equipset_set(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) send_0x051_equipset_set((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
