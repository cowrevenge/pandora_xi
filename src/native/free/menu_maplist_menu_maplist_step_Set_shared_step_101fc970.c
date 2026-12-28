/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fc970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_maplist_menu_maplist_step_Set_shared_step_101fc970.h"

uint32_t menu_maplist_menu_maplist_step_Set_shared_step(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;

    if ((XI_GLOBAL(uint8_t, 0x103821f5u)) == 0u)
    {
        eax = 0u;
    }
    else
    {
        eax = 0u;
        ecx = 0x103821f3u;
        edx = arg3;
L_101fc997: ;
        if ((int32_t)eax >= (int32_t)arg4) goto L_101fc9c1;
        if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (-3)) == arg1)
        {
            if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) != 0u)
            {
                t1 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ecx) + (-1));
                xi_st32(XI_PTR(unsigned char *, arg2 + edx - arg3), (uint32_t)(t1));
                xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ecx) + (0))));
                eax = eax + 1u;
                edx = edx + 4u;
            }
        }
        if (xi_ld8(XI_PTR(unsigned char *, ecx) + (16)) != 0u)
        {
            ecx = ecx + 0xeu;
            goto L_101fc997;
        }
    }
L_101fc9c1: ;
    return (uint32_t)(eax);
}
