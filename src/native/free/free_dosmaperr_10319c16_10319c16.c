/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10319c16 */
#define XI_TYPED
#include "free_dosmaperr_10319c16_10319c16.h"
#include "free_doserrno_10319c92_10319c92.h"
#include "free_errno_10319c89_10319c89.h"

void free_dosmaperr_10319c16(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t puVar1;
    uint32_t *puVar2;
    uint32_t iVar3;
    puVar1 = (uintptr_t)((XI_AT(-4) free_doserrno_10319c92(&pnx_callee_eax, &pnx_callee_ecx, out_edx)), ((uintptr_t *)pnx_callee_eax));
    iVar3 = 0;
    *((uintptr_t *)puVar1) = param_1;
    puVar1 = (uintptr_t)(&g_103d0798);
    do
    {
        if (param_1 == ((struct o_10319c16_v6 *)puVar1)->f_0)
        {
            puVar2 = ((XI_AT(-4) free_errno_10319c89(&pnx_callee_eax, &pnx_callee_ecx, out_edx)), ((uint32_t *)pnx_callee_eax));
            *puVar2 = *(uint32_t *)((uintptr_t)&g_103d0798 + 4u + (uintptr_t)(iVar3 * 8));
            return;
        }
        puVar1 = (uintptr_t)((((struct o_10319c16_v6 *)puVar1) + (1)));
        iVar3 = iVar3 + 1;
    }
    while (puVar1 < (uintptr_t)(&g_103d0900));
    if ((0x12 < (uint32_t)param_1) && ((uint32_t)param_1 < 0x25))
    {
        puVar2 = ((XI_AT(-4) free_errno_10319c89(&pnx_callee_eax, &pnx_callee_ecx, out_edx)), ((uint32_t *)pnx_callee_eax));
        *puVar2 = 0xd;
        return;
    }
    if (((uint32_t)param_1 < 0xbc) || (0xca < (uint32_t)param_1))
    {
        puVar2 = ((XI_AT(-4) free_errno_10319c89(&pnx_callee_eax, &pnx_callee_ecx, out_edx)), ((uint32_t *)pnx_callee_eax));
        *puVar2 = 0x16;
        return;
    }
    puVar2 = ((XI_AT(-4) free_errno_10319c89(&pnx_callee_eax, &pnx_callee_ecx, out_edx)), ((uint32_t *)pnx_callee_eax));
    *puVar2 = 8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_dosmaperr_10319c16(a0, a1, a2, a3, a4) (XI_SP(a2) free_dosmaperr_10319c16((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
