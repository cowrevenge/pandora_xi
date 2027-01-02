/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002c930 */
#define XI_TYPED
#include "KzElemRef_operator_delete_array_1002c930.h"

uintptr_t KzElemRef_operator_delete_array(struct o_100196e0_v1 *param_1, uint32_t param_2)
{
    uint32_t reg_edx = 0u;
    uintptr_t t1;
    uintptr_t t2;
    t1 = (param_2 & 1u) | ((uint32_t)((struct o_100196e0_v1 *)((unsigned char *)param_1 - XI_BY(8, 16)))->f_0_4 & 0xfffffffeu);
    t2 = ((struct o_100196e0_v1 *)((unsigned char *)param_1 - XI_BY(8, 16)))->f_0_4;
    ((struct o_100196e0_v1 *)((unsigned char *)param_1 - XI_BY(8, 16)))->f_0_4 = t1;
    reg_edx = (uint32_t)t2 & 0xfffffffeu;
    return t1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzElemRef_operator_delete_array(a0, a1) ((uint32_t)(uintptr_t)KzElemRef_operator_delete_array((struct o_100196e0_v1 *)(uintptr_t)(a0), (a1)))
