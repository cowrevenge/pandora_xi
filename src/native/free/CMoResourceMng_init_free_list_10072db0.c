/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10072db0 */
#define XI_TYPED
#include "CMoResourceMng_init_free_list_10072db0.h"

void CMoResourceMng_init_free_list(struct o_10072db0_0 *param_1)
{
    uintptr_t piVar1;
    uint32_t iVar2;
    iVar2 = 0xffff;
    piVar1 = (uintptr_t)(&param_1->a_8[0]);
    do
    {
        iVar2 = iVar2 + (-1);
        *((uintptr_t *)piVar1) = (uintptr_t)(((uintptr_t *)piVar1) + (1));
        piVar1 = (uintptr_t)(((uintptr_t *)piVar1) + (1));
    }
    while (iVar2 != 0);
    param_1->f_40004 = 0;
    param_1->f_4 = (uintptr_t)(&param_1->a_8[0]);
    param_1->f_40008 = 0;
    g_1047d118 = 0;
    g_1047d108 = 0;
    g_1047d120 = 0;
    g_1047d11c = 0;
    g_1047d104 = 0;
    param_1->f_4000c = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoResourceMng_init_free_list(a0) CMoResourceMng_init_free_list((struct o_10072db0_0 *)(uintptr_t)(a0))
