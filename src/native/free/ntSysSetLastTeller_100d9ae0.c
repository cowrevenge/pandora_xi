/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d9ae0 */
#define XI_TYPED
#include "ntSysSetLastTeller_100d9ae0.h"
#include "FsAcquaintanceContainer_setRecvPerson_1018dba0.h"

void ntSysSetLastTeller(uintptr_t param_1, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_ecx = g_1066268c;
    if (g_1066268c != 0)
    {
        (FsAcquaintanceContainer_setRecvPerson(0u, (*out_ecx), param_1, param_1, in_eax, in_ebp, in_ebx, (*out_ecx), in_edi, (*out_edx), (struct o_10004f10_18 *)in_esi, (struct o_1018d6e0_v70 *)in_eax, (*out_edx), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi), 0u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntSysSetLastTeller(a0, a1, a2, a3, a4, a5, a6, a7, a8) ntSysSetLastTeller((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
