/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10198480 */
#define XI_TYPED
#include "FsChatFilterConfigMenu_FsChatFilterConfigMenu_toggle_row_10198480.h"
#include "bitfield_set_bit_value_10193980.h"
#include "config_bit_test_10193960.h"

uintptr_t FsChatFilterConfigMenu_FsChatFilterConfigMenu_toggle_row(struct o_10198480_0 *self, uint32_t arg1, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t ecx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = self->a_1c[5];
    t2 = g_10379b08.a_0[(int32_t)arg1].f_0;
    *out_ecx = t2;
    t3 = config_bit_test(t2, t1);
    t4 = (uint32_t)(*out_ecx);
    if (((uint8_t)t3) == 0u)
    {
        goto L_101984c2;
    }
    ecx = t4;
    t5 = self->a_1c[5];
    t6 = g_10379b08.a_0[(int32_t)arg1].f_0;
    *out_edx = t5;
    t7 = bitfield_set_bit_value(t6, t5, 0u);
    t8 = (*out_edx);
    self->a_1c[5] = t7;
    *out_edx = t8;
    return t7;
L_101984c2:;
    t9 = self->a_1c[5];
    t10 = g_10379b08.a_0[(int32_t)arg1].f_0;
    *out_edx = t10;
    t11 = bitfield_set_bit_value(t10, t9, 1u);
    t12 = (uint32_t)(*out_edx);
    self->a_1c[5] = t11;
    *out_edx = t12;
    return t11;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsChatFilterConfigMenu_FsChatFilterConfigMenu_toggle_row(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)FsChatFilterConfigMenu_FsChatFilterConfigMenu_toggle_row((struct o_10198480_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
