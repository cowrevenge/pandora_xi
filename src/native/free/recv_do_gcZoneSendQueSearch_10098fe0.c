/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10098fe0 */
#define XI_TYPED
#include "recv_do_gcZoneSendQueSearch_10098fe0.h"
#include "enQueSet_100ddd20.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t recv_do_gcZoneSendQueSearch(void *self, uint32_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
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
    t4 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), 0u, edx, edx, loc_c, out_eax, out_ecx, out_edx);
    t5 = (*out_edx);
    if (t4 == 0)
    {
        eax = t4;
    }
    else
    {
        eax = t4;
        edx = t5;
        ((struct o_1000d400_0 *)eax)->f_4 = (uint32_t)((uint16_t)arg2);
        *out_eax = eax;
        t6 = enQueSet((struct o_100ddd20_0 *)eax, 8u, 0u, &pnx_callee_edx);
        eax = t6;
    }
L_1009905e:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10098ffd:;
    *out_ecx = (uintptr_t)self;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), 0u, edx, edx, 0x10cu, out_eax, out_ecx, out_edx);
    t2 = (*out_ecx);
    if (t1 == 0)
    {
        eax = t1;
        goto L_1009905e;
    }
    eax = t1;
    ecx = t2;
    ((struct o_1000d400_0 *)eax)->f_4 = (uint32_t)((uint16_t)arg2);
    *out_eax = eax;
    t3 = enQueSet((struct o_100ddd20_0 *)eax, 8u, 0u, &pnx_callee_edx);
    return ((uint32_t)t3 & 0xffffff00u) | 1u;
L_1009902f:;
    loc_c = 0x10du;
    goto L_10099038;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_do_gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7) recv_do_gcZoneSendQueSearch((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
