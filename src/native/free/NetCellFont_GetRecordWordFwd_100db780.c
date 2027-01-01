/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100db780 */
#define XI_TYPED
#include "NetCellFont_GetRecordWordFwd_100db780.h"

/* not converted yet: NetCellFont_GetRecordWord */
#ifdef XI_JUDGE32
#include "NetCellFont_GetRecordWord_100efc70.h"
#define NetCellFont_GetRecordWord(a0, a1) (NetCellFont_GetRecordWord)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void NetCellFont_GetRecordWord(uintptr_t, uintptr_t *);
#endif
uintptr_t NetCellFont_GetRecordWordFwd(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uint32_t t1;
    reg_eax = param_1;
    t1 = (NetCellFont_GetRecordWord(param_1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    eax = t1;
    return eax;
}

#undef NetCellFont_GetRecordWord

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_GetRecordWordFwd(a0, a1, a2, a3) ((uint32_t)(uintptr_t)NetCellFont_GetRecordWordFwd((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
