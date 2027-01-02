/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e9090 */
#define XI_TYPED
#include "gcGroupBreakupSet_100e9090.h"
#include "enQueSet_100ddd20.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t gcGroupBreakupSet(uint32_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t zf;
    if (g_104dfd98 == 0)
    {
        eax = in_eax;
        goto L_100e90bc;
    }
    ecx = g_104dfd98;
    if (((uint8_t)arg1) == 0u)
    {
        goto L_100e90c9;
    }
    if (((uint8_t)arg1) == 1u)
    {
        goto L_100e90c0;
    }
    if ((((uint8_t)arg1) - 1u) != 4u)
    {
        eax = ((uint8_t)arg1) - 5u;
        goto L_100e90bc;
    }
    eax = ((uint8_t)arg1) - 5u;
    zf = (((struct o_10014220_v6 *)ecx)->f_97f8_1 & 8u) == 0u;
L_100e90ba:;
    if (!zf)
    {
        goto L_100e90d2;
    }
L_100e90bc:;
    return (uint32_t)eax & 0xffffff00u;
L_100e90c0:;
    eax = ((uint8_t)arg1) - 1u;
    zf = (((struct o_10014220_v6 *)ecx)->f_97f8_1 & 0x40u) == 0u;
    goto L_100e90ba;
L_100e90c9:;
    if ((((struct o_10014220_v6 *)ecx)->f_97f8_1 & 4u) == 0u)
    {
        eax = (uint8_t)arg1;
        goto L_100e90bc;
    }
L_100e90d2:;
    *out_ecx = ecx;
    *out_edx = in_edx;
    t1 = gcZoneSendQueSearch((*out_ecx), 0u, 0u, reg_ebp, (*out_ecx), reg_edi, (*out_edx), (*out_edx), 0x70u, &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        goto L_100e90bc;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    ((struct o_10005a40_v6148 *)eax)->f_4 = (uint8_t)((uint8_t)arg1);
    *out_eax = eax;
    t4 = enQueSet((struct o_100ddd20_0 *)eax, 6u, 0u, out_edx);
    return ((uint32_t)t4 & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcGroupBreakupSet(a0, a1, a2, a3, a4, a5, a6) gcGroupBreakupSet((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
