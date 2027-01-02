/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102728a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "StAvatar_SetEntryTransform_102728a0.h"
#include "sq_matrix44_copy_1027eb30.h"
#include "sq_vec3_copy_10274670.h"
#include "vec4_copy_1027a720.h"

void StAvatar_SetEntryTransform(uintptr_t arg1, struct o_102728a0_1 *arg2, struct o_102728a0_2 *arg3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    struct o_102728a0_v34 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (arg1 != 0xffffffffu)
    {
        edx = arg1;
    }
    else
    {
        edx = g_1099b0f8;
    }
    if (arg2 == 0)
    {
        ecx = (uintptr_t)arg2;
    }
    else
    {
        t1 = arg2->f_14;
        ((struct o_1099bbb0 *)&g_1099bb9c.a_0[0].p_14)->a_0[(int32_t)((uint32_t)edx)].f_0 = t1;
        t2 = arg2->f_18;
        ((struct o_1099bbb4 *)&g_1099bb9c.a_0[0].p_18)->a_0[(int32_t)((uint32_t)edx)].f_0 = t2;
        t3 = arg2->f_1c;
        ((struct o_1099bbb8 *)&g_1099bb9c.a_0[0].p_1c)->a_0[(int32_t)((uint32_t)edx)].f_0 = t3;
        t4 = arg2->f_20;
        ((struct o_1099bbbc *)&g_1099bb9c.a_0[0].p_20)->a_0[(int32_t)((uint32_t)edx)].f_0 = t4;
        t5 = arg2->f_24;
        ((struct o_1099bbc0 *)&g_1099bb9c.a_0[0].f_24)->a_0[(int32_t)((uint32_t)edx)].f_0 = t5;
        t6 = arg2->f_28;
        ((struct o_1099bbc4 *)&g_1099bb9c.a_0[0].p_28)->a_0[(int32_t)((uint32_t)edx)].f_0 = t6;
        t7 = arg2->f_2c;
        ((struct o_1099bbc8 *)&g_1099bb9c.a_0[0].p_2c)->a_0[(int32_t)((uint32_t)edx)].f_0 = t7;
        t8 = arg2->f_30;
        ((struct o_1099bbcc *)&g_1099bb9c.a_0[0].p_30)->a_0[(int32_t)((uint32_t)edx)].f_0 = t8;
        ecx = t8;
    }
    if (arg3 != 0)
    {
        t9 = (uintptr_t)((r_1099bcb4 + XI_BY(0x1c, 0x38) + ((int32_t)((uint32_t)edx)) * XI_BY(124, 248)));
        *out_eax = t9;
        t10 = (uint32_t)sq_matrix44_copy(t9, (uintptr_t)(((unsigned char *)arg3 + 28)), 0u);
        t11 = (struct o_102728a0_v34 *)((r_1099bcb4 + XI_BY(0x5c, 0xb8) + ((int32_t)((uint32_t)edx)) * XI_BY(124, 248)));
        *out_edx = (uintptr_t)t11;
        sq_vec3_copy((struct o_10274670_0 *)t11, (struct o_1010b4a0_v134 *)(&arg3->p_5c));
        t12 = (*out_edx);
        t13 = (uintptr_t)((r_1099bcb4 + XI_BY(0x68, 0xd0) + ((int32_t)((uint32_t)edx)) * XI_BY(124, 248)));
        vec4_copy((struct o_1000f790_1 *)t13, (struct o_1000f790_1 *)(&arg3->p_68));
        t14 = arg3->f_78;
        ((struct o_1099bd2c *)&g_1099bcb4.a_0[30])->a_0[(int32_t)((uint32_t)edx)].f_0 = t14;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_SetEntryTransform(a0, a1, a2, a3, a4, a5) StAvatar_SetEntryTransform((uintptr_t)(uintptr_t)(a0), (struct o_102728a0_1 *)(uintptr_t)(a1), (struct o_102728a0_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
