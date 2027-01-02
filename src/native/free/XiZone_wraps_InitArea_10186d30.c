/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10186d30 */
#define XI_TYPED
#include "XiZone_wraps_InitArea_10186d30.h"
#include "XiZone_FindSubArea_wrapper_10186cb0.h"
#include "YmMldRes_InitArea_10186c60.h"

uintptr_t XiZone_wraps_InitArea(uintptr_t arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (((struct o_10186d30_1 *)arg2)->f_0 == 0)
    {
        eax = in_eax;
    }
    else
    {
        *out_eax = arg1;
        *out_edx = in_edx;
        t1 = (XI_AT(-20) YmMldRes_InitArea(0u, ((void *)(*out_ecx)), arg1, (struct o_10186c60_3 *)arg2, in_ebx, in_edi, (*out_edx), in_esi, in_ebx, in_esi, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t2 = (*out_edx);
        t3 = XiZone_FindSubArea_wrapper((struct o_10186cb0_0 *)arg2, (*out_edx), out_ecx, out_edx);
        eax = t3;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_wraps_InitArea(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a7) XiZone_wraps_InitArea((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
