/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f8930 */
#define XI_TYPED
#include "gcShopReqSet_100f8930.h"
#include "enQueSet_100ddd20.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t gcShopReqSet(void *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        edx = in_edx;
        goto L_100f8958;
    }
    *out_eax = (uint8_t)arg1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), (uint8_t)arg1, (uint8_t)arg1, (uint8_t)arg1, (uintptr_t)((void *)(*out_ecx)), 0u, edx, edx, 0x82u, out_eax, out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_100f895c;
    }
    eax = t1;
    edx = t3;
L_100f8958:;
    *out_edx = (uint32_t)edx;
    return (uint32_t)eax & 0xffffff00u;
L_100f895c:;
    ((struct o_1002a380_v6 *)eax)->f_6 = (uint8_t)((uint8_t)arg1);
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t4 = enQueSet((struct o_100ddd20_0 *)eax, 8u, 0u, &pnx_callee_edx);
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    return ((uint32_t)t4 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcShopReqSet(a0, a1, a2, a3, a4, a5, a6) gcShopReqSet((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
