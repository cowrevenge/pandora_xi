/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f9cc0 */
#define XI_TYPED
#include "NetCellFont_TickSecondCounters_100f9cc0.h"
#include "NetCellFont_TickSecondCounters_shared_step_100f04f0.h"
#include "cow_net_clock_total_ms_100dc060.h"

uint32_t NetCellFont_TickSecondCounters(void *self, uintptr_t in_eax, uintptr_t in_ecx, uintptr_t in_edx, uintptr_t machine_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t esi;
    int64_t q11;
    int64_t q7;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t8;
    uint32_t t9;
    if (g_104dfd94 != 0)
    {
        goto L_100f9ccc;
    }
    eax = g_104dfd94;
    return (uint32_t)eax & 0xffffff00u;
L_100f9ccc:;
    *out_ecx = (uintptr_t)self;
    NetCellFont_TickSecondCounters_shared_step((struct o_100f04f0_0 *)(&g_10362058));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = g_104e0af0;
    t4 = ((struct o_100f9cc0_t3 *)g_104e0af0)->f_18c;
    t5 = cow_net_clock_total_ms_100dc060(out_ecx, out_edx);
    t6 = (*out_edx);
    q7 = (uint64_t)cow_mulu((uint32_t)(uintptr_t)(&g_10624dd3), t5);
    if (t4 == (cow_qhi(q7) >> 6u))
    {
        eax = (uint32_t)q7;
    }
    else
    {
        ecx = t5;
        esi = t4;
        t8 = g_104e0af0;
        ((struct o_100f9cc0_t3 *)t8)->f_190 = esi;
        *out_edx = t8;
        t9 = cow_net_clock_total_ms_100dc060(out_ecx, out_edx);
        t10 = (*out_edx);
        q11 = (uint64_t)cow_mulu((uint32_t)(uintptr_t)(&g_10624dd3), t9);
        t12 = cow_qhi(q11) >> 6u;
        t13 = g_104e0af0;
        ((struct o_100f9cc0_t3 *)t13)->f_18c = t12;
        ((struct o_100f9cc0_t3 *)g_104e0af0)->f_194 = 0u;
        ((struct o_100f9cc0_t3 *)g_104e0af0)->f_198 = 0u;
        eax = t13;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_TickSecondCounters(a0, a1, a2, a3, a4, a5, a6) NetCellFont_TickSecondCounters((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
