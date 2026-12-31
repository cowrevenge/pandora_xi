/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10129980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMsgWinData_CTkMsgWinData_filter_line_10129980.h"
#include "CTkMsgWinData_CTkMsgWinData_line_is_target_kind_10129b80.h"
#include "CTkMsgWinData_CTkMsgWinData_line_passes_filter_10129b40.h"
#include "CTkMsgWinData_isTargetLog_101299f0.h"

void CTkMsgWinData_CTkMsgWinData_filter_line(struct CTkMsgWinData *self, uint32_t arg16, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x48u;
uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    if (arg16 == 0u) goto L_101299c8;
    if (arg16 == 8u) goto L_101299ae;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg16));
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-72));
    ecx = 0xfu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x4cu);
    *out_eax = CTkMsgWinData_isTargetLog(XI_PTRP(unsigned char *, self), xi_ld32(pnx_sp0 + (-72)), arg16, in_df, (*out_eax), edi, (*out_edx), esi, (pnx_sp0_src - 0x4cu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t1 = (*out_edx);
    *out_edx = t1;
    return;
L_101299ae: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(8u));
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-72));
    ecx = 0xfu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_eax = CTkMsgWinData_CTkMsgWinData_line_is_target_kind(xi_ld32(pnx_sp0 + (-72)), (*out_eax), in_edx, (pnx_esp - 0x44u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    return;
L_101299c8: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-72));
    ecx = 0xfu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_eax = CTkMsgWinData_CTkMsgWinData_line_passes_filter(xi_ld32(pnx_sp0 + (-72)), (*out_eax), in_edx, (pnx_esp - 0x44u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    *out_edx = t3;
    return;
}
