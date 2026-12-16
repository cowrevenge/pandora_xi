/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012acc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMsgWinData_AddMsg_wrapper_1012acc0.h"
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"
#include "YmSePlayBeep_10037c50.h"

void CTkMsgWinData_AddMsg_wrapper(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((XI_GLOBAL(uint32_t, 0x10578174u)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10578174u));
        goto L_1012acd1;
    }
    eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10578174u));
    XI_GLOBAL(uint32_t, 0x10578174u) = (uint8_t)(0u);
;
    return;
L_1012acd1: ;
    if ((XI_GLOBAL(uint32_t, 0x10578175u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10578175u));
        goto L_1012ace2;
    }
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10578175u));
    XI_GLOBAL(uint32_t, 0x10578174u) = (uint8_t)(1u);
;
    return;
L_1012ace2: ;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x10578158u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t2 = CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, t1), 0xf7u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0xf7u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t3 = in_ecx;
    t4 = machine_edx;
    *out_edx = t4;
    YmSePlayBeep(XI_CAST(unsigned char *, t3), t3, t4, 0u, t4, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_edx)); return;
}
