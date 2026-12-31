/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b19d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqinIOLoadSkinFile_step_sqIOReadItems_102b19d0.h"
#include "sqIOReadItems_10292420.h"
#include "sqinIOParseClusterText_102b2030.h"
#include "sqinIOParseSkinText_102b1a20.h"

uint32_t sqinIOLoadSkinFile_step_sqIOReadItems(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x64u;
uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
;
    switch (pnx_entry)
    {
    case 0x102b19e7u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_102b19e7;
    case 0x102b19f3u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_102b19f3;
    case 0x102b1a03u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102b1a03;
    case 0x102b1a0bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_102b1a0b;
    case 0x102b1a16u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102b1a16;
    default: break;
    }
E_102b19d0:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_esi));
    t1 = arg_0x8;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x50u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x54u);

    sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), t1, (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), 1u, 0x50u, in_edi, edx, esi, (pnx_esp - 0x14u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    ecx = t2;
    edx = t3;
    esi = t1;
E_102b19e7:
    if ((int32_t)arg_0xc > 1) goto L_102b1a0b;
    eax = arg_0xc;
E_102b19f3:
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(esi));
    t4 = arg_0x4;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x54u);

    (sqinIOParseSkinText(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-80))), t4, esi, (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), in_ebp, in_ebx, in_edi, edx, esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, esi, (pnx_esp - 0x10u), t4, esi, (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
E_102b1a03:
    *out_esi = xi_ld32(pnx_sp0 + (-84));
    return (uint32_t)(eax);
L_102b1a0b: ;
E_102b1a0b:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(esi));
    t5 = arg_0x4;
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t5));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x54u);

    (sqinIOParseClusterText(0u, t5, esi, in_df, in_ebp, in_ebx, in_edi, esi, in_ebp, in_ebx, in_edi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
E_102b1a16:
    *out_esi = xi_ld32(pnx_sp0 + (-84));
    return (uint32_t)(eax);
}
