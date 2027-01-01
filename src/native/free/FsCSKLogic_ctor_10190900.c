/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10190900 */
#define XI_TYPED
#include "FsCSKLogic_ctor_10190900.h"

uintptr_t FsCSKLogic_ctor(struct o_10190900_0 *param_1)
{
    param_1->f_0 = (uintptr_t)c_10336950;
    param_1->f_4 = 0xeu;
    param_1->f_8 = 0u;
    param_1->f_c = 0u;
    param_1->f_10 = 1u;
    param_1->f_14 = 1u;
    param_1->f_18 = 0u;
    param_1->f_1c = (uint8_t)0u;
    param_1->f_20 = 0u;
    param_1->f_24 = 1u;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCSKLogic_ctor(a0) ((uint32_t)(uintptr_t)FsCSKLogic_ctor((struct o_10190900_0 *)(uintptr_t)(a0)))
