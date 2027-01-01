/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10160930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_10160930.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

uint32_t XiAtelBuff_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac(uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664520u)) + 0x14u));
    if (t1 != 0x10160890u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10664520u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10664520u));
        xi_st8(XI_PTR(unsigned char *, eax + 0x3au), (uint8_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax + 0x14u), (uint32_t)(0u));
        t2 = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
        t3 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t2, 1u, t2, (*out_edx), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_edx);
        eax = t3;
    }
    return eax;
}
