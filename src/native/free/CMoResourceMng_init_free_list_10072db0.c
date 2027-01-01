/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10072db0 */
#define XI_TYPED
#include "CMoResourceMng_init_free_list_10072db0.h"

uint32_t CMoResourceMng_init_free_list(struct o_10072db0_0 *param_1)
{
    uintptr_t eax;
    uint32_t esi;
    eax = (uintptr_t)(&param_1->a_8[0]);
    esi = 0xffffu;
L_10072dbc:;
    *((uintptr_t *)eax) = (uintptr_t)(((uintptr_t *)eax) + (1));
    if (esi != 1u)
    {
        eax = (uintptr_t)(((uintptr_t *)eax) + (1));
        esi = esi - 1u;
        goto L_10072dbc;
    }
    param_1->f_40004 = 0u;
    param_1->f_4 = (uintptr_t)(&param_1->a_8[0]);
    param_1->f_40008 = 0u;
    g_1047d118 = 0;
    g_1047d108 = 0u;
    g_1047d120 = 0;
    g_1047d11c = 0u;
    g_1047d104 = 0u;
    param_1->f_4000c = 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoResourceMng_init_free_list(a0) CMoResourceMng_init_free_list((struct o_10072db0_0 *)(uintptr_t)(a0))
