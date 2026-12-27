/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10260c30 */
#define XI_TYPED
#include "CBasePin_QueryInternalConnections_adjustor_4_10260c30.h"

/* not converted yet: CBasePin_QueryInternalConnections */
#ifdef XI_JUDGE32
#include "CBasePin_QueryInternalConnections_1025f920.h"
#define CBasePin_QueryInternalConnections(a0, a2) (CBasePin_QueryInternalConnections)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2))
#else
extern void CBasePin_QueryInternalConnections(uintptr_t, uintptr_t);
#endif
void CBasePin_QueryInternalConnections_adjustor_4(void *self, uint32_t in_eax, uint32_t in_edx, uint32_t arg_0x4)
{
    uint32_t t1;
    t1 = arg_0x4;
    arg_0x4 = (uint32_t)(t1 - 4u);
    CBasePin_QueryInternalConnections((uintptr_t)self, arg_0x4);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBasePin_QueryInternalConnections_adjustor_4(a0, a1, a2, a3, a4) CBasePin_QueryInternalConnections_adjustor_4((void *)(uintptr_t)(a0), (a1), (a2), (a4))
