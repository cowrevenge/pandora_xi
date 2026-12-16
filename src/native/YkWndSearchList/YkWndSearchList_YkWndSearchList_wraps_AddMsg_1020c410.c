/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020c410.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchList_YkWndSearchList_wraps_AddMsg_1020c410.h"
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"
#include "YkWndSearchList_wraps_AddMsg_shared_step_1018de60.h"

uint32_t YkWndSearchList_YkWndSearchList_wraps_AddMsg(uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax)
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
    if ((XI_GLOBAL(uint32_t, 0x10662690u)) == 0u) goto L_1020c439;
    ecx = (XI_GLOBAL(uint32_t, 0x10662690u));
    *out_eax = arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = YkWndSearchList_wraps_AddMsg_shared_step(XI_CAST(unsigned char *, ecx), arg1, 0u, in_edx);
    t2 = machine_edx;
    t3 = CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x141u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0x141u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    return (t3 & 0xffffff00u) | 1u;
L_1020c439: ;
    return in_eax & 0xffffff00u;
    return 0u;
}
