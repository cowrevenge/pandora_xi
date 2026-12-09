/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024afa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sound_command_stop_effect_inner_step_1024afa0.h"

void sound_command_stop_effect_inner_step(uint32_t arg1)
{
uint32_t eax;

    eax = (XI_GLOBAL(uint32_t, 0x106690b8u));
L_1024afad: ;
    if ((int32_t)arg1 < 0) goto L_1024afb9;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (148)) != arg1) goto L_1024afc9;
L_1024afb9: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (148)) >= 0)
    {
        xi_st32(XI_PTR(unsigned char *, eax) + (148), (uint32_t)(0xffffffffu));
    }
L_1024afc9: ;
    if (eax + 0x1c0u < (XI_GLOBAL(uint32_t, 0x106690b8u)) + 0x380u)
    {
        eax = eax + 0x1c0u;
        goto L_1024afad;
    }
    return;
}
