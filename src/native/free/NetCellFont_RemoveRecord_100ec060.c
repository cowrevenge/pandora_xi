/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ec060 */
#define XI_TYPED
#include "NetCellFont_RemoveRecord_100ec060.h"

/* not converted yet: NetCellFont_FindOrRemove */
#ifdef XI_JUDGE32
#include "NetCellFont_FindOrRemove_100ebf80.h"
#define NetCellFont_FindOrRemove(a0, a1, a2, a3, a4, a5, a6) ((uintptr_t)(uint32_t)(NetCellFont_FindOrRemove)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
extern uintptr_t NetCellFont_FindOrRemove(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void NetCellFont_RemoveRecord(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_2;
    *out_ecx = param_1;
    *out_eax = NetCellFont_FindOrRemove((*out_ecx), (*out_eax), 1u, 0u, 0u, (*out_edx), out_edx);
    return;
}

#undef NetCellFont_FindOrRemove

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_RemoveRecord(a0, a1, a2, a3, a4) NetCellFont_RemoveRecord((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
