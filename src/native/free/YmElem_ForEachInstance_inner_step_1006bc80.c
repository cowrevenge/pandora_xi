/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006bc80 */
#define XI_TYPED
#include "YmElem_ForEachInstance_inner_step_1006bc80.h"
#include "YmElem_ForEachInstance_shared_step_1006bc10.h"

uintptr_t YmElem_ForEachInstance_inner_step(struct o_1006bc80_0 *self, uintptr_t *out_ecx)
{
    uint32_t eax;
    uintptr_t ecx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    struct o_1006bc80_2 *t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (((int32_t)self->f_9c0) < 624)
    {
        ecx = (uintptr_t)self;
    }
    else
    {
        eax = self->f_9c0;
        if (eax != 0x271u)
        {
            ecx = (uintptr_t)self;
        }
        else
        {
            t1 = self->f_9c4;
            YmElem_ForEachInstance_shared_step((struct o_1006bc10_0 *)self, 0u);
            t2 = ((struct o_1006bc80_2 *)(*out_ecx));
            ecx = (uintptr_t)t2;
        }
        eax = 0u;
    L_1006bca7:;
        t3 = ((((struct o_1006bc80_v4 *)ecx)->a_4[(int32_t)eax] ^ ((struct o_1006bc80_v4 *)ecx)->a_0[(int32_t)eax]) & 0x7fffffffu) ^ ((struct o_1006bc80_v4 *)ecx)->a_0[(int32_t)eax];
        t4 = (g_10354044[(int32_t)(t3 & 1u)] ^ (t3 >> 1u)) ^ ((struct o_1006bc80_v4 *)ecx)->a_634[(int32_t)eax];
        ((struct o_1006bc80_v4 *)ecx)->a_0[(int32_t)eax] = t4;
        if (((int32_t)(eax + 1u)) < 227)
        {
            eax = eax + 1u;
            goto L_1006bca7;
        }
        eax = eax + 1u;
        if (((int32_t)eax) >= 623)
        {
            goto L_1006bd18;
        }
    L_1006bce3:;
        t5 = ((((struct o_1006bc80_v4 *)ecx)->a_4[(int32_t)eax] ^ ((struct o_1006bc80_v4 *)ecx)->a_0[(int32_t)eax]) & 0x7fffffffu) ^ ((struct o_1006bc80_v4 *)ecx)->a_0[(int32_t)eax];
        t6 = (g_10354044[(int32_t)(t5 & 1u)] ^ (t5 >> 1u)) ^ (*(uint32_t *)((unsigned char *)((struct o_1006bc80_v4 *)ecx) - 908 + ((int32_t)eax) * 4));
        ((struct o_1006bc80_v4 *)ecx)->a_0[(int32_t)eax] = t6;
        if (((int32_t)(eax + 1u)) < 623)
        {
            eax = eax + 1u;
            goto L_1006bce3;
        }
    L_1006bd18:;
        t7 = ((((struct o_1006bc80_v4 *)ecx)->a_0[0] ^ ((struct o_1006bc80_v4 *)ecx)->a_634[226]) & 0x7fffffffu) ^ ((struct o_1006bc80_v4 *)ecx)->a_634[226];
        t8 = g_10354044[(int32_t)(t7 & 1u)];
        t9 = ((struct o_1006bc80_v4 *)ecx)->f_630;
        ((struct o_1006bc80_v4 *)ecx)->a_634[227] = 0u;
        t10 = (t8 ^ t9) ^ (t7 >> 1u);
        ((struct o_1006bc80_v4 *)ecx)->a_634[226] = t10;
    }
    t11 = ((struct o_1006bc80_v44 *)ecx)->f_9c0 + 1u;
    t12 = ((struct o_1006bc80_v44 *)ecx)->a_0[(int32_t)(((struct o_1006bc80_v44 *)ecx)->f_9c0)];
    ((struct o_1006bc80_v44 *)ecx)->f_9c0 = t11;
    t13 = t12 ^ (t12 >> 0xbu);
    t14 = t13 ^ ((t13 & 0xff3a58adu) << 7u);
    t15 = t14 ^ ((t14 & 0xffffdf8cu) << 0xfu);
    return (t15 >> 0x12u) ^ t15;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmElem_ForEachInstance_inner_step(a0, a1, a2) ((uint32_t)(uintptr_t)YmElem_ForEachInstance_inner_step((struct o_1006bc80_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
