/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b710 */
#define XI_TYPED
#include "KzResfList_ctor_1001b710.h"

uintptr_t KzResfList_ctor(struct o_1001b710_0 *param_1)
{
    param_1->f_8 = 0u;
    param_1->f_4 = 0u;
    param_1->f_0 = (uintptr_t)c_1032a2e0;
    param_1->f_10 = 0xffffffffu;
    param_1->f_18 = 0u;
    param_1->f_1c = 0;
    param_1->f_20_1 = (uint8_t)0u;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzResfList_ctor(a0) ((uint32_t)(uintptr_t)KzResfList_ctor((struct o_1001b710_0 *)(uintptr_t)(a0)))
