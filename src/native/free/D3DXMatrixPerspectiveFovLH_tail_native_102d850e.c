/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d850e */
#define XI_TYPED
#include "D3DXMatrixPerspectiveFovLH_tail_native_102d850e.h"

uintptr_t D3DXMatrixPerspectiveFovLH_tail_native(struct o_10027e90_1 *arg1)
{
    arg1->f_38 = (float)((float)0.0);
    arg1->f_34 = (float)((float)0.0);
    arg1->f_30 = (float)((float)0.0);
    arg1->f_2c = (float)((float)0.0);
    arg1->f_24 = (float)((float)0.0);
    arg1->f_20 = (float)((float)0.0);
    arg1->f_1c = (float)((float)0.0);
    arg1->f_18 = (float)((float)0.0);
    arg1->f_10 = (float)((float)0.0);
    arg1->f_c = (float)((float)0.0);
    arg1->f_8 = (float)((float)0.0);
    arg1->f_4 = (float)((float)0.0);
    arg1->f_3c = (float)((float)1.0);
    arg1->f_28 = (float)((float)1.0);
    arg1->f_14 = (float)((float)1.0);
    arg1->f_0 = (float)((float)1.0);
    return (uintptr_t)arg1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXMatrixPerspectiveFovLH_tail_native(a0) ((uint32_t)(uintptr_t)D3DXMatrixPerspectiveFovLH_tail_native((struct o_10027e90_1 *)(uintptr_t)(a0)))
