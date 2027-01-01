/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101072b0 */
#define XI_TYPED
#include "FFWCa_wraps_LookupMaskedTable_a_101072b0.h"

/* not converted yet: NetCellFont_LookupMaskedTable */
#ifdef XI_JUDGE32
#include "NetCellFont_LookupMaskedTable_101072d0.h"
#define NetCellFont_LookupMaskedTable(a0, a1, a2, a3) (NetCellFont_LookupMaskedTable)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void NetCellFont_LookupMaskedTable(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t FFWCa_wraps_LookupMaskedTable_a(uint32_t param_1, uintptr_t param_2, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t t1;
    reg_eax = param_2;
    {
        pnx_callee_eax = reg_eax;
        t1 = (NetCellFont_LookupMaskedTable(param_2, 3u, (uintptr_t)(&g_10364950), &pnx_callee_eax), pnx_callee_eax);
    }
    eax = t1;
    return eax;
}

#undef NetCellFont_LookupMaskedTable

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCa_wraps_LookupMaskedTable_a(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)FFWCa_wraps_LookupMaskedTable_a((a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
