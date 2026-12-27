/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000abe0 */
#define XI_TYPED
#include "CDx_CompositeUITarget_1000abe0.h"

/* not converted yet: CDx_SetDefaultRenderState */
#ifdef XI_JUDGE32
#include "CDx_SetDefaultRenderState_10009920.h"
#ifdef XI_STACK
#define CDx_SetDefaultRenderState(sp, a0, a1, a2, a4, a5, a6) (CDx_SetDefaultRenderState)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define CDx_SetDefaultRenderState(sp, a0, a1, a2, a4, a5, a6) (CDx_SetDefaultRenderState)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void CDx_SetDefaultRenderState(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CDx_SetDefaultRenderState(sp, ...) (CDx_SetDefaultRenderState)(__VA_ARGS__)
#endif
/* not converted yet: KO_MapLocation_fn_1000a3b0 */
#ifdef XI_JUDGE32
#include "KO_MapLocation_fn_1000a3b0_1000a3b0.h"
#ifdef XI_STACK
#define KO_MapLocation_fn_1000a3b0(sp, a0, a1, a2, a3, a4, a6, a7, a8) (KO_MapLocation_fn_1000a3b0)((struct KO_MapLocation *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define KO_MapLocation_fn_1000a3b0(sp, a0, a1, a2, a3, a4, a6, a7, a8) (KO_MapLocation_fn_1000a3b0)((struct KO_MapLocation *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void KO_MapLocation_fn_1000a3b0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define KO_MapLocation_fn_1000a3b0(sp, ...) (KO_MapLocation_fn_1000a3b0)(__VA_ARGS__)
#endif
void CDx_CompositeUITarget(struct o_1000abe0_0 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_1000abe0_t3 *t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_1000abe0_t3 *t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_1000abe0_t3 *t18;
    uintptr_t t19;
    struct o_1000abe0_t3 **t2;
    uintptr_t t20;
    struct o_1000abe0_t3 *t21;
    uintptr_t t22;
    uintptr_t t23;
    struct o_1000abe0_t3 *t24;
    uintptr_t t25;
    uintptr_t t26;
    struct o_1000abe0_t3 *t27;
    uintptr_t t28;
    uintptr_t t29;
    struct o_1000abe0_t3 *t3;
    struct o_1000abe0_t3 *t30;
    uintptr_t t31;
    struct o_1000abe0_t3 **t32;
    struct o_1000abe0_t3 *t33;
    uintptr_t t34;
    uintptr_t t35;
    struct o_1000abe0_t3 *t36;
    uintptr_t t37;
    uintptr_t t38;
    struct o_1000abe0_t3 *t39;
    uintptr_t t4;
    uintptr_t t40;
    struct o_1000abe0_t3 **t41;
    struct o_1000abe0_t3 *t42;
    uintptr_t t43;
    struct o_1000abe0_t3 **t44;
    struct o_1000abe0_t3 *t45;
    uintptr_t t46;
    struct o_1000abe0_t3 **t47;
    struct o_1000abe0_t3 *t48;
    uintptr_t t49;
    struct o_1000abe0_t3 **t5;
    struct o_1000abe0_t3 **t50;
    uintptr_t t51;
    struct o_1000abe0_t3 **t52;
    struct o_1000abe0_t3 *t53;
    uintptr_t t54;
    struct o_1000abe0_t3 **t55;
    struct o_1000abe0_t3 *t56;
    uintptr_t t57;
    struct o_1000abe0_t3 **t58;
    struct o_1000abe0_t3 *t59;
    struct o_1000abe0_t3 *t6;
    uintptr_t t60;
    uintptr_t t61;
    struct o_1000abe0_t3 **t62;
    uintptr_t t7;
    uintptr_t t8;
    struct o_1000abe0_t3 *t9;
    *out_edx = in_edx;
    (CDx_SetDefaultRenderState(-4, (uintptr_t)self, in_eax, (*out_edx), out_eax, out_ecx, out_edx), (*out_eax));
    t1 = (*out_edx);
    t2 = self->f_c;
    t3 = *t2;
    XI_CALL_AT(0, (uintptr_t)t3->f_c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t3, (uintptr_t)t2, (uintptr_t)0xeu, (uintptr_t)0u);
    t4 = (*out_ecx);
    t5 = self->f_c;
    *out_edx = (uintptr_t)(*t5);
    t6 = *t5;
    XI_CALL_AT(0, (uintptr_t)t6->f_c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t4, (uintptr_t)t5, (uintptr_t)9u, (uintptr_t)1u);
    t7 = (*out_edx);
    t8 = (uintptr_t)self->f_c;
    t9 = *self->f_c;
    XI_CALL_AT(0, (uintptr_t)t9->f_fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t9, (uintptr_t)t8, (uintptr_t)0u, (uintptr_t)0xbu, (uintptr_t)0u);
    t10 = (*out_ecx);
    t11 = (uintptr_t)self->f_c;
    *out_edx = (uintptr_t)(*self->f_c);
    t12 = *self->f_c;
    XI_CALL_AT(0, (uintptr_t)t12->f_fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t10, (uintptr_t)t11, (uintptr_t)0u, (uintptr_t)0xdu, (uintptr_t)3u);
    t13 = (*out_edx);
    t14 = (uintptr_t)self->f_c;
    t15 = *self->f_c;
    XI_CALL_AT(0, (uintptr_t)t15->f_fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t15, (uintptr_t)t14, (uintptr_t)0u, (uintptr_t)0xeu, (uintptr_t)3u);
    t16 = (*out_ecx);
    t17 = (uintptr_t)self->f_c;
    *out_edx = (uintptr_t)(*self->f_c);
    t18 = *self->f_c;
    XI_CALL_AT(0, (uintptr_t)t18->f_fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t16, (uintptr_t)t17, (uintptr_t)0u, (uintptr_t)0x10u, (uintptr_t)2u);
    t19 = (*out_edx);
    t20 = (uintptr_t)self->f_c;
    t21 = *self->f_c;
    XI_CALL_AT(0, (uintptr_t)t21->f_fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t21, (uintptr_t)t20, (uintptr_t)0u, (uintptr_t)0x11u, (uintptr_t)2u);
    t22 = (*out_ecx);
    t23 = (uintptr_t)self->f_c;
    *out_edx = (uintptr_t)(*self->f_c);
    t24 = *self->f_c;
    XI_CALL_AT(0, (uintptr_t)t24->f_fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t22, (uintptr_t)t23, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)2u);
    t25 = (*out_edx);
    t26 = (uintptr_t)self->f_c;
    t27 = *self->f_c;
    XI_CALL_AT(0, (uintptr_t)t27->f_fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t27, (uintptr_t)t26, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)2u);
    t28 = (*out_ecx);
    t29 = (uintptr_t)self->f_c;
    *out_edx = (uintptr_t)(*self->f_c);
    t30 = *self->f_c;
    XI_CALL_AT(0, (uintptr_t)t30->f_fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t28, (uintptr_t)t29, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)2u);
    t31 = (*out_edx);
    t32 = self->f_c;
    t33 = *self->f_c;
    XI_CALL_AT(0, (uintptr_t)t33->f_fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t33, (uintptr_t)t32, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)2u);
    t34 = (*out_ecx);
    t35 = (uintptr_t)self->f_c;
    *out_edx = (uintptr_t)(*self->f_c);
    t36 = *self->f_c;
    XI_CALL_AT(0, (uintptr_t)t36->f_fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t34, (uintptr_t)t35, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)1u);
    t37 = (*out_edx);
    t38 = (uintptr_t)self->f_c;
    t39 = *self->f_c;
    XI_CALL_AT(0, (uintptr_t)t39->f_fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t39, (uintptr_t)t38, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)1u);
    t40 = (*out_ecx);
    t41 = self->f_c;
    *out_edx = (uintptr_t)(*t41);
    t42 = *t41;
    XI_CALL_AT(0, (uintptr_t)t42->f_c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t40, (uintptr_t)t41, (uintptr_t)7u, (uintptr_t)0u);
    t43 = (*out_edx);
    t44 = self->f_c;
    t45 = *t44;
    XI_CALL_AT(0, (uintptr_t)t45->f_c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t45, (uintptr_t)t44, (uintptr_t)0x1bu, (uintptr_t)0u);
    t46 = (*out_ecx);
    t47 = self->f_c;
    *out_edx = (uintptr_t)(*t47);
    t48 = *t47;
    XI_CALL_AT(0, (uintptr_t)t48->f_c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t46, (uintptr_t)t47, (uintptr_t)0x19u, (uintptr_t)5u);
    t49 = (*out_edx);
    t50 = self->f_c;
    XI_CALL_AT(0, (uintptr_t)(*t50)->f_c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)(*t50), (uintptr_t)t50, (uintptr_t)0x18u, (uintptr_t)0u);
    *out_edx = arg2;
    (KO_MapLocation_fn_1000a3b0(-12, (uintptr_t)self, arg1, arg2, (*out_edx), 0u, out_eax, out_ecx, out_edx), (*out_eax));
    t51 = (*out_edx);
    t52 = self->f_c;
    t53 = *t52;
    XI_CALL_AT(0, (uintptr_t)t53->f_c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t53, (uintptr_t)t52, (uintptr_t)0xeu, (uintptr_t)1u);
    t54 = (*out_ecx);
    t55 = self->f_c;
    *out_edx = (uintptr_t)(*t55);
    t56 = *t55;
    XI_CALL_AT(0, (uintptr_t)t56->f_c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t54, (uintptr_t)t55, (uintptr_t)9u, (uintptr_t)2u);
    t57 = (*out_edx);
    t58 = self->f_c;
    *out_eax = (uintptr_t)t58;
    t59 = *t58;
    t60 = XI_CALL_AT(0, (uintptr_t)t59->f_c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t59, (uintptr_t)t58, (uintptr_t)7u, (uintptr_t)1u);
    t61 = (*out_ecx);
    t62 = self->f_c;
    XI_CALL_AT(0, (uintptr_t)(*t62)->f_c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t61, (uintptr_t)t62, (uintptr_t)0x1bu, (uintptr_t)0u);
    return;
}

#undef CDx_SetDefaultRenderState
#undef KO_MapLocation_fn_1000a3b0

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDx_CompositeUITarget(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) CDx_CompositeUITarget((struct o_1000abe0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
