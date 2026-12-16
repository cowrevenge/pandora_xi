/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a6070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_SetAutoRunning_100a6070.h"
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiActorHandle_SetActor_100814f0.h"

void XiControlActor_SetAutoRunning(uint32_t in_eax, uint32_t in_edx, uint32_t arg_0x4, uint32_t *out_edx)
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
    uint32_t t7;
    uint32_t t8;
    t1 = arg_0x4;
    XI_GLOBAL(uint32_t, 0x10487f81u) = (uint8_t)((uint8_t)t1);
;
    if ((uint8_t)t1 != 0u)
    {
        eax = (in_eax & 0xffffff00u) | t1;
        goto L_100a60d6;
    }
    t2 = (XI_GLOBAL(uint32_t, 0x1035bbacu));
    t3 = (XI_GLOBAL(uint32_t, 0x1035bbb0u));
    XI_GLOBAL(uint32_t, 0x10487f64u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x1035bba8u)));
;
    t4 = (XI_GLOBAL(uint32_t, 0x1035bbb4u));
    XI_GLOBAL(uint32_t, 0x10487f68u) = (uint32_t)(t2);
;
    XI_GLOBAL(uint32_t, 0x10487f6cu) = (uint32_t)(t3);
;
    XI_GLOBAL(uint32_t, 0x10487f70u) = (uint32_t)(t4);
;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t5 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x10487f74u), edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edx);
    t6 = in_edx;
    if (t5 == 0u)
    {
        eax = t5;
        edx = t6;
    }
    else
    {
        edx = t6;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t7 = CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x41u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, edx, 0x41u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
        t8 = in_edx;
        eax = t7;
        edx = t8;
    }
    arg_0x4 = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    XiActorHandle_SetActor(XI_CAST(unsigned char *, edx), 0x10487f74u, edx, (uint32_t *)(uintptr_t)(out_edx)); return;
L_100a60d6: ;
    return;
}
