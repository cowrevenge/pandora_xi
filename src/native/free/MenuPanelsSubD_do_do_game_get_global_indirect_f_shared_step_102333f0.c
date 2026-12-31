/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102333f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubD_do_do_game_get_global_indirect_f_shared_step_102333f0.h"
#include "MenuPanelsSubC_do_game_get_global_indirect_f_shared_step_10233500.h"

void MenuPanelsSubD_do_do_game_get_global_indirect_f_shared_step(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;

    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x60u;
uint32_t eax;
    uint32_t ecx;
;
    if ((int32_t)arg1 <= 1000) goto L_102334cd;
    xi_st16(pnx_sp0 + (-80), (uint16_t)(0x40fu));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(9u));
    xi_st16(pnx_sp0 + (-78), (uint16_t)(0x27u));
    xi_st16(pnx_sp0 + (-72), (uint16_t)(0x410u));
    xi_st16(pnx_sp0 + (-70), (uint16_t)(0x28u));
    xi_st16(pnx_sp0 + (-64), (uint16_t)(0x411u));
    xi_st16(pnx_sp0 + (-62), (uint16_t)(0x29u));
    xi_st16(pnx_sp0 + (-56), (uint16_t)(0x412u));
    xi_st16(pnx_sp0 + (-54), (uint16_t)(0x2au));
    xi_st16(pnx_sp0 + (-48), (uint16_t)(0x413u));
    xi_st16(pnx_sp0 + (-46), (uint16_t)(0x2bu));
    xi_st16(pnx_sp0 + (-40), (uint16_t)(0x414u));
    xi_st16(pnx_sp0 + (-38), (uint16_t)(0x2cu));
    xi_st16(pnx_sp0 + (-32), (uint16_t)(0x415u));
    xi_st16(pnx_sp0 + (-30), (uint16_t)(0x2du));
    xi_st16(pnx_sp0 + (-24), (uint16_t)(0x417u));
    xi_st16(pnx_sp0 + (-22), (uint16_t)(0x2fu));
    xi_st16(pnx_sp0 + (-16), (uint16_t)(0x418u));
    xi_st16(pnx_sp0 + (-14), (uint16_t)(0x30u));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0x419u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0x31u));
    eax = 0u;
L_102334be: ;
    if (arg1 == (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax * 8u + (uint32_t)(pnx_sp0_src + (uint32_t)(-80))))) goto L_102334eb;
    if (eax + 1u < 0xau)
    {
        eax = eax + 1u;
        goto L_102334be;
    }
L_102334cd: ;
    eax = arg2;
    ecx = arg1;
L_102334d1: ;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(eax * (uint32_t)(uintptr_t)(arg3)));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(ecx));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x64u);
    (MenuPanelsSubC_do_game_get_global_indirect_f_shared_step(ecx, eax * arg3, arg4, XI_CAST(uint32_t *, arg5), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    return;
L_102334eb: ;
    ecx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax * 8u + (uint32_t)(pnx_sp0_src + (uint32_t)(-78))));
    eax = xi_ld32(XI_PTR(unsigned char *, eax * 8u + (uint32_t)(pnx_sp0_src + (uint32_t)(-76))));
    goto L_102334d1;
}
