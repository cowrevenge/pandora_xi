/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007c8e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkCmdBlackResult_1007c8e0.h"
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"

void YkCmdBlackResult(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if ((uint32_t)(int8_t)arg2 == 0u) goto L_1007c90f;
    if ((uint32_t)(int8_t)arg2 == 1u) goto L_1007c901;
    if ((uint32_t)(int8_t)arg2 != 2u)
    {
        eax = (uint32_t)(int8_t)arg2 - 2u;
        edx = in_edx;
        goto L_1007c91c;
    }
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), arg1, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, edx, arg1, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t2 = machine_edx;
    *out_edx = t2;
    return;
L_1007c901: ;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x76u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, edx, 0x76u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t4 = machine_edx;
    *out_edx = t4;
    return;
L_1007c90f: ;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t5 = CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x74u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, edx, 0x74u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t6 = machine_edx;
    eax = t5;
    edx = t6;
L_1007c91c: ;
    *out_edx = edx;
    return;
}
