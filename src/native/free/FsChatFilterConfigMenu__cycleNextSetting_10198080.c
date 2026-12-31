/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10198080 */
#define XI_TYPED
#include "FsChatFilterConfigMenu__cycleNextSetting_10198080.h"
#include "bitfield_set_bit_value_10193980.h"
#include "config_bit_test_10193960.h"

/* not converted yet: bitset_test_offset_30 */
#ifdef XI_JUDGE32
#include "bitset_test_offset_30_101939a0.h"
#define bitset_test_offset_30(a0, a1, a2, a3) (bitset_test_offset_30)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void bitset_test_offset_30(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: bitset_assign_offset_30 */
#ifdef XI_JUDGE32
#include "bitset_assign_offset_30_101939d0.h"
#define bitset_assign_offset_30(a0, a1, a2, a3, a4) (bitset_assign_offset_30)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void bitset_assign_offset_30(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
uintptr_t FsChatFilterConfigMenu__cycleNextSetting(struct o_10198080_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    struct o_10067bf0_v13 *ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t loc_10;
    uintptr_t loc_14;
    uint32_t loc_18;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_10067bf0_v13 *t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    struct o_10067bf0_v13 *t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uint32_t t36;
    uintptr_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uintptr_t t43;
    uint32_t t44;
    uint32_t t45;
    uintptr_t t46;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_10379a28.a_0[(int32_t)((uint32_t)arg_0x4)].f_0 != 0x33u)
    {
        eax = (in_eax & 0xffffff00u) | g_10379a28.a_0[(int32_t)((uint32_t)arg_0x4)].f_0;
        edi = (uint32_t)arg_0x4;
        goto L_10198137;
    }
    eax = (in_eax & 0xffffff00u) | g_10379a28.a_0[(int32_t)((uint32_t)arg_0x4)].f_0;
    edi = (uint32_t)arg_0x4;
    if (((int8_t)((struct o_10379a29 *)&g_10379a28.a_0[0].p_1)->a_0[(int32_t)edi].f_0) >= 0)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10379a29 *)&g_10379a28.a_0[0].p_1)->a_0[(int32_t)edi].f_0;
        ebx = &((struct o_10379a29 *)&g_10379a28.a_0[0].p_1)->a_0[(int32_t)edi];
        goto L_101980c7;
    }
    if (((int32_t)(edi - 0x33u)) <= ((int32_t)self->a_1c[8]))
    {
        eax = edi - 0x33u;
        goto L_101980bd;
    }
    eax = edi - 0x33u;
    self->a_1c[8] = eax;
    return eax;
L_101980bd:;
    self->a_1c[8] = (uint32_t)(((uint32_t)eax) - 1u);
    return (uint32_t)(((uint32_t)eax) - 1u);
L_101980c7:;
    if (((uint8_t)((uint32_t)eax)) == 0xbu)
    {
        edx = in_edx;
        goto L_1019822c;
    }
    t1 = self->a_1c[7];
    *out_ecx = t1;
    *out_edx = (uint32_t)((int8_t)((uint32_t)eax));
    t2 = config_bit_test((uint32_t)((int8_t)((uint32_t)eax)), t1);
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        ecx = t3;
        t6 = self->a_1c[7];
        edx = t6;
        loc_10 = 1u;
        loc_14 = t6;
        loc_18 = (uint32_t)((int8_t)ebx->f_0);
    }
    else
    {
        edx = t4;
        t5 = self->a_1c[7];
        ecx = (uint32_t)((int8_t)ebx->f_0);
        loc_10 = 0u;
        loc_14 = t5;
        loc_18 = (uint32_t)((int8_t)ebx->f_0);
    }
    *out_edx = edx;
    t7 = bitfield_set_bit_value(loc_18, loc_14, loc_10);
    t8 = (*out_edx);
    self->a_1c[7] = t7;
    if (ebx->f_0 != 2u)
    {
        eax = ((uint32_t)t7 & 0xffffff00u) | ebx->f_0;
        edx = t8;
        goto L_1019822c;
    }
    edx = t8;
    t9 = self->a_1c[7];
    *out_edx = edx;
    t10 = config_bit_test(2u, t9);
    t11 = (*out_edx);
    if (((uint8_t)t10) != 0u)
    {
        eax = t10;
        edx = t11;
        goto L_1019822c;
    }
    t12 = self->a_1c[9] == 0;
    t13 = self->a_1c[9];
    self->a_1c[9] = t12;
    *out_edx = t12;
    return t13;
L_10198137:;
    t14 = &((struct o_10379a29 *)&g_10379a28.a_0[0].p_1)->a_0[(int32_t)edi];
    t15 = ((struct o_10379a29 *)&g_10379a28.a_0[0].p_1)->a_0[(int32_t)edi].f_0;
    arg_0x4 = (uintptr_t)t14;
    if (((uint8_t)t15) == 0xbu)
    {
        eax = (uint8_t)((uint32_t)eax);
        ecx = (uintptr_t)t14;
        edx = (in_edx & 0xffffff00u) | t15;
        goto L_101981eb;
    }
    eax = (uint8_t)((uint32_t)eax);
    ecx = (uintptr_t)t14;
    edx = (in_edx & 0xffffff00u) | t15;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t16 = (bitset_test_offset_30((uint32_t)eax, (uintptr_t)(&self->a_1c[5]), out_eax, out_ecx), (uint32_t)(*out_eax));
    t17 = (uint32_t)(*out_ecx);
    t18 = (uint32_t)(*out_edx);
    if (((uint8_t)t16) == 0u)
    {
        goto L_10198199;
    }
    ecx = t17;
    edx = t18;
    t19 = g_10379a28.a_0[(int32_t)edi].f_0;
    (bitset_assign_offset_30(t19, (uintptr_t)(&self->a_1c[5]), 0u, out_ecx, out_edx), 0u);
    t20 = self->a_1c[7];
    t21 = (uint32_t)((int8_t)((struct o_10067bf0_v13 *)arg_0x4)->f_0);
    *out_edx = (uintptr_t)((struct o_10067bf0_v13 *)arg_0x4);
    t22 = (uintptr_t)((struct o_10067bf0_v13 *)arg_0x4);
    t23 = bitfield_set_bit_value(t21, t20, 1u);
    t24 = (*out_edx);
    self->a_1c[7] = t23;
    *out_edx = t24;
    return t23;
L_10198199:;
    t25 = self->a_1c[7];
    t26 = (uint32_t)((int8_t)((struct o_10067bf0_v13 *)arg_0x4)->f_0);
    *out_edx = (uintptr_t)((struct o_10067bf0_v13 *)arg_0x4);
    t27 = (uintptr_t)((struct o_10067bf0_v13 *)arg_0x4);
    t28 = config_bit_test(t26, t25);
    t29 = (*out_edx);
    if (((uint8_t)t28) == 0u)
    {
        eax = t28;
        edx = t29;
        goto L_101981d0;
    }
    t30 = self->a_1c[7];
    t31 = (uint32_t)((int8_t)((struct o_10067bf0_v13 *)arg_0x4)->f_0);
    *out_edx = (uintptr_t)((struct o_10067bf0_v13 *)arg_0x4);
    t32 = ((struct o_10067bf0_v13 *)arg_0x4);
    t33 = bitfield_set_bit_value(t31, t30, 0u);
    t34 = (*out_edx);
    self->a_1c[7] = t33;
    *out_edx = t34;
    return t33;
L_101981d0:;
    t35 = g_10379a28.a_0[(int32_t)edi].f_0;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t36 = (uint32_t)((uint32_t)(bitset_assign_offset_30(t35, (uintptr_t)(&self->a_1c[5]), 1u, out_ecx, out_edx), 0u));
    t37 = (*out_edx);
    *out_edx = t37;
    return t36;
L_101981eb:;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t38 = (bitset_test_offset_30((uint32_t)eax, (uintptr_t)(&self->a_1c[5]), out_eax, out_ecx), (uint32_t)(*out_eax));
    t39 = (uint32_t)(*out_ecx);
    t40 = (uint32_t)(*out_edx);
    if (((uint8_t)t38) == 0u)
    {
        ecx = t39;
        edx = t40;
        goto L_10198217;
    }
    eax = t38;
    ecx = t39;
    t41 = g_10379a28.a_0[(int32_t)edi].f_0;
    *out_eax = (uint32_t)eax;
    *out_edx = t41;
    t42 = (uint32_t)((uint32_t)(bitset_assign_offset_30(t41, (uintptr_t)(&self->a_1c[5]), 0u, out_ecx, out_edx), 0u));
    t43 = (*out_edx);
    *out_edx = t43;
    return t42;
L_10198217:;
    t44 = g_10379a28.a_0[(int32_t)edi].f_0;
    *out_eax = t44;
    *out_edx = (uint32_t)edx;
    t45 = (uint32_t)((uint32_t)(bitset_assign_offset_30(t44, (uintptr_t)(&self->a_1c[5]), 1u, out_ecx, out_edx), 0u));
    t46 = (*out_edx);
    eax = t45;
    edx = t46;
L_1019822c:;
    *out_edx = edx;
    return (uint32_t)eax;
}

#undef bitset_test_offset_30
#undef bitset_assign_offset_30

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsChatFilterConfigMenu__cycleNextSetting(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)FsChatFilterConfigMenu__cycleNextSetting((struct o_10198080_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
