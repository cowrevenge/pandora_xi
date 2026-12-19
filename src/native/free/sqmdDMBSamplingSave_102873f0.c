/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102873f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdDMBSamplingSave_102873f0.h"
#include "fn_10313de9_10313de9.h"
#include "fn_10314d95_10314d95.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmdDMBAnisoSave_shared_step_10287240.h"
#include "sqmdDMBFloatSave_10287270.h"
#include "sqmdDMBMaterialSave_10287300.h"
#include "sqmdDMBObjectSlotsSave_102860e0.h"

uint32_t sqmdDMBSamplingSave(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t eax;
    uint32_t ebp;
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
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10287408u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10287408;
    case 0x10287422u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10287422;
    case 0x1028748bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1028748b;
    case 0x102874bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102874bb;
    case 0x10287505u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10287505;
    case 0x10287531u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10287531;
    default: break;
    }
E_102873f0:
    if ((XI_GLOBAL(uint32_t, 0x109a2788u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x109a2788u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        ebx = arg_0x8 + 0x14u;
        edi = arg_0x8;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x109a2788u));
        ebx = arg_0x8 + 0x14u;
        edi = arg_0x8;
E_10287408:
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t1 = (fn_10313de9(arg3, ebx, edi, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_ebx = ebx;
        *out_eax = (XI_GLOBAL(uint32_t, 0x109a2788u));
        *out_ecx = t2;
        t4 = (XI_GLOBAL(uint32_t, 0x109a2788u));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
        t5 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), t4, 0x103b8778u, (*out_eax), ebx, (*out_ecx), edi, t3, 0u, t3, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        eax = t5;
        ecx = t6;
        edx = t7;
    }
E_10287422:
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    t8 = (fn_10313de9(arg3, ebx, edi, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    arg_0x8 = (uint32_t)(t8);
    *out_ebx = ebx;
    *out_ecx = t9;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    t11 = sqmdDMBObjectSlotsSave(XI_CAST(unsigned char *, (*out_ecx)), edi, arg3, edi, t10, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    t14 = sqmdDMBMaterialSave(XI_CAST(unsigned char *, (*out_ecx)), ebx, arg3, ebx, edi, t13, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_edx);
    t16 = xi_ld32(XI_PTR(unsigned char *, edi) + (76));
    *out_ecx = t16;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t17 = pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(t16), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg3));
    t18 = (*out_ecx);
    t19 = xi_ld32(XI_PTR(unsigned char *, edi) + (80));
    *out_ecx = t18;
    *out_edx = t19;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
    t20 = (sqmdDMBAnisoSave_shared_step(arg1, t19, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    *out_ecx = t21;
    *out_edx = t22;
    pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t20));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    t25 = xi_ld32(XI_PTR(unsigned char *, edi) + (84));
    *out_eax = t25;
    *out_ecx = t23;
    *out_edx = t24;
    t26 = (sqmdDMBAnisoSave_shared_step(arg1, t25, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    *out_edx = t28;
    t29 = pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t26));
    t30 = (*out_edx);
    t31 = xi_ld32(XI_PTR(unsigned char *, edi) + (88));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-4)));
    t32 = sqmdDMBFloatSave(XI_CAST(unsigned char *, t31), t31, arg3, t26, ebx, edi, edx, 0u, t31, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t33 = (*out_ecx);
    eax = t32;
    ecx = t33;
    ebx = edi + 0x60u;
    ebp = 0x10u;
L_1028748b: ;
E_1028748b:
    t34 = xi_ld32(XI_PTR(unsigned char *, ebx) + (-4));
    *out_edx = t34;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
    sqmdDMBFloatSave(XI_CAST(unsigned char *, ecx), t34, arg3, eax, ebx, edi, edx, 0u, t34, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t35 = (*out_ecx);
    t36 = (*out_edx);
    *out_eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    *out_edx = t36;
    t37 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-4)));
    t38 = sqmdDMBFloatSave(XI_CAST(unsigned char *, t35), t37, arg3, t34, ebx, edi, edx, 0u, t37, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t39 = (*out_edx);
    t40 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    t41 = sqmdDMBFloatSave(XI_CAST(unsigned char *, t40), t40, arg3, t37, ebx, edi, edx, 0u, t40, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t42 = (*out_ecx);
    t43 = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
    *out_edx = t43;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
    t44 = sqmdDMBFloatSave(XI_CAST(unsigned char *, t42), t43, arg3, t40, ebx, edi, edx, 0u, t43, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t45 = (*out_ecx);
    t46 = (*out_edx);
    if (ebp != 1u)
    {
        eax = t44;
        ecx = t45;
        ebx = ebx + 0x10u;
        ebp = ebp - 1u;
        goto L_1028748b;
    }
    ecx = t45;
    edx = t46;
    ebx = ebx + 0x10u;
E_102874bb:
    t47 = xi_ld32(XI_PTR(unsigned char *, edi) + (348));
    *out_eax = t47;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-16)));
    t48 = sqmdDMBFloatSave(XI_CAST(unsigned char *, ecx), t47, arg3, eax, ebx, edi, edx, 0u, t47, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t49 = (*out_edx);
    t50 = xi_ld32(XI_PTR(unsigned char *, edi) + (352));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-4)));
    t51 = sqmdDMBFloatSave(XI_CAST(unsigned char *, t50), t50, arg3, t47, ebx, edi, edx, 0u, t50, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t52 = (*out_ecx);
    t53 = xi_ld32(XI_PTR(unsigned char *, edi) + (356));
    *out_ecx = t52;
    *out_edx = t53;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(t53), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(t50), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(t47), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(in_edi));
    t54 = (*out_ecx);
    t55 = (*out_edx);
    t56 = xi_ld32(XI_PTR(unsigned char *, edi) + (360));
    *out_eax = t56;
    *out_ecx = t54;
    *out_edx = t55;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
    t57 = pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(t56), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(t53), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(t50), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(t47));
    t58 = (*out_ecx);
    t59 = (*out_edx);
    *out_ecx = t58;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-40)));
    t60 = (fn_10313de9(arg3, ebx, edi, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t61 = (*out_ecx);
    t62 = (*out_edx);
    if (t60 - arg_0x8 == 0x16cu)
    {
        eax = t60 - arg_0x8;
        goto L_10287531;
    }
    eax = t60 - arg_0x8;
    ecx = t61;
    edx = t62;
    edi = arg_0x8;
E_10287505:
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-12)));
    t63 = sq_debug_printf(0x103b874cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t64 = (*out_ecx);
    t65 = (*out_edx);
    *out_ecx = t64;
    t66 = (fn_10313de9(arg3, ebx, edi, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t67 = (*out_ecx);
    t68 = (*out_edx);
    *out_ebx = ebx;
    *out_eax = t66 - edi;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-28)));
    t69 = sq_debug_printf(0x103b81e4u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return t69 & 0xffffff00u;
L_10287531: ;
E_10287531:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
    return eax;
}
