/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101133c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqWndMainW_wraps_FDtSendReportX_101133c0.h"
#include "FDtSendReportX_10113410.h"

uint32_t FaqWndMainW_wraps_FDtSendReportX(uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    if ((XI_GLOBAL(uint32_t, 0x104e170cu)) == 0u) goto L_10113400;
    eax = (XI_GLOBAL(uint32_t, 0x104e170cu));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (2288)) == 0u) goto L_10113400;
    if (arg1 == 1u) goto L_101133f5;
    if (arg1 == 2u) goto L_101133e9;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((FDtSendReportX(0u, XI_CAST(unsigned char *, (*out_ecx)), eax, 1u, in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), pnx_callee_eax));
L_101133e9: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((FDtSendReportX(0u, XI_CAST(unsigned char *, (*out_ecx)), eax, 3u, in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), pnx_callee_eax));
L_101133f5: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (FDtSendReportX(0u, XI_CAST(unsigned char *, (*out_ecx)), eax, 2u, in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), pnx_callee_eax);
L_10113400: ;
    return (uint32_t)(eax);
}
