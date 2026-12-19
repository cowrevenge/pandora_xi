/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ebd80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndFriendMenuLv_OnKeyDown_101ebd80.h"
#include "YkWndFriendMenuLv_OnKeyDown_inner_step_100f7b30.h"

void YkWndFriendMenuLv_OnKeyDown(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((XI_GLOBAL(uint32_t, 0x10663684u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663684u));
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663684u));
        if ((uint16_t)arg1 != 5u)
        {
            edx = in_edx;
        }
        else
        {
            t1 = (uint32_t)(int16_t)arg2 - 1u;
            *out_eax = t1;
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            t2 = YkWndFriendMenuLv_OnKeyDown_inner_step(t1, eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
            t3 = (*out_edx);
            eax = t2;
            edx = t3;
        }
    }
    *out_edx = edx;
    return;
}
