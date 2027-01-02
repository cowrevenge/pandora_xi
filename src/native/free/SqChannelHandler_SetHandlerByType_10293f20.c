/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10293f20 */
#define XI_TYPED
#include "SqChannelHandler_SetHandlerByType_10293f20.h"

void SqChannelHandler_SetHandlerByType(struct o_10293f20_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    *out_eax = param_2;
    switch ((uint32_t)param_2)
    {
        case 2:
            param_1->a_8[0].f_c = (uintptr_t)c_102934e0;
            return;
        default:
            param_1->a_8[0].f_c = (uintptr_t)c_102934d0;
            return;
        case 4:
            param_1->a_8[0].f_c = (uintptr_t)c_10293560;
            return;
        case 8:
            param_1->a_8[0].f_c = (uintptr_t)c_102935b0;
            return;
        case 0x10:
            param_1->a_8[0].f_c = (uintptr_t)c_102935e0;
            return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqChannelHandler_SetHandlerByType(a0, a1, a2) SqChannelHandler_SetHandlerByType((struct o_10293f20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
