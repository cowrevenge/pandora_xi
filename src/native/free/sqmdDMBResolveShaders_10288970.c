/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10288970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdDMBResolveShaders_10288970.h"
#include "SqmdDMB_TraceDelta_10288680.h"
#include "fn_10314d95_10314d95.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqmdDMBResolveShaders(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t arg_0x8, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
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
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x109a2788u)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = (XI_GLOBAL(uint32_t, 0x109a2788u));
        esi = arg_0x8;
    }
    else
    {
        edx = (XI_GLOBAL(uint32_t, 0x109a2788u));
        esi = arg_0x8;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        t1 = (SqmdDMB_TraceDelta(esi, &pnx_callee_eax), 0u);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_ecx = t2;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
        fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), t3, 0x103b90b0u, in_eax, ebx, (*out_ecx), 0u, t3, esi, t3, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        ecx = t4;
        edx = t5;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    t6 = pnx_gcall(0x102886a0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t7 = (*out_edx);
    t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
    t10 = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
    arg_0x8 = (uint32_t)(t8);
    if ((int32_t)t10 > (int32_t)t9)
    {
        ecx = t9;
        edx = t7;
        esi = t6;
    }
    else
    {
        ecx = t9;
        edx = t7;
        esi = t6;
        arg_0x8 = (uint32_t)(ecx);
    }
    if ((int32_t)arg_0x8 <= 0) goto L_10288b73;
    ebx = 0u;
L_102889c5: ;
    xi_st32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (44))), (uint32_t)(esi));
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0xf0001u) goto L_10288aa1;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0)) - 0xf0001u;
    if (eax == 1u) goto L_10288a41;
    eax = eax - 1u;
    if (eax != 3u)
    {
        eax = eax - 3u;
        goto L_10288b79;
    }
    t11 = xi_ld32(XI_PTR(unsigned char *, esi) + (96));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0x10299300u));
    xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(0x10299310u));
    xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(0x102993b0u));
    *out_ecx = t11;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t12 = pnx_gcall(0x10288b90u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t11), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t13 = (*out_ecx);
    t14 = xi_ld32(XI_PTR(unsigned char *, esi) + (100));
    xi_st32(XI_PTR(unsigned char *, esi) + (96), (uint32_t)(t12));
    *out_ecx = t13;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    t15 = pnx_gcall(0x10288b90u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t14), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t11));
    t16 = (*out_ecx);
    xi_st32(XI_PTR(unsigned char *, esi) + (100), (uint32_t)(t15));
    if ((XI_GLOBAL(uint32_t, 0x109a2788u)) == 0u)
    {
        ecx = t16;
        edx = (XI_GLOBAL(uint32_t, 0x109a2788u));
    }
    else
    {
        ecx = t16;
        edx = (XI_GLOBAL(uint32_t, 0x109a2788u));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
        t17 = (SqmdDMB_TraceDelta(esi, &pnx_callee_eax), 0u);
        t18 = (*out_ecx);
        t19 = (*out_edx);
        *out_ebx = ebx;
        *out_ecx = t18;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
        fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), t19, 0x103b9094u, in_eax, ebx, (*out_ecx), 0u, t19, esi, t19, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t20 = (*out_ecx);
        t21 = (*out_edx);
        ecx = t20;
        edx = t21;
    }
    esi = esi + 0x6cu;
L_10288b66: ;
    if ((int32_t)(ebx + 1u) < (int32_t)arg_0x8)
    {
        ebx = ebx + 1u;
        goto L_102889c5;
    }
L_10288b73: ;
    *out_ebx = in_ebx;
    return esi;
L_10288a41: ;
    t22 = xi_ld32(XI_PTR(unsigned char *, esi) + (80));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0x10298ef0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(0x10298f00u));
    xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(0x10298fc0u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    t23 = pnx_gcall(0x10288b90u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t22), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t24 = (*out_edx);
    t25 = xi_ld32(XI_PTR(unsigned char *, esi) + (84));
    xi_st32(XI_PTR(unsigned char *, esi) + (80), (uint32_t)(t23));
    *out_ecx = t25;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    t26 = pnx_gcall(0x10288b90u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t25), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t22));
    t27 = (*out_ecx);
    xi_st32(XI_PTR(unsigned char *, esi) + (84), (uint32_t)(t26));
    if ((XI_GLOBAL(uint32_t, 0x109a2788u)) == 0u)
    {
        ecx = t27;
        edx = (XI_GLOBAL(uint32_t, 0x109a2788u));
    }
    else
    {
        ecx = t27;
        edx = (XI_GLOBAL(uint32_t, 0x109a2788u));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
        t28 = (SqmdDMB_TraceDelta(esi, &pnx_callee_eax), 0u);
        t29 = (*out_ecx);
        t30 = (*out_edx);
        *out_ebx = ebx;
        *out_ecx = t29;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
        fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), t30, 0x103b9074u, in_eax, ebx, (*out_ecx), 0u, t30, esi, t30, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t31 = (*out_ecx);
        t32 = (*out_edx);
        ecx = t31;
        edx = t32;
    }
    esi = esi + 0x16cu;
    goto L_10288b66;
L_10288aa1: ;
    t33 = xi_ld32(XI_PTR(unsigned char *, esi) + (76));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0x102908f0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(0x10290900u));
    xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(0x10290aa0u));
    *out_ecx = ecx;
    *out_edx = t33;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    t34 = pnx_gcall(0x10288b90u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t33), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t35 = (*out_ecx);
    t36 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (76), (uint32_t)(t34));
    t37 = xi_ld32(XI_PTR(unsigned char *, esi) + (80));
    *out_edx = t36;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    t38 = pnx_gcall(0x10288b90u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t37), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t33));
    t39 = (*out_edx);
    t40 = xi_ld32(XI_PTR(unsigned char *, esi) + (84));
    xi_st32(XI_PTR(unsigned char *, esi) + (80), (uint32_t)(t38));
    *out_ecx = t40;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
    t41 = pnx_gcall(0x10288b90u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t40), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t37));
    t42 = (*out_ecx);
    t43 = xi_ld32(XI_PTR(unsigned char *, esi) + (88));
    xi_st32(XI_PTR(unsigned char *, esi) + (84), (uint32_t)(t41));
    *out_ecx = t42;
    *out_edx = t43;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));
    t44 = pnx_gcall(0x10288b90u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t43), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t40));
    t45 = (*out_ecx);
    t46 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (88), (uint32_t)(t44));
    t47 = xi_ld32(XI_PTR(unsigned char *, esi) + (92));
    *out_edx = t46;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-36)));
    t48 = pnx_gcall(0x10288b90u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t47), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t43));
    t49 = (*out_edx);
    t50 = xi_ld32(XI_PTR(unsigned char *, esi) + (96));
    xi_st32(XI_PTR(unsigned char *, esi) + (92), (uint32_t)(t48));
    *out_ecx = t50;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-44)));
    t51 = pnx_gcall(0x10288b90u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t50), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t47));
    t52 = (*out_ecx);
    t53 = xi_ld32(XI_PTR(unsigned char *, esi) + (100));
    xi_st32(XI_PTR(unsigned char *, esi) + (96), (uint32_t)(t51));
    *out_ecx = t52;
    *out_edx = t53;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-52)));
    t54 = pnx_gcall(0x10288b90u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t53), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t50));
    t55 = (*out_ecx);
    t56 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (100), (uint32_t)(t54));
    t57 = xi_ld32(XI_PTR(unsigned char *, esi) + (172));
    *out_edx = t56;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-60)));
    t58 = pnx_gcall(0x10288b90u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t57), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t53));
    t59 = (*out_edx);
    t60 = xi_ld32(XI_PTR(unsigned char *, esi) + (176));
    xi_st32(XI_PTR(unsigned char *, esi) + (172), (uint32_t)(t58));
    *out_ecx = t60;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-4)));
    t61 = pnx_gcall(0x10288b90u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t60), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t62 = (*out_ecx);
    xi_st32(XI_PTR(unsigned char *, esi) + (176), (uint32_t)(t61));
    if ((XI_GLOBAL(uint32_t, 0x109a2788u)) == 0u)
    {
        ecx = t62;
        edx = (XI_GLOBAL(uint32_t, 0x109a2788u));
    }
    else
    {
        ecx = t62;
        edx = (XI_GLOBAL(uint32_t, 0x109a2788u));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
        t63 = (SqmdDMB_TraceDelta(esi, &pnx_callee_eax), 0u);
        t64 = (*out_ecx);
        t65 = (*out_edx);
        *out_ebx = ebx;
        *out_ecx = t64;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
        fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), t65, 0x103b9058u, in_eax, ebx, (*out_ecx), 0u, t65, esi, t65, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t66 = (*out_ecx);
        t67 = (*out_edx);
        ecx = t66;
        edx = t67;
    }
    esi = esi + 0x180u;
    goto L_10288b66;
L_10288b79: ;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    sq_debug_printf(0x103b9028u, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    return 0u;
    return eax;
}
