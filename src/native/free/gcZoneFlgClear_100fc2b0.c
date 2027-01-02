/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fc2b0 */
#define XI_TYPED
#include "gcZoneFlgClear_100fc2b0.h"
#include "gcZoneFlgOrSet_100fc180.h"

uint32_t gcZoneFlgClear(uintptr_t arg_0x4, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (g_104dfd98 != 0)
    {
        eax = g_104dfd98;
        goto L_100fc2bc;
    }
    eax = g_104dfd98;
    return (uint32_t)eax & 0xffffff00u;
L_100fc2bc:;
    t1 = arg_0x4;
    t2 = ((struct o_10014220_v6 *)eax)->f_3c35c;
    arg_0x4 = 0u;
    t3 = (uint32_t)t2 & (~(uint32_t)t1);
    ((struct o_10014220_v6 *)eax)->f_3c35c = t3;
    *out_edx = t3;
    {
        *out_edx = t3;
        return (XI_AT(0) gcZoneFlgOrSet((uint32_t)arg_0x4, reg_ebp, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcZoneFlgClear(a0, a1, a2) (XI_SP(a0) gcZoneFlgClear((uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
