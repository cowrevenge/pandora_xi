/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020c3e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchList_fn_1020c3e0_1020c3e0.h"
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"
#include "cmd_recruitlist_show_message_inner_step_1018df40.h"

uint32_t YkWndSearchList_fn_1020c3e0(uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((XI_GLOBAL(uint32_t, 0x10662690u)) == 0u) goto L_1020c402;
    ecx = (XI_GLOBAL(uint32_t, 0x10662690u));
    *out_eax = in_eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = (cmd_recruitlist_show_message_inner_step(ecx, &pnx_callee_eax), 0u);
    t2 = machine_edx;
    t3 = CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x142u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0x142u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    return (t3 & 0xffffff00u) | 1u;
L_1020c402: ;
    return in_eax & 0xffffff00u;
    return 0u;
}
