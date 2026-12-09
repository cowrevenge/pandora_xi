/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f3570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemUse_wraps_SetFields78D0_101f3570.h"
#include "CTkInputCtrl_fn_10157860_10157860.h"

void YkWndItemUse_wraps_SetFields78D0(uint32_t arg1)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((int32_t)arg1 < 0)
    {
        eax = 0u;
    }
    else
    {
        eax = 0x101f35a0u;
    }
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (CTkInputCtrl_fn_10157860(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x1057876cu))), eax, arg1), 0u);
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (88), (uint8_t)(0u));
    return;
}
