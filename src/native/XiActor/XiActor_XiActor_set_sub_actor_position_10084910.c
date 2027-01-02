/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084910 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiActor_XiActor_set_sub_actor_position_10084910.h"

uintptr_t XiActor_XiActor_set_sub_actor_position(struct o_10084910_0 *self, uint32_t arg1, uint32_t arg2, uintptr_t *out_edx)
{
    uint32_t cf;
    uintptr_t eax;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t zf;
    if (self->f_70 == 0)
    {
        eax = self->f_70;
        goto L_1008495d;
    }
    eax = self->f_70;
    if (((struct o_10084910_v0 *)eax)->a_fc[(int32_t)((uint32_t)((int8_t)arg1))] == ((uint16_t)arg2))
    {
        goto L_10084951;
    }
    cf = ((struct o_10084910_v0 *)eax)->a_fc[(int32_t)((uint32_t)((int8_t)arg1))] < ((uint16_t)arg2);
    pf = PARITY((uint8_t)(((struct o_10084910_v0 *)eax)->a_fc[(int32_t)((uint32_t)((int8_t)arg1))] - ((uint16_t)arg2)));
    zf = ((uint16_t)(((struct o_10084910_v0 *)eax)->a_fc[(int32_t)((uint32_t)((int8_t)arg1))] - ((uint16_t)arg2))) == 0u;
    sf = ((int16_t)(((struct o_10084910_v0 *)eax)->a_fc[(int32_t)((uint32_t)((int8_t)arg1))] - ((uint16_t)arg2))) < 0;
    of = ((((struct o_10084910_v0 *)eax)->a_fc[(int32_t)((uint32_t)((int8_t)arg1))] ^ ((uint16_t)arg2)) & (((struct o_10084910_v0 *)eax)->a_fc[(int32_t)((uint32_t)((int8_t)arg1))] ^ ((uint16_t)(((struct o_10084910_v0 *)eax)->a_fc[(int32_t)((uint32_t)((int8_t)arg1))] - ((uint16_t)arg2))))) >> 0xfu;
    ((struct o_10084910_v0 *)eax)->a_fc[(int32_t)((uint32_t)((int8_t)arg1))] = (uint16_t)((uint16_t)arg2);
    ((struct o_10084910_v0 *)eax)->f_f4 = (uint16_t)((uint16_t)(((struct o_10084910_v0 *)eax)->f_f4 | (1u << (arg1 & 0x1fu))));
    *(uint16_t *)(r_1047d600 + XI_BY(0x1c, 0x38) + ((int32_t)arg1) * XI_BY(2, 6)) = (uint16_t)((uint16_t)arg2);
    *out_edx = arg2;
    return eax;
L_10084951:;
    *(uint16_t *)(r_1047d600 + XI_BY(0x1c, 0x38) + ((int32_t)arg1) * XI_BY(2, 6)) = (uint16_t)((uint16_t)arg2);
    *out_edx = arg2;
    return eax;
L_1008495d:;
    *(uint16_t *)(r_1047d600 + XI_BY(0x1c, 0x38) + ((int32_t)arg1) * XI_BY(2, 6)) = (uint16_t)((uint16_t)arg2);
    return ((uint32_t)eax & 0xffff0000u) | ((uint16_t)arg2);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_set_sub_actor_position(a0, a1, a2, a3) ((uint32_t)(uintptr_t)XiActor_XiActor_set_sub_actor_position((struct o_10084910_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
