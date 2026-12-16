/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10200230.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkRecvCheckCallBack_10200230.h"
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"

uint32_t YkRecvCheckCallBack(uint32_t arg1, uint32_t arg3, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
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
    XI_GLOBAL(uint32_t, 0x10663ac8u) = (uint8_t)(0u);
;
    if (arg3 != 0u)
    {
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), arg1, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, edx, arg1, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
        t1 = machine_edx;
        if ((XI_GLOBAL(uint32_t, 0x10663abcu)) == 0u)
        {
            edx = t1;
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x10663abcu));
            edx = t1;
            xi_st8(XI_PTR(unsigned char *, eax) + (100), (uint8_t)(1u));
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t2 = (KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, eax + 0x20u), 0x10u), 0u);
        t3 = machine_edx;
        eax = t2;
        edx = t3;
    }
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
