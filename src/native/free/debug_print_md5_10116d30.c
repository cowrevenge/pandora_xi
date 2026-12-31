/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10116d30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "debug_print_md5_10116d30.h"
#include "NetCellFont_AddOne_100d7e90.h"
#include "fn_10312031_10312031.h"

uint32_t debug_print_md5(uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x114u;
uint32_t t1;
    uint32_t t2;
;
    if (!(xi_ld8(XI_PTR(unsigned char *, arg1) + (308)) & 1u)) goto L_10116d70;
    xi_st32(pnx_sp0 + (-260), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(arg2));
    *out_ecx = arg2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x118u);
    t1 = (NetCellFont_AddOne(arg2, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_ecx);
    xi_st32(pnx_sp0 + (-268), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0x1036c178u));
    xi_st32(pnx_sp0 + (-276), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    pnx_esp = pnx_sp0_src - 0x104u;
    fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0x1036c178u, in_ebp, in_edx, in_esi, in_esi, (pnx_sp0_src - 0x118u), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx, &pnx_callee_esi);
    return t1;
L_10116d70: ;
    return arg2 + 1u;
    return 0u;
}
