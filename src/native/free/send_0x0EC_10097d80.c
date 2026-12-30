/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10097d80 */
#define XI_TYPED
#include "send_0x0EC_10097d80.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uint32_t send_0x0EC(void *self, uintptr_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    void *t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    if (g_10487ef4 != 0u)
    {
        eax = (in_eax & 0xffffff00u) | g_10487ef4;
        edx = in_edx;
        goto L_10097dc5;
    }
    g_10487ef0 = arg1;
    *out_eax = (uintptr_t)arg1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = menu_fulllog_fn_101cc4f0();
    t2 = ((void *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t3;
        goto L_10097dc5;
    }
    eax = t1;
    ecx = (uintptr_t)t2;
    edx = t3;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t4 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0xecu, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), 0u, edx, edx, 0xecu, out_eax, out_ecx, out_edx, 0xecu, 0xecu, 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0)
    {
        eax = t4;
        edx = t6;
        goto L_10097dc5;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    *out_eax = eax;
    *out_edx = edx;
    t7 = XI_CALL_AT(0, (uintptr_t)c_100fc4d0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)4u, (uintptr_t)0u);
    t8 = (*out_edx);
    g_10487ef4 = (uint8_t)1u;
    *out_edx = t8;
    return ((uint32_t)t7 & 0xffffff00u) | 1u;
L_10097dc5:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x0EC(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) send_0x0EC((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
