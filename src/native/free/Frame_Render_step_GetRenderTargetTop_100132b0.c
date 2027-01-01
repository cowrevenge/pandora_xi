/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100132b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Frame_Render_step_GetRenderTargetTop_100132b0.h"
#include "CAcc_fn_10009e00_10009e00.h"
#include "CEnv_CEnv_IsStereoMode_1000d660.h"
#include "KO_MapLocation_fn_10009e20_10009e20.h"
#include "KO_MapLocation_fn_1000a1d0_1000a1d0.h"
#include "KO_MapLocation_fn_1000a4f0_1000a4f0.h"
#include "KO_MapLocation_fn_1000a5a0_1000a5a0.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"

void Frame_Render_step_GetRenderTargetTop(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t reg_ebp = in_ebp;
    double d75;
    double d77;
    double d78;
    double d79;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t76;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;

    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebp));
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x326u)) != 0u) goto L_100132d5;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x325u)) != 0u) goto L_100132d5;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x324u)) == 0u)
    {
        edx = in_edx;
        goto L_100135bd;
    }
L_100132d5: ;
    t1 = (CAcc_fn_10009e00((XI_GLOBAL(uint32_t, 0x1045666cu)), &pnx_callee_eax), pnx_callee_eax);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t1))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    t2 = xi_ld32(XI_PTR(unsigned char *, t1));
    XI_GLOBAL(float, 0x103501a8u) = (float)((float)(double)(int64_t)cow_i64(t2, 0u));
    t3 = xi_ld32(XI_PTR(unsigned char *, t1 + 4u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    XI_GLOBAL(float, 0x103501acu) = (float)((float)(double)(int64_t)cow_i64(t3, 0u));
    t4 = xi_ld32(XI_PTR(unsigned char *, t1 + 8u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    XI_GLOBAL(float, 0x103501bcu) = (float)((float)(double)(int64_t)cow_i64(t4, 0u));
    t5 = xi_ld32(XI_PTR(unsigned char *, t1 + 4u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    XI_GLOBAL(float, 0x103501c0u) = (float)((float)(double)(int64_t)cow_i64(t5, 0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t1))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    t6 = xi_ld32(XI_PTR(unsigned char *, t1));
    XI_GLOBAL(float, 0x103501d0u) = (float)((float)(double)(int64_t)cow_i64(t6, 0u));
    t7 = xi_ld32(XI_PTR(unsigned char *, t1 + 0xcu));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    XI_GLOBAL(float, 0x103501d4u) = (float)((float)(double)(int64_t)cow_i64(t7, 0u));
    t8 = xi_ld32(XI_PTR(unsigned char *, t1 + 8u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    XI_GLOBAL(float, 0x103501e4u) = (float)((float)(double)(int64_t)cow_i64(t8, 0u));
    t9 = xi_ld32(XI_PTR(unsigned char *, t1 + 0xcu));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t9));
    XI_GLOBAL(float, 0x103501e8u) = (float)((float)(double)(int64_t)cow_i64(t9, 0u));
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x327u)) * 2u <= 0xffu)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x327u)) * 2u;
    }
    else
    {
        eax = 0xffu;
    }
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x327u), (uint8_t)((uint8_t)eax));
    eax = 0x103501b8u;
L_100133a7: ;
    t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x324u));
    xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(t10));
    if ((int32_t)(eax + 0x14u) < (int32_t)0x10350208u)
    {
        eax = eax + 0x14u;
        goto L_100133a7;
    }
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(7u));
    t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t11));
    pnx_gcall_at((pnx_sp0_src - 0x28u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t11)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t11)), 0u, 3u, t11, 7u, 0u);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0xeu));
    t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t12));
    pnx_gcall_at((pnx_sp0_src - 0x28u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t12)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t12)), 0u, 3u, t12, 0xeu, 0u);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(9u));
    t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t13));
    pnx_gcall_at((pnx_sp0_src - 0x28u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t13)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t13)), 0u, 3u, t13, 9u, 1u);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    t14 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t14));
    pnx_gcall_at((pnx_sp0_src - 0x28u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t14)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t14)), 0u, 4u, t14, 0u, 1u, 2u);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    t15 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t15));
    pnx_gcall_at((pnx_sp0_src - 0x28u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t15)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t15)), 0u, 4u, t15, 0u, 2u, 0u);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    t16 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t16));
    pnx_gcall_at((pnx_sp0_src - 0x28u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t16)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t16)), 0u, 4u, t16, 0u, 3u, 0u);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    t17 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t17));
    pnx_gcall_at((pnx_sp0_src - 0x28u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t17)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t17)), 0u, 4u, t17, 0u, 4u, 2u);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    t18 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t18));
    pnx_gcall_at((pnx_sp0_src - 0x28u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t18)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t18)), 0u, 4u, t18, 0u, 5u, 0u);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    t19 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t19));
    pnx_gcall_at((pnx_sp0_src - 0x28u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t19)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t19)), 0u, 4u, t19, 0u, 6u, 0u);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
    t20 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t20));
    pnx_gcall_at((pnx_sp0_src - 0x28u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t20)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t20)), 0u, 4u, t20, 1u, 4u, 1u);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
    t21 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t21));
    pnx_gcall_at((pnx_sp0_src - 0x28u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu)))) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu)))), 0u, 4u, t21, 1u, 1u, 1u);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x1bu));
    t22 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t22));
    pnx_gcall_at((pnx_sp0_src - 0x28u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t22)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t22)), 0u, 3u, t22, 0x1bu, 1u);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x13u));
    t23 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t23));
    pnx_gcall_at((pnx_sp0_src - 0x28u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t23)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t23)), 0u, 3u, t23, 0x13u, 5u);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x14u));
    t24 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t24));
    pnx_gcall_at((pnx_sp0_src - 0x28u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t24)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t24)), 0u, 3u, t24, 0x14u, 2u);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x44u));
    t25 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t25));
    *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t26 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    pnx_gcall_at((pnx_sp0_src - 0x28u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t25)) + 0x130u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t25)), 0u, 2u, t25, 0x44u);
    t27 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x14u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103501a8u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(5u));
    *out_ebx = 0u;
    *out_edx = t27;
    KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 0x14u, 5u, 2u, 0x103501a8u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x3cu), &pnx_callee_eax, &pnx_callee_ebx, out_edx);
    t28 = (*out_edx);
    t29 = CEnv_CEnv_IsStereoMode(XI_CAST(struct CEnv *, (XI_GLOBAL(uint32_t, 0x104566e8u))));
    if ((uint8_t)t29 != 0u)
    {
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        t30 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0x1a0u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t30));
        t31 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0x198u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t31));
        *out_ebx = 0u;
        *out_edx = t30;
        KO_MapLocation_fn_10009e20(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t31, t30, 0u, (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_edx);
        t32 = (*out_edx);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x14u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103501a8u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(5u));
        *out_ebx = 0u;
        *out_edx = t32;
        t33 = KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 0x14u, 5u, 2u, 0x103501a8u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x3cu), &pnx_callee_eax, &pnx_callee_ebx, out_edx);
        t34 = (*out_edx);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
        KO_MapLocation_fn_1000a1d0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 0u, 0u, (*out_edi), (*out_esi), (pnx_sp0_src - 0x34u), out_edx);
    }
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(7u));
    t35 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t35));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t35));
    t36 = xi_ld32(XI_PTR(unsigned char *, t35));
    pnx_gcall_at((pnx_sp0_src - 0x28u), xi_ld32(XI_PTR(unsigned char *, t36 + 0xc8u)), 0x12u, 0u, (XI_GLOBAL(uint32_t, 0x1045666cu)), 0u, 3u, t35, 7u, 1u);
    t37 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0xeu));
    t38 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t38));
    pnx_gcall_at((pnx_sp0_src - 0x28u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t38)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t38)), 0u, 3u, t38, 0xeu, 1u);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(9u));
    t39 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t39));
    pnx_gcall_at((pnx_sp0_src - 0x28u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t39)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t39)), 0u, 3u, t39, 9u, 2u);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x1bu));
    t40 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t40));
    *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t41 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    pnx_gcall_at((pnx_sp0_src - 0x28u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t40)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t40)), 0u, 3u, t40, 0x1bu, 0u);
    t42 = (*out_edx);
    edx = t42;
L_100135bd: ;
    if ((XI_GLOBAL(uint32_t, 0x10456938u)) == 0u)
    {
        esi = in_esi;
        edi = in_edi;
    }
    else
    {
        if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32fu)) == 0u)
        {
            esi = in_esi;
            edi = in_edi;
        }
        else
        {
            if ((XI_GLOBAL(uint32_t, 0x1045692cu)) == 0u) goto L_100135e6;
            eax = (XI_GLOBAL(uint32_t, 0x1045692cu));
            ecx = (XI_GLOBAL(uint32_t, 0x1045692cu));
            if (eax == 1u) goto L_100135f7;
L_1001361c: ;
            xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
            esi = 0u;
L_10013620: ;
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(7u));
            t44 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t44));
            pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t44)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t44)), 0u, 3u, t44, 7u, 0u);
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0xeu));
            t45 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t45));
            pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t45)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t45)), 0u, 3u, t45, 0xeu, 0u);
            xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(9u));
            t46 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t46));
            pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t46)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t46)), 0u, 3u, t46, 9u, 1u);
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0xbu));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
            t47 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t47));
            pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t47)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t47)), 0u, 4u, t47, 0u, 0xbu, 0u);
            xi_st32(pnx_sp0 + (-52), (uint32_t)(2u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0x10u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
            t48 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t48));
            pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t48)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t48)), 0u, 4u, t48, 0u, 0x10u, 2u);
            xi_st32(pnx_sp0 + (-52), (uint32_t)(2u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0x11u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
            t49 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t49));
            pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t49)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t49)), 0u, 4u, t49, 0u, 0x11u, 2u);
            xi_st32(pnx_sp0 + (-52), (uint32_t)(3u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0xdu));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
            t50 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t50));
            pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t50)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t50)), 0u, 4u, t50, 0u, 0xdu, 3u);
            xi_st32(pnx_sp0 + (-52), (uint32_t)(3u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0xeu));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
            t51 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t51));
            pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t51)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t51)), 0u, 4u, t51, 0u, 0xeu, 3u);
            xi_st32(pnx_sp0 + (-52), (uint32_t)(5u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
            t52 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t52));
            pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t52)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t52)), 0u, 4u, t52, 0u, 1u, 5u);
            xi_st32(pnx_sp0 + (-52), (uint32_t)(2u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(2u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
            t53 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t53));
            pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t53)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t53)), 0u, 4u, t53, 0u, 2u, 2u);
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(3u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
            t54 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t54));
            pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu)))) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu)))), 0u, 4u, t54, 0u, 3u, 0u);
            xi_st32(pnx_sp0 + (-52), (uint32_t)(2u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(4u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
            t55 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t55));
            pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t55)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t55)), 0u, 4u, t55, 0u, 4u, 2u);
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(5u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
            t56 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t56));
            pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t56)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t56)), 0u, 4u, t56, 0u, 5u, 0u);
            xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(4u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(1u));
            t57 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t57));
            pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t57)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t57)), 0u, 4u, t57, 1u, 4u, 1u);
            xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(1u));
            t58 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t58));
            *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
            t59 = (XI_GLOBAL(uint32_t, 0x1045666cu));
            pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t58)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t58)), 0u, 4u, t58, 1u, 1u, 1u);
            t60 = (*out_edx);
            if (xi_ld32(XI_PTR(unsigned char *, 0x10456930u + esi * 4u)) == 1u)
            {
                edx = t60;
                goto L_10013785;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, 0x10456930u + esi * 4u)) - 1u;
            edx = t60;
            if (eax == 1u) goto L_100137e0;
L_10013973: ;
            if ((int32_t)(esi + 1u) < 2)
            {
                esi = esi + 1u;
                goto L_10013620;
            }
            xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(7u));
            t95 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t95));
            pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t95)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t95)), 0u, 3u, t95, 7u, 1u);
            xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0xeu));
            t96 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t96));
            pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t96)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t96)), 0u, 3u, t96, 0xeu, 1u);
            xi_st32(pnx_sp0 + (-52), (uint32_t)(2u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(9u));
            t97 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t97));
            pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t97)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t97)), 0u, 3u, t97, 9u, 2u);
            esi = xi_ld32(pnx_sp0 + (-44));
            edi = xi_ld32(pnx_sp0 + (-48));
        }
    }
    *out_ebx = in_ebx;
    *out_esi = esi;
    *out_edi = edi;
    return;
L_100135e6: ;
    XI_GLOBAL(uint32_t, 0x10456934u) = (uint32_t)(0u);
    XI_GLOBAL(uint32_t, 0x1045692cu) = (uint32_t)(1u);
    ecx = 1u;
L_100135f7: ;
    XI_GLOBAL(uint32_t, 0x10456930u) = (uint32_t)(ecx);
    t43 = CEnv_CEnv_IsStereoMode(XI_CAST(struct CEnv *, (XI_GLOBAL(uint32_t, 0x104566e8u))));
    if ((uint8_t)t43 != 0u)
    {
        XI_GLOBAL(uint32_t, 0x10456934u) = (uint32_t)(1u);
    }
    XI_GLOBAL(uint32_t, 0x1045692cu) = (uint32_t)((XI_GLOBAL(uint32_t, 0x1045692cu)) + 1u);
    goto L_1001361c;
L_10013785: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10456938u + esi * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10456938u + esi * 4u));
        if (xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0x194u)) != 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x1045666cu));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
            t61 = xi_ld32(XI_PTR(unsigned char *, 0x10456940u + esi * 4u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(t61));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(eax));
            *out_ebx = 0u;
            *out_edx = t61;
            KO_MapLocation_fn_10009e20(XI_CAST(struct KO_MapLocation *, ecx), eax, t61, 0u, (pnx_sp0_src - 0x40u), &pnx_callee_eax, out_edx);
            t62 = (*out_edx);
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0xffffffffu));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0x80808080u));
            t63 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0x194u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t63));
            *out_eax = t63;
            *out_edx = t62;
            { xi_st32(pnx_sp0 + (-52), (uint32_t)(0xffffffffu)); KO_MapLocation_fn_1000a4f0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t63, 0x80808080u, (pnx_sp0_src - 0x40u)); t64 = 0u; }
            t65 = (*out_edx);
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
            KO_MapLocation_fn_1000a1d0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 0u, 0u, (*out_edi), (*out_esi), (pnx_sp0_src - 0x3cu), out_edx);
            t66 = (*out_edx);
            edx = t66;
        }
    }
    xi_st32(XI_PTR(unsigned char *, 0x10456930u + esi * 4u), (uint32_t)(2u));
L_100137e0: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10456938u + esi * 4u)) != 0u)
    {
        if (xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0x194u)) != 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x1045666cu));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0x1bu));
            t67 = xi_ld32(XI_PTR(unsigned char *, eax + 0xcu));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t67));
            pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t67)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t67)), 0u, 3u, t67, 0x1bu, 1u);
            xi_st32(pnx_sp0 + (-52), (uint32_t)(5u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0x13u));
            t68 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t68));
            pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t68)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t68)), 0u, 3u, t68, 0x13u, 5u);
            xi_st32(pnx_sp0 + (-52), (uint32_t)(6u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0x14u));
            t69 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t69));
            *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
            t70 = (XI_GLOBAL(uint32_t, 0x1045666cu));
            pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t69)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t69)), 0u, 3u, t69, 0x14u, 6u);
            t71 = (*out_edx);
            t72 = (CAcc_fn_10009e00((XI_GLOBAL(uint32_t, 0x1045666cu)), &pnx_callee_eax), pnx_callee_eax);
            xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t72))));
            t73 = xi_ld32(XI_PTR(unsigned char *, t72 + 4u));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(t73));
            t74 = xi_ld32(XI_PTR(unsigned char *, t72 + 8u));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t74));
            d75 = (double)(float)xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x330u)));
            xi_stf32(pnx_sp0 + (-32), (float)((float)d75));
            t76 = xi_ld32(XI_PTR(unsigned char *, t72 + 0xcu));
            xi_st32(pnx_sp0 + (-4), (uint32_t)(t76));
            d77 = (double)(float)xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x330u))));
            xi_stf32(pnx_sp0 + (-28), (float)((float)d77));
            d78 = (double)(float)xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x330u)));
            xi_stf32(pnx_sp0 + (-24), (float)((float)d78));
            d79 = (double)(float)xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x330u))));
            xi_stf32(pnx_sp0 + (-20), (float)((float)d79));
            if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32fu)) * 2u <= 0xffu)
            {
                eax = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32fu)) * 2u;
            }
            else
            {
                eax = 0xffu;
            }
            if (esi != 0u)
            {
                edi = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32cu)) & 0xffffffu) | eax << 0x18u;
                xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
                t80 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0x19cu));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(t80));
                t81 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0x194u));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(t81));
                *out_ebx = 0u;
                KO_MapLocation_fn_10009e20(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t81, t80, 0u, (pnx_sp0_src - 0x40u), &pnx_callee_eax, out_edx);
                xi_st32(pnx_sp0 + (-52), (uint32_t)(0xffffffffu));
                xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
                xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
                xi_st32(pnx_sp0 + (-64), (uint32_t)(edi));
                t82 = xi_ld32(XI_PTR(unsigned char *, 0x10456938u + esi * 4u));
                xi_st32(pnx_sp0 + (-68), (uint32_t)(t82));
                *out_eax = t82;
                *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
                { xi_st32(pnx_sp0 + (-52), (uint32_t)(0xffffffffu)); t83 = (KO_MapLocation_fn_1000a5a0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), t82, edi, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_edi), (*out_esi), (pnx_sp0_src - 0x48u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx), pnx_callee_eax); }
                t84 = (*out_edx);
                xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
                KO_MapLocation_fn_1000a1d0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 0u, 0u, (*out_edi), (*out_esi), (pnx_sp0_src - 0x3cu), out_edx);
            }
            else
            {
                edi = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32cu)) & 0xffffffu) | eax << 0x18u;
                xi_st32(pnx_sp0 + (-52), (uint32_t)(0xffffffffu));
                xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
                xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
                xi_st32(pnx_sp0 + (-64), (uint32_t)(edi));
                xi_st32(pnx_sp0 + (-68), (uint32_t)((XI_GLOBAL(uint32_t, 0x10456938u))));
                { xi_st32(pnx_sp0 + (-52), (uint32_t)(0xffffffffu)); (KO_MapLocation_fn_1000a5a0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (XI_GLOBAL(uint32_t, 0x10456938u)), edi, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_edi), (*out_esi), (pnx_sp0_src - 0x48u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx), pnx_callee_eax); }
            }
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0x1bu));
            t85 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t85));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, t85));
            t86 = xi_ld32(XI_PTR(unsigned char *, t85));
            pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, t86 + 0xc8u)), 0x12u, 0u, (XI_GLOBAL(uint32_t, 0x1045666cu)), 0u, 3u, t85, 0x1bu, 0u);
            t87 = (*out_edx);
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
            t88 = xi_ld32(XI_PTR(unsigned char *, 0x10456940u + esi * 4u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(t88));
            t89 = xi_ld32(XI_PTR(unsigned char *, 0x10456938u + esi * 4u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t89));
            *out_ebx = 0u;
            *out_eax = t88;
            t90 = KO_MapLocation_fn_10009e20(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t89, t88, 0u, (pnx_sp0_src - 0x40u), &pnx_callee_eax, out_edx);
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0xffffffffu));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0x80808080u));
            t91 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0x194u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t91));
            *out_edx = t91;
            { xi_st32(pnx_sp0 + (-52), (uint32_t)(0xffffffffu)); KO_MapLocation_fn_1000a4f0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t91, 0x80808080u, (pnx_sp0_src - 0x40u)); t92 = 0u; }
            t93 = (*out_edx);
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
            KO_MapLocation_fn_1000a1d0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 0u, 0u, (*out_edi), (*out_esi), (pnx_sp0_src - 0x3cu), out_edx);
            t94 = (*out_edx);
            edx = t94;
        }
    }
    goto L_10013973;
    return;
}
