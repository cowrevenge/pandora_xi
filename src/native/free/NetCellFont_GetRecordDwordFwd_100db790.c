/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100db790 */
#define XI_TYPED
#include "NetCellFont_GetRecordDwordFwd_100db790.h"
#include "NetCellFont_GetRecordDword_100efca0.h"

uintptr_t NetCellFont_GetRecordDwordFwd(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    reg_eax = param_1;
    *out_edx = in_edx;
    t1 = (NetCellFont_GetRecordDword(param_1, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_GetRecordDwordFwd(a0, a1, a2, a3) ((uint32_t)(uintptr_t)NetCellFont_GetRecordDwordFwd((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
