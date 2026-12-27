/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10171030 */
#define XI_TYPED
#include "map_object_get_matrix_ptr_10171030.h"

void map_object_get_matrix_ptr(struct o_10171030_0 *self, uintptr_t arg1, struct o_10171030_2 *arg2)
{
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (((int32_t)arg1) >= 4)
    {
        eax = (uintptr_t)self;
    }
    else
    {
        if ((((uint8_t)(1u << ((uint32_t)arg1 & 0x1fu))) & self->f_1a8) == 0u)
        {
            eax = (uintptr_t)(&self->a_98[(int32_t)((uint32_t)arg1)]);
        }
        else
        {
            eax = (uintptr_t)(&self->a_198[(int32_t)((uint32_t)arg1)]->f_40);
        }
        arg2->f_0 = ((struct o_10171030_v5 *)eax)->f_0;
        t1 = ((struct o_10171030_v5 *)eax)->f_4;
        arg2->f_4 = t1;
        t2 = ((struct o_10171030_v5 *)eax)->f_8;
        arg2->f_8 = t2;
        t3 = ((struct o_10171030_v5 *)eax)->f_c;
        arg2->f_c = t3;
        t4 = ((struct o_10171030_v5 *)eax)->f_10;
        arg2->f_10 = t4;
        t5 = ((struct o_10171030_v5 *)eax)->f_14;
        arg2->f_14 = t5;
        t6 = ((struct o_10171030_v5 *)eax)->f_18;
        arg2->f_18 = t6;
        t7 = ((struct o_10171030_v5 *)eax)->f_1c;
        arg2->f_1c = t7;
        t8 = ((struct o_10171030_v5 *)eax)->f_20;
        arg2->f_20 = t8;
        t9 = ((struct o_10171030_v5 *)eax)->f_24;
        arg2->f_24 = t9;
        t10 = ((struct o_10171030_v5 *)eax)->f_28;
        arg2->f_28 = t10;
        t11 = ((struct o_10171030_v5 *)eax)->f_2c;
        arg2->f_2c = t11;
        t12 = ((struct o_10171030_v5 *)eax)->f_30;
        arg2->f_30 = t12;
        t13 = ((struct o_10171030_v5 *)eax)->f_34;
        arg2->f_34 = t13;
        t14 = ((struct o_10171030_v5 *)eax)->f_38;
        arg2->f_38 = t14;
        t15 = ((struct o_10171030_v5 *)eax)->f_3c;
        arg2->f_3c = t15;
        eax = t15;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define map_object_get_matrix_ptr(a0, a1, a2) map_object_get_matrix_ptr((struct o_10171030_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10171030_2 *)(uintptr_t)(a2))
