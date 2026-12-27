/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10107340 */
#define XI_TYPED
#include "FFWCaBuildFormatedString_10107340.h"

/* not converted yet: NetCellFont_LookupMaskedTable */
#ifdef XI_JUDGE32
#include "NetCellFont_LookupMaskedTable_101072d0.h"
#define NetCellFont_LookupMaskedTable(a0, a1, a2, a3) (NetCellFont_LookupMaskedTable)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void NetCellFont_LookupMaskedTable(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void FFWCaBuildFormatedString(uint32_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_2;
    uint32_t pcVar1;
    if ((((uint16_t)param_2) == 0) || (299 < ((uint16_t)param_2)))
    {
        *out_eax = (uintptr_t)(&g_1036be5c);
        return;
    }
    pcVar1 = (NetCellFont_LookupMaskedTable((*out_eax), 255u, (uintptr_t)(&g_10364d80), out_eax), (uint32_t)(*out_eax));
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffff0000u) | (pcVar1 & 0xffffu));
    return;
}

#undef NetCellFont_LookupMaskedTable

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaBuildFormatedString(a0, a1, a2, a3, a4) FFWCaBuildFormatedString((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
