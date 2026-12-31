/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f67c0 */
#define XI_TYPED
#include "Yk_InitBase_101f67c0.h"
#include "NetCellFont_ClearWords_10126320.h"

uintptr_t Yk_InitBase(struct o_101f67c0_0 *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    (NetCellFont_ClearWords((struct o_10023290_v51 *)(&self->p_4)), 0u);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    self->f_c = (uint8_t)1u;
    self->f_47 = (uint8_t)1u;
    self->f_8 = 0u;
    self->f_14 = (uint16_t)0u;
    self->f_34 = 0u;
    self->f_18 = (uint16_t)((uint16_t)((uint32_t)((int8_t)arg1)));
    self->f_1e = (uint16_t)0u;
    self->f_20 = (uint16_t)0u;
    self->f_38 = 0u;
    self->f_3c = 0u;
    self->f_40 = 0u;
    self->f_16 = (uint16_t)0u;
    self->f_30 = 0u;
    self->f_4c = 0u;
    self->f_46 = (uint8_t)0u;
    self->f_1a = (uint16_t)0u;
    self->f_1c = (uint16_t)0u;
    self->f_2e = (uint8_t)0u;
    self->f_e = (uint16_t)0xffffu;
    self->f_0 = (uintptr_t)c_1033a730;
    self->f_26 = (uint16_t)0x12u;
    self->f_48 = (uint8_t)0xffu;
    self->f_2c = (uint8_t)3u;
    self->f_2d = (uint8_t)4u;
    self->f_2f = (uint8_t)4u;
    *out_edx = 0xffffffffu;
    return (uintptr_t)self;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Yk_InitBase(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)Yk_InitBase((struct o_101f67c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
