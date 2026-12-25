/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10018310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ErrorReport_ReportAndHandleError_10018310.h"
#include "ErrorReport_DispatchErrorCode_100180d0.h"
#include "ErrorReport_RegisterCallback_10018180.h"
#include "FDtXiReportXiError_10114f10.h"

void ErrorReport_ReportAndHandleError(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
    switch (pnx_entry)
    {
    case 0x1001831au: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1001831a;
    case 0x1001832eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1001832e;
    case 0x10018336u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10018336;
    case 0x1001833bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1001833b;
    case 0x10018340u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10018340;
    case 0x10018345u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10018345;
    case 0x10018348u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10018348;
    default: break;
    }
E_10018310:
    if ((XI_GLOBAL(uint8_t, 0x10350e38u)) == 0u)
    {
        edx = in_edx;
        goto L_10018348;
    }
E_1001831a:
    *out_eax = arg3;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = (FDtXiReportXiError(0u, XI_CAST(unsigned char *, arg2), arg1, arg2, arg3, in_df, eax, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1001832e:
    if ((int32_t)arg1 >= 0) goto L_10018340;
E_10018336:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    (ErrorReport_RegisterCallback((*out_ecx), 0u, 0u, eax, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    edx = t4;
E_1001833b:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
L_10018340: ;
E_10018340:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    (ErrorReport_DispatchErrorCode(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0u, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_edx);
    edx = t5;
E_10018345:
L_10018348: ;
E_10018348:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}
