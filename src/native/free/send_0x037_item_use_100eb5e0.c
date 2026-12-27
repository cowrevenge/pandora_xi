/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100eb5e0 */
#define XI_TYPED
#include "send_0x037_item_use_100eb5e0.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uint32_t send_0x037_item_use(void *self, uint32_t arg4, uintptr_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        goto L_100eb5fb;
    }
    eax = g_104dfd98;
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0x37u, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), 0u, 0u, 0u, 0x37u, out_eax, out_ecx, &pnx_callee_edx, 0x37u, 0x37u, 0u);
    t2 = (*out_ecx);
    if (t1 != 0)
    {
        eax = t1;
        ecx = t2;
        goto L_100eb5fe;
    }
    eax = t1;
L_100eb5fb:;
    return (uint32_t)eax & 0xffffff00u;
L_100eb5fe:;
    ((struct o_100eb5e0_v7 *)eax)->f_4 = arg2;
    ((struct o_100eb5e0_v7 *)eax)->f_c = (uint16_t)((uint16_t)arg3);
    ((struct o_100eb5e0_v7 *)eax)->f_e = (uint8_t)((uint8_t)arg1);
    ((struct o_100eb5e0_v7 *)eax)->f_10 = (uint32_t)((uint8_t)arg4);
    ((struct o_100eb5e0_v7 *)eax)->f_8 = 0u;
    *out_eax = eax;
    t3 = XI_CALL_AT(0, (uintptr_t)c_100fc4d0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)0x14u, (uintptr_t)0u);
    return ((uint32_t)t3 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x037_item_use(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) send_0x037_item_use((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
