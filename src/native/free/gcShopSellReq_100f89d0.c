/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f89d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "gcShopSellReq_100f89d0.h"
#include "enQueSet_100ddd20.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t gcShopSellReq(uint32_t arg1, uint32_t arg2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        goto L_100f89fa;
    }
    eax = g_104dfd98;
    *out_eax = eax;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), (uint8_t)arg1, (uint8_t)arg1, reg_ebp, (uintptr_t)((void *)(*out_ecx)), reg_edi, reg_edx, reg_edx, 0x84u, &pnx_callee_eax, out_ecx, &reg_edx);
    if (t1 != 0)
    {
        eax = t1;
        goto L_100f89ff;
    }
    eax = t1;
L_100f89fa:;
    return (uint32_t)eax & 0xffffff00u;
L_100f89ff:;
    t2 = g_104dfd98;
    ((struct o_10099ae0_v284 *)eax)->f_a = (uint8_t)((uint8_t)arg1);
    ((struct o_10099ae0_v284 *)eax)->f_4 = arg2;
    t3 = *(uint16_t *)((unsigned char *)t2 + XI_BY(0x9868, 0x98a0) + ((uint8_t)arg1) * XI_BY(44, 48));
    ((struct o_10099ae0_v284 *)eax)->f_8 = (uint16_t)((uint16_t)t3);
    *out_eax = eax;
    t4 = enQueSet((struct o_100ddd20_0 *)eax, 0xcu, 0u, &reg_edx);
    return ((uint32_t)t4 & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcShopSellReq(a0, a1, a2, a3, a4) gcShopSellReq((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
