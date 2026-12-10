/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10221770.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaHelpMes_char_width_10221770.h"
#include "font_char_advance_1011d840.h"

uint32_t KaHelpMes_char_width(uint32_t sp0, uint32_t param, uint32_t eax, uint32_t ecx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
const unsigned char *buf = pnx_sp0 - (8);
    /* Original zeroing order: [esp+4] then [esp], where esp == buf. */
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));

    /*
     * Original call sequence:
     *   lea eax, [esp]   ; eax = buf
     *   push eax         ; second argument
     *   push ecx         ; first argument
     *   call 0x1011d840
     *
     * cow_cdecl lists arguments in source order, so:
     *   first argument  = param
     *   second argument = buf
     */
    font_char_advance(param, (uint32_t)(uintptr_t)(buf), eax, &pnx_callee_edx);

    /* Original: mov eax, dword ptr [esp + 8] after the call, which is buf. */
    return xi_ld32(pnx_sp0 + (-8));
    return eax;
}
