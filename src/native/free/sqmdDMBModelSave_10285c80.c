/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10285c80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdDMBModelSave_10285c80.h"
#include "fn_10313de9_10313de9.h"
#include "fn_10314d95_10314d95.h"
#include "sqmdDMBIntListSave_102861e0.h"
#include "sqmdDMBMatrixSave_10287640.h"
#include "sqmdDMBObjectSlotsSave_102860e0.h"
#include "sqmdDMBShaderSave_10286f00.h"
#include "sqmdDMBStringSave_10287740.h"
#include "sqmdDMBTextureSave_10286b90.h"
#include "sqmdDMBUpdaterSlotsSave_10286170.h"

uint32_t sqmdDMBModelSave(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
    uint32_t t105;
    uint32_t t106;
    uint32_t t107;
    uint32_t t108;
    uint32_t t109;
    uint32_t t11;
    uint32_t t110;
    uint32_t t111;
    uint32_t t112;
    uint32_t t113;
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
    uint32_t t98;
    uint32_t t99;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (fn_10313de9(arg2, ebx, 0u, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x109a2788u)) == 0u)
    {
        ecx = t2;
        edx = t3;
        ebp = t1;
    }
    else
    {
        ecx = t2;
        edx = t3;
        ebp = t1;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t4 = (fn_10313de9(arg2, ebx, 0u, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        *out_ecx = t5;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
        fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), (XI_GLOBAL(uint32_t, 0x109a2788u)), 0x103b7f38u, in_eax, ebx, (*out_ecx), 0u, t6, 0u, t6, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t7 = (*out_ecx);
        t8 = (*out_edx);
        ecx = t7;
        edx = t8;
    }
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    pnx_gcall(0x10285f20u, 0x7u, (uint32_t)(uintptr_t)(in_eax), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)(edx), 3u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_ecx = t9;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    sqmdDMBObjectSlotsSave(XI_CAST(unsigned char *, (*out_ecx)), arg1, arg2, 0u, t10, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    *out_ecx = t11;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-20)));
    (sqmdDMBUpdaterSlotsSave(XI_CAST(uint32_t *, arg1), arg2, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    *out_ecx = t13;
    *out_edx = t14;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 7u, 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg2));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    *out_edx = t16;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
    pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 7u, 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg1));
    t17 = (*out_edx);
    t18 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
    *out_ecx = t18;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-32)));
    pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(t18), (uint32_t)(uintptr_t)(arg2), 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg1));
    t19 = (*out_ecx);
    t20 = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
    *out_ecx = t19;
    *out_edx = t20;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
    pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(t20), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(t18), (uint32_t)(uintptr_t)(arg2), 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), 0xefbeddbau);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    *out_ecx = t21;
    *out_edx = t22;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-48)));
    pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 7u, 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(t20), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(t18), (uint32_t)(uintptr_t)(arg2), 0xefbeddbau);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    *out_ecx = t23;
    *out_edx = t24;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-56)));
    pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 7u, 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(t20), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(t18));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    t27 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
    *out_edx = t26;
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t27), (uint32_t)(uintptr_t)(arg2));
    t28 = (*out_edx);
    t29 = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
    *out_ecx = t29;
    *out_edx = t28;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(t29), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(t27), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp));
    t30 = (*out_ecx);
    t31 = (*out_edx);
    *out_ecx = t30;
    *out_edx = t31;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 7u, 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(t29), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(t27), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(in_edi));
    t32 = (*out_ecx);
    t33 = (*out_edx);
    *out_edx = t33;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
    pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 7u, 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(t29), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(t27));
    t34 = (*out_edx);
    t35 = xi_ld32(XI_PTR(unsigned char *, arg1) + (72));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (72)) > (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (68)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (68));
        ecx = t35;
        edx = t34;
        ebx = t35;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (68));
        ecx = t35;
        edx = t34;
        ebx = eax;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(arg2));
    t36 = (*out_ecx);
    t37 = (*out_edx);
    *out_ecx = t36;
    *out_edx = t37;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(ebx + 0x10u), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp));
    t38 = (*out_ecx);
    t39 = (*out_edx);
    *out_ecx = t38;
    *out_edx = t39;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 7u, 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(ebx + 0x10u), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(in_edi));
    t40 = (*out_ecx);
    t41 = (*out_edx);
    *out_ecx = t40;
    *out_edx = t41;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
    pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 7u, 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(ebx + 0x10u), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(eax));
    t42 = (*out_ecx);
    t43 = (*out_edx);
    *out_ecx = t42;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));
    pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 7u, 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(ebx + 0x10u));
    t44 = (*out_ecx);
    t45 = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
    *out_ecx = t44;
    *out_edx = t45;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-36)));
    pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(t45), (uint32_t)(uintptr_t)(arg2), 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), 0xefbeddbau);
    t46 = (*out_ecx);
    t47 = (*out_edx);
    t48 = xi_ld32(XI_PTR(unsigned char *, arg1) + (92));
    *out_ecx = t46;
    *out_edx = t47;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-44)));
    pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(t48), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(t45), (uint32_t)(uintptr_t)(arg2), 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), 0xefbeddbau);
    t49 = (*out_ecx);
    t50 = (*out_edx);
    *out_ecx = t49;
    *out_edx = t50;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-52)));
    pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 7u, 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(t48), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(t45), (uint32_t)(uintptr_t)(arg2), 0xefbeddbau);
    t51 = (*out_ecx);
    t52 = (*out_edx);
    *out_edx = t52;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 2u, 0xefbeddbau, (uint32_t)(uintptr_t)(arg2));
    t53 = (*out_edx);
    t54 = xi_ld32(XI_PTR(unsigned char *, arg1) + (104));
    *out_ecx = t54;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(t54), (uint32_t)(uintptr_t)(arg2), 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp));
    t55 = (*out_ecx);
    t56 = xi_ld32(XI_PTR(unsigned char *, arg1) + (108));
    *out_ecx = t55;
    *out_edx = t56;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(t56), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(t54), (uint32_t)(uintptr_t)(arg2), 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(in_edi));
    t57 = (*out_ecx);
    t58 = (*out_edx);
    *out_ecx = t57;
    *out_edx = t58;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
    pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 7u, 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(t56), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(t54), (uint32_t)(uintptr_t)(arg2), 0xefbeddbau);
    t59 = (*out_ecx);
    t60 = (*out_edx);
    *out_ecx = t59;
    *out_edx = t60;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));
    pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 7u, 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(t56), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(t54));
    t61 = (*out_ecx);
    t62 = (*out_edx);
    *out_ecx = t61;
    *out_edx = t62;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-36)));
    pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 7u, 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(t56));
    t63 = (*out_ecx);
    t64 = (*out_edx);
    t65 = xi_ld32(XI_PTR(unsigned char *, arg1) + (124));
    *out_edx = t64;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-44)));
    pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(t65), (uint32_t)(uintptr_t)(arg2), 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), 0xefbeddbau);
    t66 = (*out_edx);
    t67 = xi_ld32(XI_PTR(unsigned char *, arg1) + (128));
    *out_ecx = t67;
    *out_edx = t66;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-52)));
    pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(t67), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(t65), (uint32_t)(uintptr_t)(arg2), 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), 0xefbeddbau);
    t68 = (*out_ecx);
    t69 = (*out_edx);
    *out_ecx = t68;
    *out_edx = t69;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 2u, 0xefbeddbau, (uint32_t)(uintptr_t)(arg2));
    t70 = (*out_ecx);
    t71 = (*out_edx);
    *out_ecx = t70;
    *out_edx = t71;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 7u, 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp));
    t72 = (*out_ecx);
    t73 = (*out_edx);
    *out_ecx = t72;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 7u, 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(in_edi));
    t74 = (*out_ecx);
    t75 = xi_ld32(XI_PTR(unsigned char *, arg1) + (144));
    *out_ecx = t74;
    *out_edx = t75;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
    pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(t75), (uint32_t)(uintptr_t)(arg2), 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), 0xefbeddbau);
    t76 = (*out_ecx);
    t77 = (*out_edx);
    t78 = xi_ld32(XI_PTR(unsigned char *, arg1) + (148));
    *out_ecx = t76;
    *out_edx = t77;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));
    pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(t78), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(t75), (uint32_t)(uintptr_t)(arg2), 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), 0xefbeddbau);
    t79 = (*out_ecx);
    t80 = (*out_edx);
    *out_ecx = t79;
    *out_edx = t80;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-36)));
    pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 7u, 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(t78), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(t75), (uint32_t)(uintptr_t)(arg2), 0xefbeddbau);
    t81 = (*out_ecx);
    t82 = (*out_edx);
    *out_ecx = t81;
    *out_edx = t82;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-44)));
    pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 7u, 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(t78), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(t75));
    t83 = (*out_ecx);
    t84 = (*out_edx);
    *out_edx = t84;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-52)));
    pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 7u, 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(t78));
    t85 = (*out_edx);
    t86 = xi_ld32(XI_PTR(unsigned char *, arg1) + (164));
    *out_ecx = t86;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t86), (uint32_t)(uintptr_t)(arg2));
    t87 = (*out_ecx);
    t88 = xi_ld32(XI_PTR(unsigned char *, arg1) + (168));
    *out_ecx = t87;
    *out_edx = t88;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(t88), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(t86), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp));
    t89 = (*out_ecx);
    t90 = (*out_edx);
    *out_ecx = t89;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-24)));
    t91 = (fn_10313de9(arg2, ebx, 0u, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t92 = (*out_ecx);
    t93 = (*out_edx);
    if (t91 - ebp == 0xacu)
    {
        ecx = t92;
        edx = t93;
        ebx = ebx + 0x10u;
        goto L_10285e8c;
    }
    eax = t91 - ebp;
    return eax & 0xffffff00u;
L_10285e8c: ;
    *out_ebx = ebx;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-16)));
    t94 = sqmdDMBIntListSave(XI_CAST(unsigned char *, (*out_ecx)), arg1, arg2, ebp, ebx, 0u, edx, 0u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t95 = (*out_ecx);
    t96 = (*out_edx);
    if ((uint8_t)t94 != 0u)
    {
        ecx = t95;
        edx = t96;
        goto L_10285e9f;
    }
    eax = t94;
    *out_ebx = in_ebx;
    return eax;
L_10285e9f: ;
    *out_ebx = ebx;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t97 = sqmdDMBTextureSave(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, arg2, ebx, in_edi, edx, in_esi, ebp, ebx, in_edi, in_esi, arg2, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t98 = (*out_ecx);
    t99 = (*out_edx);
    if ((uint8_t)t97 != 0u)
    {
        ecx = t98;
        edx = t99;
        goto L_10285eb2;
    }
    eax = t97;
    *out_ebx = in_ebx;
    return eax;
L_10285eb2: ;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t100 = sqmdDMBShaderSave(XI_CAST(unsigned char *, (*out_ecx)), arg1, arg2, ebx, 0u, edx, 0u, arg2, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t101 = (*out_ecx);
    t102 = (*out_edx);
    if ((uint8_t)t100 != 0u)
    {
        ecx = t101;
        edx = t102;
        goto L_10285ec5;
    }
    eax = t100;
    *out_ebx = in_ebx;
    return eax;
L_10285ec5: ;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    t103 = sqmdDMBMatrixSave(XI_CAST(unsigned char *, (*out_ecx)), arg1, arg2, ebx, 0u, edx, 0u, arg2, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t104 = (*out_ecx);
    t105 = (*out_edx);
    if ((uint8_t)t103 != 0u)
    {
        ecx = t104;
        edx = t105;
        goto L_10285ed8;
    }
    eax = t103;
    *out_ebx = in_ebx;
    return eax;
L_10285ed8: ;
    *out_ebx = ebx;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t106 = sqmdDMBStringSave(XI_CAST(unsigned char *, (*out_ecx)), arg1, arg2, 0u, in_eax, ebx, 0u, edx, 0u, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t107 = (*out_ecx);
    t108 = (*out_edx);
    if ((uint8_t)t106 != 0u)
    {
        ecx = t107;
        edx = t108;
        goto L_10285eeb;
    }
    eax = t106;
    *out_ebx = in_ebx;
    return eax;
L_10285eeb: ;
    if ((XI_GLOBAL(uint32_t, 0x109a2788u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x109a2788u));
    }
    else
    {
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
        t109 = (fn_10313de9(arg2, ebx, 0u, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t110 = (*out_ecx);
        t111 = (*out_edx);
        *out_ebx = ebx;
        t112 = (XI_GLOBAL(uint32_t, 0x109a2788u));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
        t113 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), t112, 0x103b7f0cu, in_eax, ebx, (*out_ecx), 0u, t111, 0u, t111, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        eax = t113;
    }
    *out_ebx = in_ebx;
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
    return eax;
}
