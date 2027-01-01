/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e32d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcCacheSaveUserMessage_100e32d0.h"
#include "TextInputFiles_FileMngSubmitPathKind3_101c4920.h"
#include "fn_10312090_10312090.h"

void gcCacheSaveUserMessage(uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_edi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t reg_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;

    if ((XI_GLOBAL(uint32_t, 0x10662dccu)) != 0u)
    {
        xi_st32(pnx_sp0 + (-148), (uint32_t)(in_edi));
        edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-144));
        eax = 0u;
        ecx = 0x24u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0x80u));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-132))));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(arg1));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-132));
        fn_10312090((uint32_t)(pnx_sp0_src + (uint32_t)(-132)), arg2, 0x80u, arg1, (*out_edx), out_edx);
        t1 = (*out_edx);
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(0x90u));
        xi_st32(pnx_sp0 + (-164), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-144))));
        xi_st32(pnx_sp0 + (-168), (uint32_t)(0x10361d88u));
        { xi_st32(pnx_sp0 + (-156), (uint32_t)(0u)); xi_st32(pnx_sp0 + (-152), (uint32_t)(0u)); *out_ecx = (XI_GLOBAL(uint32_t, 0x10662dccu)); TextInputFiles_FileMngSubmitPathKind3(reg_eax, (pnx_sp0_src - 0xacu), 0x10361d88u, (uint32_t)(pnx_sp0_src + (uint32_t)(-144)), 0x90u, out_ecx, out_edx); }
    }
    return;
}
