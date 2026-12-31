/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10143470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SynthFavoriteToggleMenuSubD_update_cursor_help_10143470.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkHelp_SetHelpString_1013a320.h"

void SynthFavoriteToggleMenuSubD_update_cursor_help(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_edx = in_edx;
    t1 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x2bfu, 0u, pnx_esp, 0xeu, 0x2bfu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t2 = (*out_edx);
    t3 = (XI_GLOBAL(uint32_t, 0x105781f8u));
    arg_0x8 = (uint32_t)(1u);
    arg_0x4 = (uint32_t)(t1);
    *out_edx = t2;
    CTkHelp_SetHelpString(t3, t2, arg_0x4, arg_0x8, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)); return;
}
