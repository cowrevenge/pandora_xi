/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10142b50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SynthFavoriteToggleMenuSubA_on_key_inner_step_10142b50.h"
#include "SynthFavoriteToggleMenuSubA_wraps_GetItemDataMenber_10142770.h"

uint32_t SynthFavoriteToggleMenuSubA_on_key_inner_step(uint32_t arg1, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;

    t1 = (SynthFavoriteToggleMenuSubA_wraps_GetItemDataMenber(arg1, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x10371480u)) < 0)
    {
        eax = t1;
        goto L_10142b75;
    }
    eax = t1;
    ecx = (XI_GLOBAL(uint32_t, 0x10371480u));
    if ((int32_t)eax < 0) goto L_10142b75;
    return ecx == eax;
L_10142b75: ;
    return 0xffffffffu;
    return eax;
}
