/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10200d70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMessageList_OnKeyOK_10200d70.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "KaHelpMes_SetLoadMes_10221270.h"
#include "YkWndMessageList_GetCurEntry_10200610.h"
#include "pol_message_request_open_100f75f0.h"

uint32_t YkWndMessageList_OnKeyOK(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x10663ac8u)) == 0u) goto L_10200d8f;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x7au, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, edx, 0x7au, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t2 = machine_edx;
    eax = t1;
    edx = t2;
L_10200d89: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_10200d8f: ;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = (uint32_t)(uintptr_t)((YkWndMessageList_GetCurEntry((uint32_t)(uintptr_t)(self), eax, edx, 0u, &pnx_callee_eax), 0u));
    t4 = machine_edx;
    if (t3 == 0u)
    {
        eax = t3;
        edx = t4;
        goto L_10200d89;
    }
    eax = t3;
    edx = t4;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (72)) == 0u) goto L_10200d89;
    t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
    t6 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    t7 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    t8 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t9 = pol_message_request_open(t8, t7, t6, t5, &pnx_callee_eax);
    t10 = machine_edx;
    if (t9 != 0u)
    {
        eax = t9;
        edx = t10;
        goto L_10200d89;
    }
    edx = t10;
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t11 = (KaHelpMes_SetLoadMes(XI_CAST(unsigned char *, eax + 0x20u), 0x10u, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t12 = machine_edx;
        eax = t11;
        edx = t12;
    }
    XI_GLOBAL(uint32_t, 0x10663ac8u) = (uint8_t)(1u);
;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
