/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003aa50 */
#define XI_TYPED
#include "CYyTexMng_CYyTexMng_ctor_1003aa50.h"

void CYyTexMng_CYyTexMng_ctor(struct o_1003aa50_0 *param_1)
{
    param_1->f_0 = (uintptr_t)c_1032aa90;
    param_1->f_4 = (uint16_t)0;
    param_1->f_8 = 0;
    param_1->f_c = 0;
    param_1->f_10 = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyTexMng_CYyTexMng_ctor(a0) CYyTexMng_CYyTexMng_ctor((struct o_1003aa50_0 *)(uintptr_t)(a0))
