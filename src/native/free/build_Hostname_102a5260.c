/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a5260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "build_Hostname_102a5260.h"
#include "fn_10312031_10312031.h"
#include "sq_debug_printf_102858b0.h"

void build_Hostname(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[208];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 168;
uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_esi));
    if (arg_0x8 != 0u)
    {
        esi = arg_0x8;
        goto L_102a5292;
    }
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x2b5u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x103bdbd4u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x103b379cu));
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-140), xi_ld32(pnx_sp0 + (-88)));
    t1 = sq_debug_printf(0x103b379cu, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x103bb514u));
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-92)));
    sq_debug_printf(0x103bb514u, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return;
L_102a5292: ;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    arg_0x8 = (uint32_t)(2u);
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-84)));
    pnx_gcall(0x10292200u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (8))), 4u, 1u, (uint32_t)(uintptr_t)(esi));
    t4 = arg_0x8;
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x103bdd7cu));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    *out_ecx = t4;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-92)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))), 0x103bdd7cu, t4, in_eax, in_ebp, in_ecx, in_edx, esi, in_edx, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-116), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0x50u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    *out_edx = t6;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-112)));
    pnx_gcall(0x10292200u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-80))), 1u, 0x50u, (uint32_t)(uintptr_t)(esi));
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-132), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-108)));
    pnx_gcall(0x102a52f0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-80))), 1u, 0x50u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-116))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-80))));
    return;
}
