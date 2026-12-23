/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fa150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcLogin_set_character_name_100fa150.h"
#include "fn_10312090_10312090.h"

void gcLogin_set_character_name(uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = fn_10312090(arg1 + 0x3c3a4u, arg2, 0x10u, arg2, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    xi_st8(XI_PTR(unsigned char *, arg1) + (246841), (uint8_t)(1u));
    return;
}
