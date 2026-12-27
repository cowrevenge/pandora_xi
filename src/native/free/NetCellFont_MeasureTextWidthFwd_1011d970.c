/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011d970 */
#define XI_TYPED
#include "NetCellFont_MeasureTextWidthFwd_1011d970.h"

/* not converted yet: NetCellFont_MeasureTextWidthAll */
#ifdef XI_JUDGE32
#include "NetCellFont_MeasureTextWidthAll_1011d440.h"
#define NetCellFont_MeasureTextWidthAll(a0, a1, a2, a3, a4) (NetCellFont_MeasureTextWidthAll)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void NetCellFont_MeasureTextWidthAll(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void NetCellFont_MeasureTextWidthFwd(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_2;
    (NetCellFont_MeasureTextWidthAll((uintptr_t)((void *)(*out_ecx)), (*out_edx), out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    return;
    return;
}

#undef NetCellFont_MeasureTextWidthAll

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_MeasureTextWidthFwd(a0, a1, a2, a3, a4) NetCellFont_MeasureTextWidthFwd((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
