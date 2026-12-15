/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10227ed0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuBuff_ResetHelp_10227ed0.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkMenuMng_IsCurrentWindow_1015ed80.h"
#include "TargetMenu_SetText_10150ce0.h"

void KaMenuBuff_ResetHelp(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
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
    uint32_t t4;
    uint32_t t5;
    t1 = xi_ld32(self + (8));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = CTkMenuMng_IsCurrentWindow(XI_CAST(unsigned char *, 0x10621838u), t1);
    t3 = machine_edx;
    if ((uint8_t)t2 != 0u)
    {
        eax = t2;
        edx = t3;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t4 = (CTkHelp_SetHelpString(eax, (XI_GLOBAL(uint32_t, 0x105781f8u)), edx), 0u);
        t5 = machine_edx;
        (TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), 0u, 2u, eax, edx, 0u, edx, &pnx_callee_edx), 0u);
        xi_st8(self + (886), (uint8_t)(0u));
    }
    return;
}
