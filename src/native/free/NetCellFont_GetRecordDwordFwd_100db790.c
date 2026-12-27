/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100db790 */
#define XI_TYPED
#include "NetCellFont_GetRecordDwordFwd_100db790.h"

/* not converted yet: NetCellFont_GetRecordDword */
#ifdef XI_JUDGE32
#include "NetCellFont_GetRecordDword_100efca0.h"
#define NetCellFont_GetRecordDword(a0, a1) (NetCellFont_GetRecordDword)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void NetCellFont_GetRecordDword(uintptr_t, uintptr_t *);
#endif
void NetCellFont_GetRecordDwordFwd(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    (NetCellFont_GetRecordDword(in_eax, &pnx_callee_eax), 0u);
    return;
}

#undef NetCellFont_GetRecordDword

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_GetRecordDwordFwd(a0, a1, a2, a3) NetCellFont_GetRecordDwordFwd((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
