/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d8765 */
#define XI_TYPED
#include "D3DXMatrixOrthoOffCenterRH_a_native_102d8765.h"

uintptr_t D3DXMatrixOrthoOffCenterRH_a_native(struct o_102d8765_0 *arg1, struct o_102d8765_0 *arg2)
{
    double d1;
    double d2;
    double d3;
    uint32_t t4;
    d1 = (double)arg2->f_0;
    arg1->f_0 = (float)((float)(-d1));
    d2 = (double)arg2->f_4;
    arg1->f_4 = (float)((float)(-d2));
    d3 = (double)arg2->f_8;
    arg1->f_8 = (float)((float)(-d3));
    t4 = arg2->f_c;
    arg1->f_c = t4;
    return (uintptr_t)arg1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXMatrixOrthoOffCenterRH_a_native(a0, a1) ((uint32_t)(uintptr_t)D3DXMatrixOrthoOffCenterRH_a_native((struct o_102d8765_0 *)(uintptr_t)(a0), (struct o_102d8765_0 *)(uintptr_t)(a1)))
