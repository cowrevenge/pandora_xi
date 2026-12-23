/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10280d30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "M4fPrint_10280d30.h"
#include "sq_debug_print_indent_1028a0d0.h"
#include "sq_debug_printf_102858b0.h"

void M4fPrint(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
double d14;
    double d15;
    double d16;
    double d17;
    double d24;
    double d25;
    double d26;
    double d27;
    double d34;
    double d35;
    double d36;
    double d37;
    double d4;
    double d5;
    double d6;
    double d7;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    double loc_28_d;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10280d3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10280d3c;
    case 0x10280d67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_28_d = xi_ldf64(pnx_sp0 + (-40)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10280d67;
    case 0x10280d6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_28_d = xi_ldf64(pnx_sp0 + (-40)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10280d6d;
    case 0x10280d95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_28_d = xi_ldf64(pnx_sp0 + (-40)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10280d95;
    case 0x10280d9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_28_d = xi_ldf64(pnx_sp0 + (-40)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10280d9b;
    case 0x10280dc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_28_d = xi_ldf64(pnx_sp0 + (-40)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10280dc3;
    case 0x10280dc9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_28_d = xi_ldf64(pnx_sp0 + (-40)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10280dc9;
    case 0x10280df1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_28_d = xi_ldf64(pnx_sp0 + (-40)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10280df1;
    default: break;
    }
E_10280d30:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = (sq_debug_print_indent(arg3, XI_CAST(unsigned char *, in_edi), in_esi, eax, edx, 0u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10280d3c:
    d4 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12));
    d5 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8));
    d6 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    d7 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t8 = sq_debug_printf(0x103b480cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
    loc_28_d = d7;
E_10280d67:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t11 = (sq_debug_print_indent(arg3, XI_CAST(unsigned char *, 0x103b480cu), cow_dlo(loc_28_d), eax, edx, 0u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
E_10280d6d:
    d14 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (28));
    d15 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (24));
    d16 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (20));
    d17 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (16));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t18 = sq_debug_printf(0x103b47fcu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    eax = t18;
    ecx = t19;
    edx = t20;
    loc_28_d = d17;
E_10280d95:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t21 = (sq_debug_print_indent(arg3, XI_CAST(unsigned char *, 0x103b47fcu), cow_dlo(loc_28_d), eax, edx, 0u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    eax = t21;
    ecx = t22;
    edx = t23;
E_10280d9b:
    d24 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (44));
    d25 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (40));
    d26 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (36));
    d27 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (32));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t28 = sq_debug_printf(0x103b47fcu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t29 = (*out_ecx);
    t30 = (*out_edx);
    eax = t28;
    ecx = t29;
    edx = t30;
    loc_28_d = d27;
E_10280dc3:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t31 = (sq_debug_print_indent(arg3, XI_CAST(unsigned char *, 0x103b47fcu), cow_dlo(loc_28_d), eax, edx, 0u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t32 = (*out_ecx);
    t33 = (*out_edx);
    eax = t31;
    ecx = t32;
    edx = t33;
E_10280dc9:
    d34 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (60));
    d35 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (56));
    d36 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (52));
    d37 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (48));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    sq_debug_printf(0x103b47ecu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_10280df1:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
