/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10018310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ErrorReport_ReportAndHandleError_10018310.h"
#include "ErrorReport_RegisterCallback_10018180.h"
#include "FDtXiReportXiError_10114f10.h"

void ErrorReport_ReportAndHandleError(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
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
    case 0x1001831au: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1001831a;
    case 0x1001832eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1001832e;
    case 0x10018336u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10018336;
    case 0x1001833bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1001833b;
    case 0x10018340u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10018340;
    case 0x10018345u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10018345;
    case 0x10018348u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10018348;
    default: break;
    }
E_10018310:
    if ((XI_GLOBAL(uint32_t, 0x10350e38u)) == 0u)
    {
        edx = in_edx;
        goto L_10018348;
    }
E_1001831a:
    *out_eax = arg3;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (FDtXiReportXiError(0u, XI_CAST(unsigned char *, arg2), arg1, arg2, arg3, in_df, eax, in_ebp, in_ebx, arg2, in_edi, edx, in_esi, eax, in_ebp, in_ebx, in_edi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    eax = t1;
    ecx = t2;
    edx = t3;
E_1001832e:
    if ((int32_t)arg1 >= 0) goto L_10018340;
E_10018336:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    (ErrorReport_RegisterCallback(in_ecx, 0u, 0u, eax, 0u, in_ecx, 0u, machine_edx, 0u, 0u, 0u, 0u, 0u), 0u);
    t4 = machine_edx;
    edx = t4;
E_1001833b:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
L_10018340: ;
E_10018340:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    ((uint32_t (*)(void))(uintptr_t)0x100180d0u)();
    t5 = machine_edx;
    edx = t5;
E_10018345:
L_10018348: ;
E_10018348:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}
