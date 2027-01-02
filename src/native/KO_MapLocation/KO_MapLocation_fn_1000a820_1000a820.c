/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000a820 */
#define XI_TYPED
#include "KO_MapLocation_fn_1000a820_1000a820.h"
#include "CAcc_fn_10009e00_10009e00.h"
#include "CDx_SetDefaultRenderState_10009920.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"

void KO_MapLocation_fn_1000a820(struct o_1000a820_0 *self, uint32_t arg2, uintptr_t in_eax, uint32_t in_ebx, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t t1;
    struct o_1000a820_v25 *t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_1000a820_v54 *t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_1000a820_v54 *t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    struct o_1000a3b0_v4 *t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_1000a3b0_v4 *t23;
    uintptr_t t24;
    uintptr_t t25;
    struct o_1000a820_v82 *t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    struct o_1000a820_v82 *t30;
    uintptr_t t31;
    uintptr_t t32;
    struct o_1000a3b0_v12 *t33;
    uintptr_t t34;
    uintptr_t t35;
    struct o_1000a3b0_v12 *t36;
    uintptr_t t37;
    uintptr_t t38;
    struct o_1000a820_v25 *t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    struct o_1000a820_v25 *t42;
    uintptr_t t43;
    uintptr_t t44;
    struct o_1000a820_v25 *t45;
    uintptr_t t46;
    uintptr_t t47;
    struct o_1000a820_v25 *t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    struct o_1000a820_v25 *t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    struct o_1000a820_v25 *t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = ((XI_AT(-20) CDx_SetDefaultRenderState((uintptr_t)self, in_eax, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (arg2 == 0x80808080u)
    {
        eax = t1;
        edx = t3;
    }
    else
    {
        ecx = t2;
        if ((arg2 & 0xff000000u) != 0x80000000u)
        {
            edi = arg2;
        }
        else
        {
            t4 = (((arg2 >> 7u) & 0x1fe0000u) * ((uint8_t)arg2)) & 0xff000000u;
            ecx = t4;
            edi = t4;
        }
        if ((edi & 0xff000000u) <= 0x80000000u)
        {
            eax = (uintptr_t)self->f_c;
            edx = self->f_c->f_0;
            ebx = edi & 0xff000000u;
            *out_edx = edx;
            XI_CALL_AT(-20, (uintptr_t)((struct o_1000a820_v20 *)edx)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)0x13u, (uintptr_t)6u);
            t9 = (*out_edx);
            t10 = self->f_c;
            *out_eax = (uintptr_t)t10;
            *out_edx = t9;
            t11 = XI_CALL_AT(-20, (uintptr_t)((struct o_1000a820_v20 *)t10->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t10->f_0, (uintptr_t)0u, 3u, (uintptr_t)t10, (uintptr_t)0x14u, (uintptr_t)5u);
            t12 = (*out_edx);
            eax = t11;
            edx = t12;
            edi = ebx;
        }
        else
        {
            eax = (uintptr_t)self->f_c;
            edx = self->f_c->f_0;
            ebx = edi & 0xff000000u;
            *out_edx = edx;
            XI_CALL_AT(-20, (uintptr_t)((struct o_1000a820_v20 *)edx)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)0x13u, (uintptr_t)5u);
            t5 = (*out_edx);
            t6 = self->f_c;
            *out_eax = (uintptr_t)t6;
            *out_edx = t5;
            t7 = XI_CALL_AT(-20, (uintptr_t)((struct o_1000a820_v20 *)t6->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t6->f_0, (uintptr_t)0u, 3u, (uintptr_t)t6, (uintptr_t)0x14u, (uintptr_t)2u);
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
        }
        g_1034fe00 = edi;
        g_1034fe14 = edi;
        g_1034fe28 = edi;
        g_1034fe3c = edi;
        *out_eax = eax;
        t13 = (CAcc_fn_10009e00((struct o_10009e00_0 *)self, &pnx_callee_eax), ((struct o_1000a820_v54 *)pnx_callee_eax));
        t14 = (*out_ecx);
        t15 = t13->f_0;
        g_1034fdf0 = (float)((float)((double)((int64_t)cow_i64((uint32_t)t15, 0u))));
        *out_edx = t15;
        t16 = (CAcc_fn_10009e00((struct o_10009e00_0 *)t14, &pnx_callee_eax), ((struct o_1000a820_v54 *)pnx_callee_eax));
        t17 = (*out_ecx);
        t18 = (*out_edx);
        t19 = t16->f_0;
        g_1034fe18 = (float)((float)((double)((int64_t)cow_i64((uint32_t)t19, 0u))));
        *out_eax = t19;
        *out_edx = t18;
        t20 = (CAcc_fn_10009e00((struct o_10009e00_0 *)t17, &pnx_callee_eax), ((struct o_1000a3b0_v4 *)pnx_callee_eax));
        t21 = (*out_edx);
        t22 = t20->f_8;
        g_1034fe04 = (float)((float)((double)((int64_t)cow_i64((uint32_t)t22, 0u))));
        t23 = (CAcc_fn_10009e00((struct o_10009e00_0 *)self, &pnx_callee_eax), ((struct o_1000a3b0_v4 *)pnx_callee_eax));
        t24 = (*out_ecx);
        t25 = t23->f_8;
        g_1034fe2c = (float)((float)((double)((int64_t)cow_i64((uint32_t)t25, 0u))));
        *out_edx = t25;
        t26 = (CAcc_fn_10009e00((struct o_10009e00_0 *)t24, &pnx_callee_eax), ((struct o_1000a820_v82 *)pnx_callee_eax));
        t27 = (*out_ecx);
        t28 = (*out_edx);
        t29 = t26->f_4;
        g_1034fdf4 = (float)((float)((double)((int64_t)cow_i64((uint32_t)t29, 0u))));
        *out_eax = t29;
        *out_edx = t28;
        t30 = (CAcc_fn_10009e00((struct o_10009e00_0 *)t27, &pnx_callee_eax), ((struct o_1000a820_v82 *)pnx_callee_eax));
        t31 = (*out_edx);
        t32 = t30->f_4;
        g_1034fe08 = (float)((float)((double)((int64_t)cow_i64((uint32_t)t32, 0u))));
        t33 = (CAcc_fn_10009e00((struct o_10009e00_0 *)self, &pnx_callee_eax), ((struct o_1000a3b0_v12 *)pnx_callee_eax));
        t34 = (*out_ecx);
        t35 = t33->f_c;
        g_1034fe1c = (float)((float)((double)((int64_t)cow_i64((uint32_t)t35, 0u))));
        *out_edx = t35;
        t36 = (CAcc_fn_10009e00((struct o_10009e00_0 *)t34, &pnx_callee_eax), ((struct o_1000a3b0_v12 *)pnx_callee_eax));
        t37 = (*out_edx);
        t38 = t36->f_c;
        g_1034fe30 = (float)((float)((double)((int64_t)cow_i64((uint32_t)t38, 0u))));
        t39 = self->f_c;
        t40 = t39->f_0;
        XI_CALL_AT(-20, (uintptr_t)((struct o_1000a820_v20 *)t40)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t40, (uintptr_t)0u, 3u, (uintptr_t)t39, (uintptr_t)7u, (uintptr_t)0u);
        t41 = (*out_ecx);
        t42 = self->f_c;
        *out_edx = t42->f_0;
        t43 = t42->f_0;
        XI_CALL_AT(-20, (uintptr_t)((struct o_1000a820_v20 *)t43)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t41, (uintptr_t)0u, 3u, (uintptr_t)t42, (uintptr_t)0xeu, (uintptr_t)0u);
        t44 = (*out_edx);
        t45 = self->f_c;
        t46 = t45->f_0;
        XI_CALL_AT(-20, (uintptr_t)((struct o_1000a820_v20 *)t46)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t46, (uintptr_t)0u, 3u, (uintptr_t)t45, (uintptr_t)0x89u, (uintptr_t)0u);
        t47 = (*out_ecx);
        t48 = self->f_c;
        *out_edx = t48->f_0;
        t49 = t48->f_0;
        XI_CALL_AT(-20, (uintptr_t)((struct o_1000a820_v20 *)t49)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t47, (uintptr_t)0u, 3u, (uintptr_t)t48, (uintptr_t)0x1cu, (uintptr_t)0u);
        t50 = (*out_edx);
        t51 = (uintptr_t)self->f_c;
        t52 = self->f_c->f_0;
        XI_CALL_AT(-20, (uintptr_t)((struct o_1000a820_v20 *)t52)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t52, (uintptr_t)0u, 3u, (uintptr_t)t51, (uintptr_t)0x1bu, (uintptr_t)1u);
        t53 = (*out_ecx);
        t54 = (uintptr_t)self->f_c;
        *out_edx = self->f_c->f_0;
        t55 = self->f_c->f_0;
        XI_CALL_AT(-20, (uintptr_t)((struct o_1000a820_v20 *)t55)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t53, (uintptr_t)0u, 4u, (uintptr_t)t54, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)2u);
        t56 = (*out_edx);
        t57 = (uintptr_t)self->f_c;
        t58 = self->f_c->f_0;
        XI_CALL_AT(-20, (uintptr_t)((struct o_1000a820_v20 *)t58)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t58, (uintptr_t)0u, 4u, (uintptr_t)t57, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)0u);
        t59 = (*out_ecx);
        t60 = (uintptr_t)self->f_c;
        *out_edx = self->f_c->f_0;
        t61 = self->f_c->f_0;
        XI_CALL_AT(-20, (uintptr_t)((struct o_1000a820_v20 *)t61)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t59, (uintptr_t)0u, 4u, (uintptr_t)t60, (uintptr_t)0u, (uintptr_t)3u, (uintptr_t)1u);
        t62 = (*out_edx);
        t63 = (uintptr_t)self->f_c;
        t64 = self->f_c->f_0;
        XI_CALL_AT(-20, (uintptr_t)((struct o_1000a820_v20 *)t64)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t64, (uintptr_t)0u, 4u, (uintptr_t)t63, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)2u);
        t65 = (*out_ecx);
        t66 = (uintptr_t)self->f_c;
        *out_edx = self->f_c->f_0;
        t67 = self->f_c->f_0;
        XI_CALL_AT(-20, (uintptr_t)((struct o_1000a820_v20 *)t67)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t65, (uintptr_t)0u, 4u, (uintptr_t)t66, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)0u);
        t68 = (*out_edx);
        t69 = (uintptr_t)self->f_c;
        t70 = self->f_c->f_0;
        XI_CALL_AT(-20, (uintptr_t)((struct o_1000a820_v20 *)t70)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t70, (uintptr_t)0u, 4u, (uintptr_t)t69, (uintptr_t)0u, (uintptr_t)6u, (uintptr_t)1u);
        t71 = (*out_ecx);
        t72 = (uintptr_t)self->f_c;
        *out_edx = self->f_c->f_0;
        t73 = self->f_c->f_0;
        XI_CALL_AT(-20, (uintptr_t)((struct o_1000a820_v20 *)t73)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t71, (uintptr_t)0u, 4u, (uintptr_t)t72, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)1u);
        t74 = (*out_edx);
        t75 = (uintptr_t)self->f_c;
        t76 = self->f_c->f_0;
        XI_CALL_AT(-20, (uintptr_t)((struct o_1000a820_v20 *)t76)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t76, (uintptr_t)0u, 4u, (uintptr_t)t75, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)1u);
        t77 = (*out_ecx);
        t78 = self->f_c;
        *out_eax = (uintptr_t)t78;
        *out_edx = t78->f_0;
        t79 = t78->f_0;
        t80 = XI_CALL_AT(-20, (uintptr_t)((struct o_1000a820_v20 *)t79)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)t77, (uintptr_t)0u, 2u, (uintptr_t)t78, (uintptr_t)0x44u);
        t81 = (*out_edx);
        *out_ebx = ebx;
        *out_edx = t81;
        t82 = (XI_AT(-40) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)self, 0x14u, 5u, 2u, (uintptr_t)(&g_1034fdf0), reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
        t83 = (*out_edx);
        eax = t82;
        edx = t83;
    }
    ((XI_AT(-20) CDx_SetDefaultRenderState((uintptr_t)self, eax, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    *out_ebx = in_ebx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_fn_1000a820(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) KO_MapLocation_fn_1000a820((struct o_1000a820_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
