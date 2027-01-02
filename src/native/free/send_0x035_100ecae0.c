/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ecae0 */
#define XI_TYPED
#include "send_0x035_100ecae0.h"
#include "enQueSet_100ddd20.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t send_0x035(void *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    *out_eax = (uint8_t)arg2;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), (uint8_t)arg2, (uint8_t)arg2, (uint8_t)arg2, (uintptr_t)((void *)(*out_ecx)), 0u, edx, edx, 0x35u, out_eax, out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_100ecb00;
    }
    eax = t1;
    edx = t3;
    *out_edx = (uint32_t)edx;
    return (uint32_t)eax & 0xffffff00u;
L_100ecb00:;
    ((struct o_100e5340_v14 *)eax)->f_5 = (uint8_t)((uint8_t)arg1);
    ((struct o_100e5340_v14 *)eax)->f_4 = (uint8_t)((uint8_t)arg2);
    ((struct o_100e5340_v14 *)eax)->f_6 = (uint8_t)((uint8_t)arg3);
    *out_eax = eax;
    *out_edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)arg3);
    t4 = enQueSet((struct o_100ddd20_0 *)eax, 8u, 0u, &pnx_callee_edx);
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    return ((uint32_t)t4 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x035(a0, a1, a2, a3, a4, a5, a6, a7, a8) send_0x035((void *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
