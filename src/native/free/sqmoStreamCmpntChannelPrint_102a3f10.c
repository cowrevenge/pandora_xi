/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a3f10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoStreamCmpntChannelPrint_102a3f10.h"
#include "sq_debug_print_indent_1028a0d0.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmoStreamArrayChannelPrint_102a4130.h"

void sqmoStreamCmpntChannelPrint(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x38u;
double d34;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    double loc_14_d;
    uint32_t loc_20;
    uint32_t loc_2c;
    uint32_t loc_38;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x102a3f20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102a3f20;
    case 0x102a3f2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102a3f2f;
    case 0x102a3f3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102a3f3f;
    case 0x102a3f45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102a3f45;
    case 0x102a3f52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102a3f52;
    case 0x102a3f58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102a3f58;
    case 0x102a3f66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102a3f66;
    case 0x102a3f6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102a3f6c;
    case 0x102a3f7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102a3f7a;
    case 0x102a3f80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102a3f80;
    case 0x102a3f8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102a3f8e;
    case 0x102a3f94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102a3f94;
    case 0x102a3fa7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14_d = xi_ldf64(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102a3fa7;
    case 0x102a3fadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14_d = xi_ldf64(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102a3fad;
    case 0x102a3fbbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14_d = xi_ldf64(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102a3fbb;
    case 0x102a3fc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14_d = xi_ldf64(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102a3fc1;
    case 0x102a3fd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14_d = xi_ldf64(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102a3fd0;
    case 0x102a3fd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14_d = xi_ldf64(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102a3fd5;
    case 0x102a3fe0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102a3fe0;
    case 0x102a3fe6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102a3fe6;
    case 0x102a3ff4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102a3ff4;
    case 0x102a3ffcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102a3ffc;
    case 0x102a4008u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102a4008;
    case 0x102a400bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102a400b;
    default: break;
    }
E_102a3f10:
    *out_eax = arg3;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3, eax, edx, in_esi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_102a3f20:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t4 = sq_debug_printf(0x103bda4cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_102a3f2f:
    if ((int32_t)arg2 >= 1)
    {
E_102a3f3f:
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, eax, edx, in_esi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        ecx = t7;
        edx = t8;
E_102a3f45:
        *out_ebx = arg2;
        *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        *out_ecx = ecx;
        *out_edx = edx;
        t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        pnx_esp = pnx_sp0_src - 0x10u;
        t10 = sq_debug_printf(0x103bda40u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
        loc_14 = t9;
E_102a3f52:
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        t13 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, eax, edx, in_esi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
E_102a3f58:
        t15 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
        *out_ebx = arg2;
        *out_eax = eax;
        *out_ecx = t15;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x1cu;
        t16 = sq_debug_printf(0x103bda30u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t17 = (*out_ecx);
        t18 = (*out_edx);
        eax = t16;
        ecx = t17;
        edx = t18;
        loc_20 = t15;
E_102a3f66:
        *out_eax = eax;
        *out_ecx = ecx;
        pnx_esp = pnx_sp0_src - 0x1cu;
        t19 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, eax, edx, in_esi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t20 = (*out_ecx);
        eax = t19;
        ecx = t20;
E_102a3f6c:
        t21 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
        *out_ebx = arg2;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t21;
        pnx_esp = pnx_sp0_src - 0x28u;
        t22 = sq_debug_printf(0x103bda20u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t23 = (*out_ecx);
        t24 = (*out_edx);
        eax = t22;
        ecx = t23;
        edx = t24;
        loc_2c = t21;
E_102a3f7a:
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x28u;
        (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, eax, edx, in_esi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t25 = (*out_ecx);
        t26 = (*out_edx);
        ecx = t25;
        edx = t26;
E_102a3f80:
        t27 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        *out_ebx = arg2;
        *out_eax = t27;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x34u;
        t28 = sq_debug_printf(0x103bda10u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t29 = (*out_ecx);
        t30 = (*out_edx);
        eax = t28;
        ecx = t29;
        edx = t30;
        loc_38 = t27;
E_102a3f8e:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x34u;
        t31 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, eax, edx, in_esi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t32 = (*out_ecx);
        t33 = (*out_edx);
        eax = t31;
        ecx = t32;
        edx = t33;
E_102a3f94:
        d34 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (32));
        *out_ebx = arg2;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        t35 = sq_debug_printf(0x103bda00u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t36 = (*out_ecx);
        t37 = (*out_edx);
        eax = t35;
        ecx = t36;
        edx = t37;
        loc_14_d = d34;
E_102a3fa7:
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        t38 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, eax, edx, in_esi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t39 = (*out_edx);
        eax = t38;
        edx = t39;
E_102a3fad:
        t40 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
        *out_ebx = arg2;
        *out_eax = eax;
        *out_ecx = t40;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x1cu;
        t41 = sq_debug_printf(0x103bd9f0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t42 = (*out_ecx);
        t43 = (*out_edx);
        eax = t41;
        ecx = t42;
        edx = t43;
        loc_20 = t40;
E_102a3fbb:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x1cu;
        t44 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, eax, edx, in_esi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t45 = (*out_ecx);
        t46 = (*out_edx);
        eax = t44;
        ecx = t45;
        edx = t46;
E_102a3fc1:
        if (xi_ld8(XI_PTR(unsigned char *, arg1) + (40)) != 0u)
        {
            eax = 0x103bd9e8u;
        }
        else
        {
E_102a3fd0:
            eax = 0x103bd9e0u;
        }
E_102a3fd5:
        *out_ebx = arg2;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t47 = sq_debug_printf(0x103bd9d0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t48 = (*out_ecx);
        t49 = (*out_edx);
        ecx = t48;
        edx = t49;
        loc_10 = eax;
        eax = t47;
E_102a3fe0:
        *out_eax = eax;
        *out_ecx = ecx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t50 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, eax, edx, in_esi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t51 = (*out_ecx);
        eax = t50;
        ecx = t51;
E_102a3fe6:
        t52 = xi_ld32(XI_PTR(unsigned char *, arg1) + (44));
        *out_ebx = arg2;
        *out_ecx = ecx;
        *out_edx = t52;
        pnx_esp = pnx_sp0_src - 0x18u;
        sq_debug_printf(0x103bd9c4u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t53 = (*out_ecx);
        t54 = (*out_edx);
        ecx = t53;
        edx = t54;
E_102a3ff4:
        if ((int32_t)arg2 >= 2)
        {
E_102a3ffc:
            t55 = xi_ld32(XI_PTR(unsigned char *, arg1) + (44));
            pnx_esp = pnx_sp0_src - 0xcu;
            (sqmoStreamArrayChannelPrint(0u, XI_CAST(unsigned char *, (*out_ecx)), t55, arg2, arg3 + 2u, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_ebx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
E_102a4008: ;
        }
    }
E_102a400b:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
