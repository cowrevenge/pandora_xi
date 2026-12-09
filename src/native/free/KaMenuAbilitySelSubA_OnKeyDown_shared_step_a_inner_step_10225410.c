/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10225410.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbilitySelSubA_OnKeyDown_shared_step_a_inner_step_10225410.h"

uint32_t KaMenuAbilitySelSubA_OnKeyDown_shared_step_a_inner_step(uint32_t param)
{
uint32_t eax = param;

    if (eax == 0u)
    {
        /* xor al, al on eax == 0 leaves eax == 0 */
        return 0u;
    }

    uint16_t v = xi_ld16(XI_PTR(unsigned char *, eax) + (0));

    /* mov ax, word ptr [eax] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)v;

    /* cmp ax, 0x63 / jb and cmp ax, 0x6e / ja are unsigned */
    if (v < 0x63u || v > 0x6eu)
    {
        /* xor al, al */
        return eax & 0xFFFFFF00u;
    }

    /* mov al, 1 */
    return (eax & 0xFFFFFF00u) | 1u;
    return eax;
}
