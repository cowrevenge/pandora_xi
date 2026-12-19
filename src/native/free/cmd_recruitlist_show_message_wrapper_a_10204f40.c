/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10204f40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_recruitlist_show_message_wrapper_a_10204f40.h"
#include "YkWndParty_wraps_gcConfSet2_10204c50.h"
#include "YkWndSearchList_fn_1020c3e0_1020c3e0.h"

void cmd_recruitlist_show_message_wrapper_a(uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    t1 = arg_0x4;
    arg_0x4 = (uint32_t)(t1 != 0u);
    if ((uint8_t)arg2 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
        edx = in_edx;
    }
    else
    {
        if ((XI_GLOBAL(uint32_t, 0x10664494u)) == 0u)
        {
            eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
            edx = in_edx;
        }
        else
        {
            ecx = (XI_GLOBAL(uint32_t, 0x10664494u));
            *out_eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            t2 = YkWndSearchList_fn_1020c3e0(eax, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
            t3 = (*out_edx);
            eax = t2;
            edx = t3;
        }
    }
    t4 = arg_0x4;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t5 = (YkWndParty_wraps_gcConfSet2(t4, eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_edx);
    *out_edx = t6;
    return;
}
