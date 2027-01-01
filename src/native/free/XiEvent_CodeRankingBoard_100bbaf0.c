/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bbaf0 */
#define XI_TYPED
#include "XiEvent_CodeRankingBoard_100bbaf0.h"
#include "XiEvent_CodeRankingBoard_get_global_helper_100a33f0.h"
#include "XiEvent_CodeRankingBoard_get_global_helper_a_100a3400.h"
#include "XiEvent_CodeRankingBoard_get_global_helper_b_100a3450.h"
#include "XiEvent_CodeRankingBoard_get_global_helper_c_100a3460.h"
#include "XiEvent_CodeRankingBoard_get_global_helper_d_100a3470.h"
#include "XiEvent_CodeRankingBoard_get_global_helper_e_100a3480.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_setwork_100af310.h"

/* not converted yet: XiEvent_CodeRankingBoard_step_InitRecord */
#ifdef XI_JUDGE32
#include "XiEvent_CodeRankingBoard_step_InitRecord_100a3310.h"
#ifdef XI_STACK
#define XiEvent_CodeRankingBoard_step_InitRecord(sp, a0, a1, a2, a4, a5, a6, a7) ((uintptr_t)(uint32_t)(XiEvent_CodeRankingBoard_step_InitRecord)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define XiEvent_CodeRankingBoard_step_InitRecord(sp, a0, a1, a2, a4, a5, a6, a7) ((uintptr_t)(uint32_t)(XiEvent_CodeRankingBoard_step_InitRecord)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t XiEvent_CodeRankingBoard_step_InitRecord(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeRankingBoard_step_InitRecord(sp, ...) (XiEvent_CodeRankingBoard_step_InitRecord)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeRankingBoard_inner_step_b */
#ifdef XI_JUDGE32
#include "XiEvent_CodeRankingBoard_inner_step_b_100a3410.h"
#define XiEvent_CodeRankingBoard_inner_step_b(a0) (XiEvent_CodeRankingBoard_inner_step_b)((uint32_t *)(uintptr_t)(a0))
#else
extern void XiEvent_CodeRankingBoard_inner_step_b(uintptr_t *);
#endif
/* not converted yet: XiEvent_CodeRankingBoard_inner_step_a */
#ifdef XI_JUDGE32
#include "XiEvent_CodeRankingBoard_inner_step_a_100a3490.h"
#define XiEvent_CodeRankingBoard_inner_step_a() ((uintptr_t)(uint32_t)(XiEvent_CodeRankingBoard_inner_step_a)())
#else
extern uintptr_t XiEvent_CodeRankingBoard_inner_step_a(void);
#endif
/* not converted yet: XiEvent_CodeRankingBoard_get_global_helper_f */
#ifdef XI_JUDGE32
#include "XiEvent_CodeRankingBoard_get_global_helper_f_100a34b0.h"
#define XiEvent_CodeRankingBoard_get_global_helper_f(a0) (XiEvent_CodeRankingBoard_get_global_helper_f)((uint32_t *)(uintptr_t)(a0))
#else
extern void XiEvent_CodeRankingBoard_get_global_helper_f(uintptr_t *);
#endif
/* not converted yet: XiEvent_CodeRankingBoard_touch_globals_helper */
#ifdef XI_JUDGE32
#include "XiEvent_CodeRankingBoard_touch_globals_helper_100a34d0.h"
#define XiEvent_CodeRankingBoard_touch_globals_helper(a0) ((uintptr_t)(uint32_t)(XiEvent_CodeRankingBoard_touch_globals_helper)((uint32_t)(uintptr_t)(a0)))
#else
extern uintptr_t XiEvent_CodeRankingBoard_touch_globals_helper(uintptr_t);
#endif
/* not converted yet: XiEvent_CodeRankingBoard_inner_step */
#ifdef XI_JUDGE32
#include "XiEvent_CodeRankingBoard_inner_step_100a34e0.h"
#define XiEvent_CodeRankingBoard_inner_step() ((uintptr_t)(uint32_t)(XiEvent_CodeRankingBoard_inner_step)())
#else
extern uintptr_t XiEvent_CodeRankingBoard_inner_step(void);
#endif
/* not converted yet: ranking_board_open_list */
#ifdef XI_JUDGE32
#include "ranking_board_open_list_1020a2a0.h"
#ifdef XI_STACK
#define ranking_board_open_list(sp, a0, a1, a2, a3, a4, a5, a6, a8) (ranking_board_open_list)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8))
#else
#define ranking_board_open_list(sp, a0, a1, a2, a3, a4, a5, a6, a8) (ranking_board_open_list)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void ranking_board_open_list(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define ranking_board_open_list(sp, ...) (ranking_board_open_list)(__VA_ARGS__)
#endif
/* not converted yet: ranking_board_close_list */
#ifdef XI_JUDGE32
#include "ranking_board_close_list_1020a330.h"
#ifdef XI_STACK
#define ranking_board_close_list(sp, a0, a1, a2, a4, a5) (ranking_board_close_list)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define ranking_board_close_list(sp, a0, a1, a2, a4, a5) (ranking_board_close_list)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void ranking_board_close_list(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define ranking_board_close_list(sp, ...) (ranking_board_close_list)(__VA_ARGS__)
#endif
void XiEvent_CodeRankingBoard(struct o_100bbaf0_0 *self, uint32_t in_eax, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uintptr_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uintptr_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    uintptr_t t41;
    uint32_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t45;
    uintptr_t t46;
    uint32_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uint32_t t54;
    uintptr_t t55;
    uint32_t t56;
    uint32_t t57;
    uintptr_t t58;
    uint32_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uint32_t t61;
    uintptr_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uintptr_t t67;
    uint32_t t68;
    uint32_t t69;
    uintptr_t t7;
    uint32_t t70;
    uintptr_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uintptr_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uintptr_t t8;
    uint32_t t80;
    uintptr_t t81;
    uint32_t t82;
    uint32_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t9;
    t1 = (in_eax & 0xffff0000u) | self->f_256;
    t2 = ((struct o_100b1fa0_t3 *)self->f_20)->a_1[(uint16_t)t1];
    if (t2 > 9u)
    {
        eax = t1;
        goto L_100bbd37;
    }
    eax = t1;
    ecx = t2;
    edx = self->f_20;
    switch ((uint32_t)ecx)
    {
        case 0:
            goto L_100bbb1e;
        case 1:
            goto L_100bbb2f;
        case 2:
            goto L_100bbbba;
        case 3:
            goto L_100bbbe6;
        case 4:
            goto L_100bbbf7;
        case 5:
            goto L_100bbc08;
        case 6:
            goto L_100bbcb1;
        case 7:
            goto L_100bbcbf;
        case 8:
            goto L_100bbce5;
        case 9:
            goto L_100bbd06;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_100bbb1e:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t84 = ((XI_AT(-16) XiEvent_getwork(2u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t85 = (*out_ecx);
    t86 = (*out_edx);
    eax = t84;
    ecx = t85;
    edx = t86;
    loc_c = t84;
    loc_10 = 1u;
L_100bbccb:;
    ((uint32_t)XiEvent_CodeRankingBoard_step_InitRecord(-20, loc_10, eax, (*out_edx), loc_c, &pnx_callee_eax, out_ecx, out_edx));
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 4u));
    self->f_25a = (uint8_t)1u;
    return;
L_100bbb2f:;
    *out_ecx = (uint32_t)ecx;
    *out_edx = edx;
    t56 = ((uint32_t)XiEvent_CodeRankingBoard_touch_globals_helper((uint32_t)eax));
    t57 = (uint32_t)(*out_ecx);
    t58 = (*out_edx);
    if (((uint8_t)t56) == 0u)
    {
        goto L_100bbd41;
    }
    eax = t56;
    ecx = t57;
    edx = t58;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)eax;
        t59 = (XiEvent_CodeRankingBoard_get_global_helper_f(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t60 = (*out_edx);
    *out_eax = (uint32_t)((int8_t)t59);
    *out_edx = t60;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t61 = ((XI_AT(-20) XiEvent_setwork(2u, (uint32_t)((int8_t)t59), reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t62 = (*out_ecx);
    t63 = (uint32_t)(*out_edx);
    *out_edx = t63;
    {
        pnx_callee_eax = t61;
        t64 = (XiEvent_CodeRankingBoard_get_global_helper(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t65 = (uint32_t)(*out_edx);
    *out_edx = t65;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t66 = ((XI_AT(-20) XiEvent_setwork(4u, (uint32_t)((int16_t)t64), reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t67 = (*out_ecx);
    t68 = (uint32_t)(*out_edx);
    {
        pnx_callee_eax = t66;
        t69 = (XiEvent_CodeRankingBoard_get_global_helper_a(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    *out_edx = (uint32_t)((int16_t)t69);
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t70 = ((XI_AT(-20) XiEvent_setwork(6u, (uint32_t)((int16_t)t69), reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t71 = (*out_ecx);
    t72 = (uint32_t)(*out_edx);
    *out_edx = t72;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t73 = (XiEvent_CodeRankingBoard_inner_step_b(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t74 = (uint32_t)(*out_edx);
    *out_eax = (uint32_t)((int16_t)t73);
    *out_edx = t74;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t75 = ((XI_AT(-20) XiEvent_setwork(8u, (uint32_t)((int16_t)t73), reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t76 = (*out_ecx);
    t77 = (uint32_t)(*out_edx);
    *out_edx = t77;
    {
        pnx_callee_eax = t75;
        t78 = (XiEvent_CodeRankingBoard_get_global_helper_b(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t79 = (uint32_t)(*out_edx);
    *out_edx = t79;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t80 = ((XI_AT(-20) XiEvent_setwork(0xau, (uint32_t)((int16_t)t78), reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t81 = (*out_ecx);
    t82 = (uint32_t)(*out_edx);
    {
        pnx_callee_eax = t80;
        t83 = (XiEvent_CodeRankingBoard_get_global_helper_c(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        ((XI_AT(-20) XiEvent_setwork(0xcu, (uint32_t)((int16_t)t83), reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 0xeu));
    self->f_25a = (uint8_t)1u;
    return;
L_100bbbba:;
    if (g_10664444 != 0)
    {
        eax = (uintptr_t)g_10664444;
        *out_edx = edx;
        t54 = ((uint32_t)XiEvent_CodeRankingBoard_inner_step_a());
        t55 = (*out_edx);
        ranking_board_open_list(-16, (uintptr_t)g_10664444, t54, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, out_edx);
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 2u));
    self->f_25a = (uint8_t)1u;
    return;
L_100bbbe6:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t51 = ((XI_AT(-16) XiEvent_getwork(2u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t52 = (*out_ecx);
    t53 = (*out_edx);
    eax = t51;
    ecx = t52;
    edx = t53;
    loc_c = t51;
    loc_10 = 0xau;
    goto L_100bbccb;
L_100bbbf7:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t48 = ((XI_AT(-16) XiEvent_getwork(2u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t49 = (*out_ecx);
    t50 = (*out_edx);
    eax = t48;
    ecx = t49;
    edx = t50;
    loc_c = t48;
    loc_10 = 0xbu;
    goto L_100bbccb;
L_100bbc08:;
    *out_edx = edx;
    t10 = ((uint32_t)XiEvent_CodeRankingBoard_inner_step());
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (((uint8_t)t10) == 0u)
    {
        goto L_100bbd41;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)eax;
        t13 = (XiEvent_CodeRankingBoard_get_global_helper_f(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t14 = (*out_edx);
    *out_eax = (uint32_t)((int8_t)t13);
    *out_edx = t14;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t15 = ((XI_AT(-20) XiEvent_setwork(2u, (uint32_t)((int8_t)t13), reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t16 = (*out_ecx);
    t17 = (uint32_t)(*out_edx);
    *out_edx = t17;
    {
        pnx_callee_eax = t15;
        t18 = (XiEvent_CodeRankingBoard_get_global_helper(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t19 = (uint32_t)(*out_edx);
    *out_edx = t19;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t20 = ((XI_AT(-20) XiEvent_setwork(4u, (uint32_t)((int16_t)t18), reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t21 = (*out_ecx);
    t22 = (uint32_t)(*out_edx);
    {
        pnx_callee_eax = t20;
        t23 = (XiEvent_CodeRankingBoard_get_global_helper_a(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    *out_edx = (uint32_t)((int16_t)t23);
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t24 = ((XI_AT(-20) XiEvent_setwork(6u, (uint32_t)((int16_t)t23), reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t25 = (*out_ecx);
    t26 = (uint32_t)(*out_edx);
    *out_edx = t26;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t27 = (XiEvent_CodeRankingBoard_inner_step_b(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t28 = (uint32_t)(*out_edx);
    *out_eax = (uint32_t)((int16_t)t27);
    *out_edx = t28;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t29 = ((XI_AT(-20) XiEvent_setwork(8u, (uint32_t)((int16_t)t27), reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t30 = (*out_ecx);
    t31 = (uint32_t)(*out_edx);
    *out_edx = t31;
    {
        pnx_callee_eax = t29;
        t32 = (XiEvent_CodeRankingBoard_get_global_helper_b(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t33 = (uint32_t)(*out_edx);
    *out_edx = t33;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t34 = ((XI_AT(-20) XiEvent_setwork(0xau, (uint32_t)((int16_t)t32), reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t35 = (*out_ecx);
    t36 = (uint32_t)(*out_edx);
    {
        pnx_callee_eax = t34;
        t37 = (XiEvent_CodeRankingBoard_get_global_helper_c(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    *out_edx = (uint32_t)((int16_t)t37);
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t38 = ((XI_AT(-20) XiEvent_setwork(0xcu, (uint32_t)((int16_t)t37), reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t39 = (*out_ecx);
    t40 = (uint32_t)(*out_edx);
    *out_edx = t40;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t41 = (XiEvent_CodeRankingBoard_get_global_helper_d(&pnx_callee_eax), pnx_callee_eax);
    }
    t42 = (uint32_t)(*out_edx);
    *out_edx = t42;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t43 = ((XI_AT(-20) XiEvent_setwork(0xeu, t41, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t44 = (*out_ecx);
    t45 = (uint32_t)(*out_edx);
    *out_edx = t45;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t46 = (XiEvent_CodeRankingBoard_get_global_helper_e(&pnx_callee_eax), pnx_callee_eax);
    }
    t47 = (uint32_t)(*out_edx);
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        ((XI_AT(-20) XiEvent_setwork(0x10u, t46, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 0x12u));
    self->f_25a = (uint8_t)1u;
    return;
L_100bbcb1:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t7 = ((XI_AT(-16) XiEvent_getwork(2u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
    loc_c = t7;
    loc_10 = 0xcu;
    goto L_100bbccb;
L_100bbcbf:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t4 = ((XI_AT(-16) XiEvent_getwork(2u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    loc_c = t4;
    loc_10 = 0xdu;
    goto L_100bbccb;
L_100bbce5:;
    if (g_10664444 != 0)
    {
        ecx = (uintptr_t)g_10664444;
        ranking_board_close_list(-12, (uintptr_t)((struct o_100bbaf0_v307 *)ecx), edx, reg_esi, out_edx, &pnx_callee_esi);
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 2u));
    self->f_25a = (uint8_t)1u;
    return;
L_100bbd06:;
    if (g_10664444 == 0)
    {
        eax = (uintptr_t)g_10664444;
        goto L_100bbd1a;
    }
    eax = (uintptr_t)g_10664444;
    if (((struct o_100bbaf0_v307 *)eax)->f_8 == 0u)
    {
        goto L_100bbd1a;
    }
    loc_c = 1u;
L_100bbd1c:;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        ((XI_AT(-20) XiEvent_setwork(2u, loc_c, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 4u));
    self->f_25a = (uint8_t)1u;
    return;
L_100bbd1a:;
    loc_c = 0u;
    goto L_100bbd1c;
L_100bbd37:;
    self->f_256 = (uint16_t)((uint16_t)(((uint32_t)eax) + 2u));
L_100bbd41:;
    self->f_25a = (uint8_t)1u;
    return;
}

#undef XiEvent_CodeRankingBoard_step_InitRecord
#undef XiEvent_CodeRankingBoard_inner_step_b
#undef XiEvent_CodeRankingBoard_inner_step_a
#undef XiEvent_CodeRankingBoard_get_global_helper_f
#undef XiEvent_CodeRankingBoard_touch_globals_helper
#undef XiEvent_CodeRankingBoard_inner_step
#undef ranking_board_open_list
#undef ranking_board_close_list

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeRankingBoard(a0, a1, a2, a3, a4, a5) (XI_SP(a2) XiEvent_CodeRankingBoard((struct o_100bbaf0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
