/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10144c50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StatusLevelMenu_OnDestroyPrimitive_10144c50.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"

void StatusLevelMenu_OnDestroyPrimitive(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10371518u, edx, 0u, &pnx_callee_edx), 0u);
    t1 = machine_edx;
    xi_st8(self + (32), (uint8_t)(1u));
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        edx = t1;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        edx = t1;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
        t2 = (KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, eax + 0x20u), 0x40u), 0u);
        t3 = machine_edx;
        eax = t2;
        edx = t3;
    }
    *out_edx = edx;
    return;
}
