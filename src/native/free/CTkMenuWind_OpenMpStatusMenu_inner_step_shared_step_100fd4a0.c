/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fd4a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_100fd4a0.h"

uint32_t CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step()
{
uint32_t eax;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100fd4b9;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (265284)) != 0x17u) goto L_100fd4b9;
    return (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (265290));
L_100fd4b9: ;
    return eax & 0xffffff00u;
    return eax;
}
