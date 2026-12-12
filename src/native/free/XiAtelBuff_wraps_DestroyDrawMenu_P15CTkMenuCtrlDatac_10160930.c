/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10160930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_10160930.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

void XiAtelBuff_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac(uint32_t in_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664520u))) + (20)) == 0x10160890u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10664520u));
        xi_st8(XI_PTR(unsigned char *, eax) + (58), (uint8_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)(0u));
        t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t1, 1u, t1, in_edx, in_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    }
    return;
}
