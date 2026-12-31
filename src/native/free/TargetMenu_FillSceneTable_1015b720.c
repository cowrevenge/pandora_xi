/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015b720 */
#define XI_TYPED
#include "TargetMenu_FillSceneTable_1015b720.h"
#include "CTkObList_RemoveAll_101265d0.h"
#include "CTkObList_ctor_10126350.h"

/* not converted yet: Scene_GetTableValue */
#ifdef XI_JUDGE32
#include "Scene_GetTableValue_1025b580.h"
#ifdef XI_STACK
#define Scene_GetTableValue(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(Scene_GetTableValue)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define Scene_GetTableValue(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(Scene_GetTableValue)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t Scene_GetTableValue(uintptr_t, uintptr_t, uintptr_t *);
#define Scene_GetTableValue(sp, ...) (Scene_GetTableValue)(__VA_ARGS__)
#endif
uintptr_t TargetMenu_FillSceneTable(struct o_101201c0_5 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t t1;
    struct o_10159eb0_v1 *t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_10159eb0_v1 *t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_10159eb0_v1 *t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_10159eb0_v1 *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_10159eb0_v1 *t22;
    uintptr_t t23;
    uintptr_t t24;
    struct o_10159eb0_v1 *t25;
    uintptr_t t26;
    uintptr_t t27;
    struct o_10159eb0_v1 *t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    struct o_10159eb0_v1 *t31;
    uintptr_t t32;
    uintptr_t t33;
    struct o_10159eb0_v1 *t34;
    uintptr_t t35;
    uintptr_t t36;
    struct o_10159eb0_v1 *t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    struct o_10159eb0_v1 *t40;
    uintptr_t t41;
    uintptr_t t42;
    struct o_10159eb0_v1 *t43;
    uintptr_t t44;
    uintptr_t t45;
    struct o_10159eb0_v1 *t46;
    uintptr_t t47;
    uintptr_t t48;
    struct o_10159eb0_v1 *t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    struct o_10159eb0_v1 *t52;
    uintptr_t t53;
    uintptr_t t54;
    struct o_10159eb0_v1 *t55;
    uintptr_t t56;
    uintptr_t t6;
    struct o_10159eb0_v1 *t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = (CTkObList_ctor((struct o_10126350_0 *)self, out_eax, out_ecx), (*out_eax));
    t2 = (*out_edx);
    *out_edx = t2;
    *out_eax = ((XI_AT(-8) CTkObList_RemoveAll((struct o_101265d0_0 *)self, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)(*out_eax));
    t3 = (uint32_t)(*out_ecx);
    t4 = (*out_edx);
    g_1062180c = (struct o_10159eb0_v1 *)(&g_10372150);
    t5 = Scene_GetTableValue(-12, 0x28u, t4, out_edx);
    t6 = (*out_edx);
    t7 = g_1062180c;
    t7->a_0[0].f_0 = t5;
    *out_ecx = (uintptr_t)t7;
    t8 = Scene_GetTableValue(-16, 0x29u, t6, out_edx);
    t9 = (*out_ecx);
    t10 = g_1062180c;
    t10->a_0[1].f_0 = t8;
    t11 = Scene_GetTableValue(-20, 0x2bu, (uintptr_t)t10, out_edx);
    t12 = (*out_edx);
    t13 = g_1062180c;
    t13->a_0[2].f_0 = t11;
    *out_ecx = (uintptr_t)t13;
    t14 = Scene_GetTableValue(-24, 0x37u, t12, out_edx);
    t15 = (*out_ecx);
    t16 = g_1062180c;
    t16->a_0[3].f_0 = t14;
    t17 = Scene_GetTableValue(-28, 0x35u, (uintptr_t)t16, out_edx);
    t18 = (*out_edx);
    t19 = g_1062180c;
    t19->a_0[4].f_0 = t17;
    *out_ecx = (uintptr_t)t19;
    t20 = Scene_GetTableValue(-32, 0x36u, t18, out_edx);
    t21 = (*out_ecx);
    t22 = g_1062180c;
    t22->a_0[5].f_0 = t20;
    t23 = Scene_GetTableValue(-36, 0x2cu, (uintptr_t)t22, out_edx);
    t24 = (*out_edx);
    t25 = g_1062180c;
    t25->a_0[6].f_0 = t23;
    *out_ecx = (uintptr_t)t25;
    t26 = Scene_GetTableValue(-40, 0x2du, t24, out_edx);
    t27 = (*out_ecx);
    t28 = g_1062180c;
    t28->a_0[7].f_0 = t26;
    t29 = Scene_GetTableValue(-44, 0x2eu, (uintptr_t)t28, out_edx);
    t30 = (*out_edx);
    t31 = g_1062180c;
    t31->a_0[8].f_0 = t29;
    *out_ecx = (uintptr_t)t31;
    t32 = Scene_GetTableValue(-48, 0x2au, t30, out_edx);
    t33 = (*out_ecx);
    t34 = g_1062180c;
    t34->a_0[9].f_0 = t32;
    t35 = Scene_GetTableValue(-52, 0x30u, (uintptr_t)t34, out_edx);
    t36 = (*out_edx);
    t37 = g_1062180c;
    t37->a_0[10].f_0 = t35;
    *out_ecx = (uintptr_t)t37;
    t38 = Scene_GetTableValue(-56, 0x2fu, t36, out_edx);
    t39 = (*out_ecx);
    t40 = g_1062180c;
    t40->a_0[11].f_0 = t38;
    t41 = Scene_GetTableValue(-60, 0x3cu, (uintptr_t)t40, out_edx);
    t42 = (*out_edx);
    t43 = g_1062180c;
    t43->a_0[12].f_0 = t41;
    *out_ecx = (uintptr_t)t43;
    t44 = Scene_GetTableValue(-64, 0x31u, t42, out_edx);
    t45 = (*out_ecx);
    t46 = g_1062180c;
    t46->a_0[13].f_0 = t44;
    t47 = Scene_GetTableValue(-68, 0x34u, (uintptr_t)t46, out_edx);
    t48 = (*out_edx);
    t49 = g_1062180c;
    t49->a_0[14].f_0 = t47;
    *out_ecx = (uintptr_t)t49;
    t50 = Scene_GetTableValue(-72, 0x33u, t48, out_edx);
    t51 = (*out_ecx);
    t52 = g_1062180c;
    t52->a_0[15].f_0 = t50;
    t53 = Scene_GetTableValue(-12, 0x32u, (uintptr_t)t52, out_edx);
    t54 = (*out_edx);
    t55 = g_1062180c;
    t55->a_0[16].f_0 = t53;
    t56 = Scene_GetTableValue(-16, 0x27u, t54, out_edx);
    g_1062180c->f_154 = t56;
    return (uintptr_t)self;
    return 0u;
}

#undef Scene_GetTableValue

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_FillSceneTable(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) TargetMenu_FillSceneTable((struct o_101201c0_5 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
