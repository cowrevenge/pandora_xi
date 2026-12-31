/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10287300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdDMBMaterialSave_10287300.h"
#include "SqMem_HexDump_102755e0.h"
#include "fn_10313de9_10313de9.h"
#include "fn_10314d95_10314d95.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmdDMBFloatSave_10287270.h"
#include "sqmdDMBObjectSlotsSave_102860e0.h"
#include "sqmdDMBWordSave_10285fb0.h"

uint32_t sqmdDMBMaterialSave(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x109a2788u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x109a2788u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x109a2788u));
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (fn_10313de9(arg2, ebx, in_edi, in_esi, 0u, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_eax = (XI_GLOBAL(uint32_t, 0x109a2788u));
        *out_ecx = t2;
        t4 = (XI_GLOBAL(uint32_t, 0x109a2788u));
        pnx_esp = pnx_sp0_src - 0x4u;
        t5 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), t4, 0x103b8728u, ebx, in_edi, t3, in_esi, (pnx_sp0_src - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        eax = t5;
        ecx = t6;
        edx = t7;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t8 = (fn_10313de9(arg2, ebx, in_edi, in_esi, 0u, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_ebx = t8;
    pnx_esp = pnx_sp0_src - 0x4u;
    t11 = sqmdDMBObjectSlotsSave(XI_CAST(unsigned char *, (*out_ecx)), arg1, arg2, in_edi, t10, in_esi, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_edx);
    t13 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    pnx_esp = pnx_sp0_src - 0x0u;
    t14 = sqmdDMBFloatSave(XI_CAST(unsigned char *, t13), t13, arg2, arg1, in_edi, edx, in_esi, (pnx_sp0_src - 0x24u), t13, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t15 = (*out_ecx);
    t16 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
    *out_edx = t16;
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_eax = sqmdDMBFloatSave(XI_CAST(unsigned char *, t15), t16, arg2, t13, in_edi, edx, in_esi, (pnx_sp0_src - 0x2cu), t16, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    t19 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    *out_eax = t19;
    *out_edx = t18;
    pnx_esp = pnx_sp0_src - 0xcu;
    t20 = sqmdDMBFloatSave(XI_CAST(unsigned char *, t17), t19, arg2, t16, in_edi, edx, in_esi, (pnx_sp0_src - 0x34u), t19, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t21 = (*out_edx);
    t22 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
    pnx_esp = pnx_sp0_src - 0x14u;
    t23 = sqmdDMBFloatSave(XI_CAST(unsigned char *, t22), t22, arg2, t19, in_edi, edx, in_esi, (pnx_sp0_src - 0x3cu), t22, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t24 = (*out_ecx);
    t25 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
    *out_edx = t25;
    pnx_esp = pnx_sp0_src - 0x1cu;
    *out_eax = sqmdDMBFloatSave(XI_CAST(unsigned char *, t24), t25, arg2, t22, in_edi, edx, in_esi, (pnx_sp0_src - 0x44u), t25, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    t28 = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
    *out_eax = t28;
    *out_edx = t27;
    pnx_esp = pnx_sp0_src - 0x24u;
    t29 = sqmdDMBFloatSave(XI_CAST(unsigned char *, t26), t28, arg2, t25, in_edi, edx, in_esi, (pnx_sp0_src - 0x4cu), t28, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t30 = (*out_edx);
    t31 = xi_ld32(XI_PTR(unsigned char *, arg1) + (44));
    pnx_esp = pnx_sp0_src - 0x2cu;
    t32 = sqmdDMBFloatSave(XI_CAST(unsigned char *, t31), t31, arg2, t28, in_edi, edx, in_esi, (pnx_sp0_src - 0x54u), t31, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t33 = (*out_ecx);
    t34 = xi_ld32(XI_PTR(unsigned char *, arg1) + (48));
    *out_edx = t34;
    pnx_esp = pnx_sp0_src - 0x34u;
    t35 = sqmdDMBFloatSave(XI_CAST(unsigned char *, t33), t34, arg2, ebx, in_edi, edx, in_esi, (pnx_sp0_src - 0x18u), t34, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t36 = (*out_ecx);
    t37 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (52)) == 0u)
    {
        ecx = t36;
        edx = t37;
        ebx = t8;
    }
    else
    {
        ecx = t36;
        edx = t37;
        ebx = t8;
        xi_st8(XI_PTR(unsigned char *, arg1) + (52), (uint8_t)(1u));
    }
    t38 = xi_ld8(XI_PTR(unsigned char *, arg1) + (52));
    *out_eax = t38;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t39 = sqmdDMBWordSave(XI_CAST(unsigned char *, (*out_ecx)), arg2, arg2, in_edi, edx, in_esi, (pnx_esp - 0xcu), t38, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t40 = (*out_ecx);
    t41 = (*out_edx);
    *out_ecx = t40;
    t42 = (fn_10313de9(arg2, ebx, in_edi, in_esi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t43 = (*out_ecx);
    t44 = (*out_edx);
    if (t42 - ebx == 0x38u)
    {
        eax = t42 - ebx;
        goto L_102873ea;
    }
    eax = t42 - ebx;
    ecx = t43;
    edx = t44;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t45 = sq_debug_printf(0x103b86fcu, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t46 = (*out_ecx);
    t47 = (*out_edx);
    *out_ecx = t46;
    t48 = (fn_10313de9(arg2, ebx, in_edi, in_esi, 0u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t49 = (*out_ecx);
    t50 = (*out_edx);
    *out_eax = t48 - ebx;
    *out_ecx = t49;
    *out_edx = t50;
    pnx_esp = pnx_sp0_src - 0x8u;
    t51 = sq_debug_printf(0x103b81e4u, (pnx_sp0_src - 0x24u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t52 = (*out_ecx);
    t53 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x18u;
    t54 = (SqMem_HexDump(arg1, 0x38u, ebx, in_edi, t53, in_esi, (pnx_sp0_src - 0x2cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    *out_ebx = in_ebx;
    return t54 & 0xffffff00u;
L_102873ea: ;
    *out_ebx = in_ebx;
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
    return eax;
}
