/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014a280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_levmeri2_OnCreate_inner_step_1014a280.h"

uint32_t menu_levmeri2_OnCreate_inner_step()
{
uint32_t eax;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_1014a28c;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    return eax & 0xffffff00u;
L_1014a28c: ;
    return (eax & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, eax) + (265653)) & 1u);
    return eax;
}
