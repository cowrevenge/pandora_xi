/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020a550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchList_OnDestroy_1020a550.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "menu_raid2_fn_1020a460_1020a460.h"

void YkWndSearchList_OnDestroy(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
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
    *out_eax = xi_ld32(self + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (116))))((uint32_t)(uintptr_t)(self)));
    t3 = machine_edx;
    *out_edx = t3;
    (menu_raid2_fn_1020a460((struct menu_raid2 *)(uintptr_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(self), edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t4 = machine_edx;
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        edx = t4;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        edx = t4;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
        t5 = (KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, eax + 0x20u), 8u), 0u);
        t6 = machine_edx;
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    return;
}
