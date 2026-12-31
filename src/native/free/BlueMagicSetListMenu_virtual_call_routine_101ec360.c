/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ec360 */
#define XI_TYPED
#include "BlueMagicSetListMenu_virtual_call_routine_101ec360.h"

uintptr_t BlueMagicSetListMenu_virtual_call_routine(struct o_101ec360_0 *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    struct o_100446a0_v227 *t4;
    uintptr_t t5;
    uint32_t t6;
    if (((uint32_t)((int16_t)self->f_1c)) != arg1)
    {
        edx = in_edx;
        goto L_101ec37b;
    }
    if (((uint32_t)((int16_t)self->f_1e)) == arg2)
    {
        eax = arg1;
        edx = (uint32_t)((int16_t)self->f_1e);
        goto L_101ec3bb;
    }
    edx = (uint32_t)((int16_t)self->f_1e);
L_101ec37b:;
    self->f_1c = (uint16_t)((uint16_t)arg1);
    self->f_1e = (uint16_t)((uint16_t)arg2);
    if (((uint16_t)arg1) != 0xffffu)
    {
        *out_eax = arg1;
        *out_edx = (uint32_t)((int16_t)arg1);
        t1 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uint32_t)((uint32_t)((uint32_t)((int16_t)arg1)))), (uintptr_t)((uint32_t)((uint32_t)((uint32_t)((int16_t)arg2)))));
        t2 = (uint32_t)(*out_edx);
        self->f_20 = t1;
        edx = t2;
    }
    else
    {
        self->f_20 = 0u;
    }
    t3 = self->f_8;
    self->f_2c = (uint16_t)0u;
    if (t3 == 0u)
    {
        eax = t3;
    }
    else
    {
        *out_eax = (uintptr_t)self->f_0;
        *out_edx = edx;
        t4 = self->f_0;
        t5 = XI_CALL_AT(-4, (uintptr_t)t4->f_28, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)0u);
        t6 = (uint32_t)(*out_edx);
        eax = t5;
        edx = t6;
    }
L_101ec3bb:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define BlueMagicSetListMenu_virtual_call_routine(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) BlueMagicSetListMenu_virtual_call_routine((struct o_101ec360_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
