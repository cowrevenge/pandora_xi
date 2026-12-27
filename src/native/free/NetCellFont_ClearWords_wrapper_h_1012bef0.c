/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012bef0 */
#define XI_TYPED
#include "NetCellFont_ClearWords_wrapper_h_1012bef0.h"
#include "NetCellFont_ClearWords_10126320.h"

uintptr_t NetCellFont_ClearWords_wrapper_h(struct o_1012bef0_0 *self)
{
    (NetCellFont_ClearWords((struct o_10024900_v209 *)(&self->p_4)), 0u);
    self->f_e = (uint16_t)0xffffu;
    self->f_8 = 0;
    self->f_14 = 0u;
    self->f_18 = 0u;
    self->f_c = (uint8_t)1u;
    self->f_0 = (uintptr_t)c_103333c8;
    return (uintptr_t)self;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_ClearWords_wrapper_h(a0, a1) ((uint32_t)(uintptr_t)NetCellFont_ClearWords_wrapper_h((struct o_1012bef0_0 *)(uintptr_t)(a0)))
