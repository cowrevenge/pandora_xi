/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a5260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "build_Hostname_102a5260.h"
#include "fn_10312031_10312031.h"
#include "sqIOWrite_10292200.h"
#include "sq_debug_printf_102858b0.h"

void build_Hostname(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x88u;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x8cu);
    t1 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x103bb514u));
    pnx_esp = pnx_sp0_src - 0x58u;
    sq_debug_printf(0x103bb514u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return;
L_102a5292: ;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    arg_0x8 = (uint32_t)(2u);
    pnx_esp = pnx_sp0_src - 0x5cu;
    sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(8)), 4u, 1u, esi, in_df, in_ebp, in_ebx, in_edi, (*out_edx), esi, in_ebx, in_edi, esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = arg_0x8;
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x103bdd7cu));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    *out_ecx = t4;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
    pnx_esp = pnx_sp0_src - 0x54u;
    fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), 0x103bdd7cu, in_ebp, (*out_edx), esi, esi, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-116), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0x50u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    *out_edx = t6;
    pnx_esp = pnx_sp0_src - 0x5cu;
    sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), 1u, 0x50u, esi, in_df, in_ebp, in_ebx, in_edi, (*out_edx), esi, in_ebx, in_edi, esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-132), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(arg1));
    pnx_esp = pnx_sp0_src - 0x70u;
    pnx_gcall_at(pnx_esp, 0x102a52f0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))), 1u, 0x50u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-116))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    return;
}
