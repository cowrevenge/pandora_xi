/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10294aa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoMixerMotionPrint_10294aa0.h"
#include "sqObjectPrint_102857a0.h"
#include "sq_debug_print_indent_1028a0d0.h"
#include "sq_debug_printf_102858b0.h"

void sqmoMixerMotionPrint(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
double d16;
    double d23;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_18;
    double loc_18_d;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10294aaeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10294aae;
    case 0x10294abdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10294abd;
    case 0x10294acdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10294acd;
    case 0x10294ad6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10294ad6;
    case 0x10294ae3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10294ae3;
    case 0x10294ae9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10294ae9;
    case 0x10294afcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18_d = xi_ldf64(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10294afc;
    case 0x10294b02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18_d = xi_ldf64(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10294b02;
    case 0x10294b15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18_d = xi_ldf64(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10294b15;
    case 0x10294b1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18_d = xi_ldf64(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10294b1b;
    case 0x10294b25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18_d = xi_ldf64(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10294b25;
    case 0x10294b2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18_d = xi_ldf64(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10294b2a;
    case 0x10294b2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18_d = xi_ldf64(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10294b2c;
    case 0x10294b37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10294b37;
    case 0x10294b42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10294b42;
    case 0x10294b47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10294b47;
    case 0x10294b51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10294b51;
    case 0x10294b5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10294b5f;
    case 0x10294b67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10294b67;
    case 0x10294b6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10294b6c;
    case 0x10294b76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10294b76;
    case 0x10294b79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10294b79;
    default: break;
    }
E_10294aa0:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3, eax, edx, in_esi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10294aae:
    *out_ebx = arg3;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t4 = sq_debug_printf(0x103bb724u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_10294abd:
    if ((int32_t)arg2 < 1) goto L_10294b79;
E_10294acd:
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, eax, edx, in_esi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    ecx = t7;
    edx = t8;
E_10294ad6:
    *out_ebx = arg3;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    *out_ecx = ecx;
    *out_edx = edx;
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    pnx_esp = pnx_sp0_src - 0x14u;
    t10 = sq_debug_printf(0x103bb718u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
    loc_18 = t9;
E_10294ae3:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t13 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, eax, edx, in_esi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
E_10294ae9:
    d16 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (32));
    *out_ebx = arg3;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t17 = sq_debug_printf(0x103bb708u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
    loc_18_d = d16;
E_10294afc:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t20 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, eax, edx, in_esi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
E_10294b02:
    d23 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (36));
    *out_ebx = arg3;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t24 = sq_debug_printf(0x103bb6f8u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    eax = t24;
    ecx = t25;
    edx = t26;
    loc_18_d = d23;
E_10294b15:
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, eax, edx, in_esi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    ecx = t27;
    edx = t28;
E_10294b1b:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (44)) == 0u)
    {
E_10294b2a:
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (44));
E_10294b25:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (28));
    }
E_10294b2c:
    *out_ebx = arg3;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    sq_debug_printf(0x103bb6e0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t29 = (*out_ecx);
    t30 = (*out_edx);
    ecx = t29;
    edx = t30;
E_10294b37:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (40)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
        goto L_10294b67;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
E_10294b42:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t31 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, eax, edx, in_esi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t32 = (*out_ecx);
    t33 = (*out_edx);
    eax = t31;
    ecx = t32;
    edx = t33;
E_10294b47:
    *out_ebx = arg3;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t34 = sq_debug_printf(0x103bb6c8u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t35 = (*out_edx);
    eax = t34;
    edx = t35;
E_10294b51:
    t36 = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    t37 = (sqObjectPrint(XI_CAST(unsigned char *, (*out_ecx)), t36, arg2, arg3 + 2u, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t38 = (*out_edx);
    eax = t37;
    edx = t38;
E_10294b5f:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return;
L_10294b67: ;
E_10294b67:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t39 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, eax, edx, in_esi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t40 = (*out_ecx);
    t41 = (*out_edx);
    eax = t39;
    ecx = t40;
    edx = t41;
E_10294b6c:
    *out_ebx = arg3;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t42 = sq_debug_printf(0x103bb6acu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t43 = (*out_edx);
    eax = t42;
    edx = t43;
E_10294b76:
L_10294b79: ;
E_10294b79:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return;
}
