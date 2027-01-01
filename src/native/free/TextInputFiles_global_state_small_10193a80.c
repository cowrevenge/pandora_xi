/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10193a80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_global_state_small_10193a80.h"
#include "FsConfig_initConfig_10196310.h"

uint32_t TextInputFiles_global_state_small(uint32_t eax, uint32_t ecx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t in_edx)
{
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    uint32_t v_eax;

    if ((XI_GLOBAL(uint32_t, 0x106626ccu)) == 0u)
    {
        v_eax = (XI_GLOBAL(uint32_t, 0x106626ccu));
        goto L_10193a91;
    }
    v_eax = (XI_GLOBAL(uint32_t, 0x106626ccu));
    return FsConfig_initConfig(XI_CAST(unsigned char *, v_eax + 0xcu), reg_esi, reg_edi, in_edx, reg_esi, reg_esi, (pnx_sp0_src - 0x0u), &reg_edx, &pnx_callee_esi);
L_10193a91: ;
    return 0xffffffffu;
}
