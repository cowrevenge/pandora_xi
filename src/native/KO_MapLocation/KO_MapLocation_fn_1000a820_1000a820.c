/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000a820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_MapLocation_fn_1000a820_1000a820.h"
#include "CAcc_fn_10009e00_10009e00.h"
#include "CDx_SetDefaultRenderState_10009920.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"

void KO_MapLocation_fn_1000a820(struct KO_MapLocation *self, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t9;

    *out_edx = in_edx;
    t1 = (CDx_SetDefaultRenderState(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), in_eax, (*out_edx), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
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
            t4 = (arg2 >> 7u & 0x1fe0000u) * (uint8_t)arg2 & 0xff000000u;
            ecx = t4;
            edi = t4;
        }
        if ((edi & 0xff000000u) <= 0x80000000u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
            edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu))));
            ebx = edi & 0xff000000u;
            *out_edx = edx;
            pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, edx + 0xc8u)), 0x12u, 0u, ecx, 0u, 3u, eax, 0x13u, 6u);
            t9 = (*out_edx);
            t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
            *out_eax = t10;
            *out_edx = t9;
            t11 = pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t10)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t10)), 0u, 3u, t10, 0x14u, 5u);
            t12 = (*out_edx);
            eax = t11;
            edx = t12;
            edi = ebx;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
            edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu))));
            ebx = edi & 0xff000000u;
            *out_edx = edx;
            pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, edx + 0xc8u)), 0x12u, 0u, ecx, 0u, 3u, eax, 0x13u, 5u);
            t5 = (*out_edx);
            t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
            *out_eax = t6;
            *out_edx = t5;
            t7 = pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t6)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t6)), 0u, 3u, t6, 0x14u, 2u);
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
        }
        XI_GLOBAL(uint32_t, 0x1034fe00u) = (uint32_t)(edi);
        XI_GLOBAL(uint32_t, 0x1034fe14u) = (uint32_t)(edi);
        XI_GLOBAL(uint32_t, 0x1034fe28u) = (uint32_t)(edi);
        XI_GLOBAL(uint32_t, 0x1034fe3cu) = (uint32_t)(edi);
        *out_eax = eax;
        t13 = (CAcc_fn_10009e00((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax);
        t14 = (*out_ecx);
        t15 = xi_ld32(XI_PTR(unsigned char *, t13));
        XI_GLOBAL(float, 0x1034fdf0u) = (float)((float)(double)(int64_t)cow_i64(t15, 0u));
        *out_edx = t15;
        t16 = (CAcc_fn_10009e00(t14, &pnx_callee_eax), pnx_callee_eax);
        t17 = (*out_ecx);
        t18 = (*out_edx);
        t19 = xi_ld32(XI_PTR(unsigned char *, t16));
        XI_GLOBAL(float, 0x1034fe18u) = (float)((float)(double)(int64_t)cow_i64(t19, 0u));
        *out_eax = t19;
        *out_edx = t18;
        t20 = (CAcc_fn_10009e00(t17, &pnx_callee_eax), pnx_callee_eax);
        t21 = (*out_edx);
        t22 = xi_ld32(XI_PTR(unsigned char *, t20 + 8u));
        XI_GLOBAL(float, 0x1034fe04u) = (float)((float)(double)(int64_t)cow_i64(t22, 0u));
        t23 = (CAcc_fn_10009e00((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax);
        t24 = (*out_ecx);
        t25 = xi_ld32(XI_PTR(unsigned char *, t23 + 8u));
        XI_GLOBAL(float, 0x1034fe2cu) = (float)((float)(double)(int64_t)cow_i64(t25, 0u));
        *out_edx = t25;
        t26 = (CAcc_fn_10009e00(t24, &pnx_callee_eax), pnx_callee_eax);
        t27 = (*out_ecx);
        t28 = (*out_edx);
        t29 = xi_ld32(XI_PTR(unsigned char *, t26 + 4u));
        XI_GLOBAL(float, 0x1034fdf4u) = (float)((float)(double)(int64_t)cow_i64(t29, 0u));
        *out_eax = t29;
        *out_edx = t28;
        t30 = (CAcc_fn_10009e00(t27, &pnx_callee_eax), pnx_callee_eax);
        t31 = (*out_edx);
        t32 = xi_ld32(XI_PTR(unsigned char *, t30 + 4u));
        XI_GLOBAL(float, 0x1034fe08u) = (float)((float)(double)(int64_t)cow_i64(t32, 0u));
        t33 = (CAcc_fn_10009e00((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax);
        t34 = (*out_ecx);
        t35 = xi_ld32(XI_PTR(unsigned char *, t33 + 0xcu));
        XI_GLOBAL(float, 0x1034fe1cu) = (float)((float)(double)(int64_t)cow_i64(t35, 0u));
        *out_edx = t35;
        t36 = (CAcc_fn_10009e00(t34, &pnx_callee_eax), pnx_callee_eax);
        t37 = (*out_edx);
        t38 = xi_ld32(XI_PTR(unsigned char *, t36 + 0xcu));
        XI_GLOBAL(float, 0x1034fe30u) = (float)((float)(double)(int64_t)cow_i64(t38, 0u));
        t39 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
        t40 = xi_ld32(XI_PTR(unsigned char *, t39));
        pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, t40 + 0xc8u)), 0x12u, 0u, t40, 0u, 3u, t39, 7u, 0u);
        t41 = (*out_ecx);
        t42 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t42));
        t43 = xi_ld32(XI_PTR(unsigned char *, t42));
        pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, t43 + 0xc8u)), 0x12u, 0u, t41, 0u, 3u, t42, 0xeu, 0u);
        t44 = (*out_edx);
        t45 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
        t46 = xi_ld32(XI_PTR(unsigned char *, t45));
        pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, t46 + 0xc8u)), 0x12u, 0u, t46, 0u, 3u, t45, 0x89u, 0u);
        t47 = (*out_ecx);
        t48 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t48));
        t49 = xi_ld32(XI_PTR(unsigned char *, t48));
        pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, t49 + 0xc8u)), 0x12u, 0u, t47, 0u, 3u, t48, 0x1cu, 0u);
        t50 = (*out_edx);
        t51 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
        t52 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu))));
        pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, t52 + 0xc8u)), 0x12u, 0u, t52, 0u, 3u, t51, 0x1bu, 1u);
        t53 = (*out_ecx);
        t54 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu))));
        t55 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu))));
        pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, t55 + 0xfcu)), 0x12u, 0u, t53, 0u, 4u, t54, 0u, 1u, 2u);
        t56 = (*out_edx);
        t57 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
        t58 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu))));
        pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, t58 + 0xfcu)), 0x12u, 0u, t58, 0u, 4u, t57, 0u, 2u, 0u);
        t59 = (*out_ecx);
        t60 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu))));
        t61 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu))));
        pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, t61 + 0xfcu)), 0x12u, 0u, t59, 0u, 4u, t60, 0u, 3u, 1u);
        t62 = (*out_edx);
        t63 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
        t64 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu))));
        pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, t64 + 0xfcu)), 0x12u, 0u, t64, 0u, 4u, t63, 0u, 4u, 2u);
        t65 = (*out_ecx);
        t66 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu))));
        t67 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu))));
        pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, t67 + 0xfcu)), 0x12u, 0u, t65, 0u, 4u, t66, 0u, 5u, 0u);
        t68 = (*out_edx);
        t69 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
        t70 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu))));
        pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, t70 + 0xfcu)), 0x12u, 0u, t70, 0u, 4u, t69, 0u, 6u, 1u);
        t71 = (*out_ecx);
        t72 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu))));
        t73 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu))));
        pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, t73 + 0xfcu)), 0x12u, 0u, t71, 0u, 4u, t72, 1u, 1u, 1u);
        t74 = (*out_edx);
        t75 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
        t76 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu))));
        pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, t76 + 0xfcu)), 0x12u, 0u, t76, 0u, 4u, t75, 1u, 4u, 1u);
        t77 = (*out_ecx);
        t78 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
        *out_eax = t78;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t78));
        t79 = xi_ld32(XI_PTR(unsigned char *, t78));
        t80 = pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, t79 + 0x130u)), 0x12u, 0u, t77, 0u, 2u, t78, 0x44u);
        t81 = (*out_edx);
        *out_ebx = ebx;
        *out_edx = t81;
        t82 = KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, (uint32_t)(uintptr_t)(self)), 0x14u, 5u, 2u, 0x1034fdf0u, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x28u), &pnx_callee_eax, &pnx_callee_ebx, out_edx);
        t83 = (*out_edx);
        eax = t82;
        edx = t83;
    }
    (CDx_SetDefaultRenderState(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), eax, (*out_edx), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    *out_ebx = in_ebx;
    return;
}
