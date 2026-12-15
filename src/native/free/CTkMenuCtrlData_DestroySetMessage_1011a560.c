/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011a560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_DestroySetMessage_1011a560.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "TargetMenu_SetText_10150ce0.h"

void CTkMenuCtrlData_DestroySetMessage(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (xi_ld8(self + (109)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (109));
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (109));
        *out_eax = eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = (CTkHelp_SetHelpString(eax, (XI_GLOBAL(uint32_t, 0x105781f8u)), edx), 0u);
        t2 = machine_edx;
        xi_st8(self + (109), (uint8_t)(0u));
        eax = t1;
        edx = t2;
    }
    if (xi_ld8(self + (108)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (108));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        (TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), 0u, 1u, eax, edx, 0u, edx, &pnx_callee_edx), 0u);
        xi_st8(self + (108), (uint8_t)(0u));
    }
    return;
}
