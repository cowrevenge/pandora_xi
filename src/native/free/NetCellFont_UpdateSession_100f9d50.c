/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f9d50 */
#define XI_TYPED
#include "NetCellFont_UpdateSession_100f9d50.h"
#include "NetCellFont_TickSecondCounters_100f9cc0.h"

uintptr_t NetCellFont_UpdateSession(uintptr_t in_eax, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t reg_eax = in_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    t1 = NetCellFont_TickSecondCounters(((void *)(*out_ecx)), reg_eax, (uintptr_t)((void *)(*out_ecx)), in_edx, in_edx, out_ecx, out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (((uint8_t)((uint32_t)eax)) != 0u)
    {
        goto L_100f9d5a;
    }
    return (uint32_t)eax;
L_100f9d5a:;
    t3 = ((struct o_100f9940_v16 *)g_104dfd94)->f_0;
    reg_eax = g_104dfd94;
    t4 = g_104dfd94;
    t5 = XI_CALL((uintptr_t)c_100fa180, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t3);
    eax = t5;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_UpdateSession(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)NetCellFont_UpdateSession((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
