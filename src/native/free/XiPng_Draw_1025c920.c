/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025c920 */
#define XI_TYPED
#include "XiPng_Draw_1025c920.h"
#include "FontGlyphCache_GetDevice_1025d770.h"

void XiPng_Draw(struct o_1025c920_0 *self, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    int64_t q45;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    struct o_1025c920_v17 **t12;
    uintptr_t t13;
    struct o_1025c920_v17 *t14;
    uint32_t t15;
    uintptr_t t16;
    struct o_1025c920_v17 **t17;
    uint32_t t18;
    struct o_1025c920_v17 *t19;
    uintptr_t *t2;
    uint32_t t20;
    uintptr_t t21;
    struct o_100255c0_v204 **t22;
    uintptr_t t23;
    struct o_100255c0_v204 *t24;
    uint32_t t25;
    uintptr_t t26;
    struct o_100255c0_v204 **t27;
    uintptr_t t28;
    struct o_100255c0_v204 *t29;
    uint32_t t3;
    uint32_t t30;
    uintptr_t t31;
    struct o_1025c920_v70 **t32;
    uint32_t t33;
    struct o_1025c920_v70 *t34;
    uint32_t t35;
    uintptr_t t36;
    struct o_1025c920_v79 **t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    struct o_1025c920_v79 *t40;
    uint32_t t41;
    uintptr_t t42;
    struct o_1000cb20_v38 **t43;
    uintptr_t t44;
    uint32_t t46;
    uint32_t t5;
    uint32_t t6;
    struct o_1025c920_v17 **t7;
    uint32_t t8;
    struct o_1025c920_v17 *t9;
    if (self->f_18 != 0u)
    {
        t1 = (self->f_c != 0u) + 1u;
        *out_edx = in_edx;
        t2 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((uintptr_t *)pnx_callee_eax));
        t3 = (uint32_t)(*out_edx);
        *out_edx = t3;
        t4 = *t2;
        XI_CALL_AT(0, (uintptr_t)((struct o_100108b0_v461 *)t4)->f_fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t4, (uintptr_t)t2, (uintptr_t)0u, (uintptr_t)0x11u, (uintptr_t)t1);
        t5 = (uint32_t)(*out_ecx);
        t6 = (uint32_t)(*out_edx);
        *out_ecx = t5;
        t7 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025c920_v17 **)pnx_callee_eax));
        t8 = (uint32_t)(*out_ecx);
        *out_edx = (uintptr_t)(*t7);
        t9 = *t7;
        XI_CALL_AT(0, (uintptr_t)t9->f_fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t8, (uintptr_t)t7, (uintptr_t)1u, (uintptr_t)0x11u, (uintptr_t)t1);
        t10 = (uint32_t)(*out_ecx);
        t11 = (*out_edx);
        *out_edx = t11;
        t12 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025c920_v17 **)pnx_callee_eax));
        t13 = (*out_edx);
        *out_edx = t13;
        t14 = *t12;
        XI_CALL_AT(0, (uintptr_t)t14->f_fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t14, (uintptr_t)t12, (uintptr_t)0u, (uintptr_t)0x10u, (uintptr_t)t1);
        t15 = (uint32_t)(*out_ecx);
        t16 = (*out_edx);
        *out_ecx = t15;
        t17 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025c920_v17 **)pnx_callee_eax));
        t18 = (uint32_t)(*out_ecx);
        *out_edx = (uintptr_t)(*t17);
        t19 = *t17;
        XI_CALL_AT(0, (uintptr_t)t19->f_fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t18, (uintptr_t)t17, (uintptr_t)1u, (uintptr_t)0x10u, (uintptr_t)t1);
        t20 = (uint32_t)(*out_ecx);
        t21 = (*out_edx);
        t22 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_100255c0_v204 **)pnx_callee_eax));
        t23 = self->f_8;
        *out_edx = t23;
        t24 = *t22;
        XI_CALL_AT(0, (uintptr_t)t24->f_f4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t24, (uintptr_t)t22, (uintptr_t)0u, (uintptr_t)t23);
        t25 = (uint32_t)(*out_ecx);
        t26 = (*out_edx);
        *out_edx = t26;
        t27 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_100255c0_v204 **)pnx_callee_eax));
        t28 = (*out_edx);
        *out_edx = t28;
        t29 = *t27;
        XI_CALL_AT(0, (uintptr_t)t29->f_f4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t29, (uintptr_t)t27, (uintptr_t)1u, (uintptr_t)0u);
        t30 = (uint32_t)(*out_ecx);
        t31 = (*out_edx);
        t32 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025c920_v70 **)pnx_callee_eax));
        t33 = self->f_10;
        *out_edx = (uintptr_t)(*t32);
        t34 = *t32;
        XI_CALL_AT(0, (uintptr_t)t34->f_130, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t33, (uintptr_t)t32, (uintptr_t)t33);
        t35 = (uint32_t)(*out_ecx);
        t36 = (*out_edx);
        t37 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025c920_v79 **)pnx_callee_eax));
        t38 = self->f_14;
        t39 = self->f_4;
        *out_edx = (uintptr_t)(*t37);
        t40 = *t37;
        XI_CALL_AT(0, (uintptr_t)t40->f_14c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t39, (uintptr_t)t37, (uintptr_t)0u, (uintptr_t)t39, (uintptr_t)t38);
        t41 = (uint32_t)(*out_ecx);
        t42 = (*out_edx);
        *out_edx = t42;
        t43 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1000cb20_v38 **)pnx_callee_eax));
        t44 = (*out_edx);
        q45 = (uint64_t)cow_mulu(0xaaaaaaabu, self->f_18);
        t46 = cow_qhi(q45) >> 1u;
        XI_CALL_AT(0, (uintptr_t)(*t43)->f_118, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t43, (uintptr_t)t43, (uintptr_t)4u, (uintptr_t)0u, (uintptr_t)t46);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiPng_Draw(a0, a1, a2, a3, a4) (XI_SP(a2) XiPng_Draw((struct o_1025c920_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
