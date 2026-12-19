/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100807d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_linkshell2mes_100807d0.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "gcGroupComlinkActiveGet_100e9730.h"

uint32_t cmd_linkshell2mes(uint32_t arg3, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-12)));
    t1 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), 2u, eax, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        edx = t2;
        goto L_10080805;
    }
    eax = t1;
    edx = t2;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x71u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x71u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, edx, 0x71u, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    *out_edx = t3;
    return arg3;
L_10080805: ;
    if ((XI_GLOBAL(uint32_t, 0x1047d490u)) == 1u)
    {
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
        t4 = xi_ld32(pnx_sp0 + (-12));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t4));
        t5 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t5));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(2u));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall(0x100eaab0u, 0x0u, 0u, 0u, 0u, 5u, 2u, (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(t4), 0u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-12))));
        t6 = (*out_edx);
        edx = t6;
    }
    *out_edx = edx;
    return arg3;
    return eax;
}
