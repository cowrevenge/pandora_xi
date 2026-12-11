/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10129b80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMsgWinData_CTkMsgWinData_line_is_target_kind_10129b80.h"
#include "CTkMsgWinData_fn_10129bb0_10129bb0.h"

uint32_t CTkMsgWinData_CTkMsgWinData_line_is_target_kind(uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((int8_t)(arg1 >> 8u) >= 0) goto L_10129b8d;
    return arg1 & 0xffffff00u;
L_10129b8d: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = CTkMsgWinData_fn_10129bb0((uint8_t)arg1, 0u, 0xbbu, 0xbcu, in_eax, in_ecx, in_edx, 0u, in_edx, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    t2 = machine_edx;
    *out_edx = t2;
    return t1;
    return 0u;
}
