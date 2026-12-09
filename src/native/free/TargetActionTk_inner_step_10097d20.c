/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10097d20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetActionTk_inner_step_10097d20.h"

uint32_t TargetActionTk_inner_step(uint32_t in_eax)
{
uint32_t eax;

    if (!((XI_GLOBAL(uint32_t, 0x10485824u)) & 1u))
    {
        eax = in_eax;
        goto L_10097d47;
    }
    if ((uint8_t)(XI_GLOBAL(uint32_t, 0x10485684u)) == 0u)
    {
        eax = (uint8_t)(XI_GLOBAL(uint32_t, 0x10485684u));
        goto L_10097d44;
    }
    eax = (uint8_t)(XI_GLOBAL(uint32_t, 0x10485684u));
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_10097d41;
    }
    eax = eax - 1u;
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_10097d47;
    }
    eax = eax - 1u;
    return (eax & 0xffffff00u) | 3u;
L_10097d41: ;
    return (eax & 0xffffff00u) | 2u;
L_10097d44: ;
    return (eax & 0xffffff00u) | 1u;
L_10097d47: ;
    return eax & 0xffffff00u;
    return eax;
}
