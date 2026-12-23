/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e3340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcCacheLoadUserMessage_100e3340.h"
#include "TextInputFiles_FileMngSubmitPathKind1_101c4790.h"
#include "fn_10312090_10312090.h"

void gcCacheLoadUserMessage(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xacu;
uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
;
    xi_st32(pnx_sp0 + (-148), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(in_edi));
    if (arg1 != 0u)
    {
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    }
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x10662dccu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10662dccu));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(0x90u));
        xi_st32(pnx_sp0 + (-168), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-144))));
        xi_st32(pnx_sp0 + (-172), (uint32_t)(0x10361d88u));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-144));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0xb0u);
        t1 = (TextInputFiles_FileMngSubmitPathKind1(ecx, 0x10361d88u, (uint32_t)(pnx_sp0_src + (uint32_t)(-144)), (uint32_t)(pnx_sp0_src + (uint32_t)(-144)), 0x90u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        if (t1 >= 0x90u)
        {
            xi_st32(pnx_sp0 + (-156), (uint32_t)(arg3));
            xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-132))));
            xi_st32(pnx_sp0 + (-164), (uint32_t)(arg2));
            t2 = xi_ld32(pnx_sp0 + (-4));
            xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t2));
            pnx_esp = pnx_sp0_src - 0x98u;
            fn_10312090(arg2, (uint32_t)(pnx_sp0_src + (uint32_t)(-132)), arg3, (uint32_t)(pnx_sp0_src + (uint32_t)(-132)), (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
        }
    }
    return;
}
