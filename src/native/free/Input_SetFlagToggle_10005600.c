/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10005600.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Input_SetFlagToggle_10005600.h"

void Input_SetFlagToggle(unsigned char *self, uint32_t arg1, uint32_t in_eax)
{
uint32_t eax;
    uint32_t t1;
    uint32_t t2;

    if ((uint8_t)arg1 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10455c42u));
        goto L_1000562c;
    }
    eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10455c42u));
    if ((uint8_t)eax != 0u) goto L_10005651;
    t1 = (XI_GLOBAL(uint32_t, 0x10455c37u));
    XI_GLOBAL(uint32_t, 0x10455c37u) = (uint8_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10455c41u) = (uint8_t)((uint8_t)t1);
;
    XI_GLOBAL(uint32_t, 0x10455c42u) = (uint8_t)(1u);
;
    eax = (eax & 0xffffff00u) | t1;
L_10005640: ;
    if (xi_ld32(self + (144)) != 0u)
    {
        if ((uint8_t)eax == 1u)
        {
            XI_GLOBAL(uint32_t, 0x10455c40u) = (uint8_t)((uint8_t)eax);
;
        }
    }
L_10005651: ;
    return;
L_1000562c: ;
    if ((uint8_t)eax == 0u) goto L_10005651;
    t2 = (XI_GLOBAL(uint32_t, 0x10455c41u));
    XI_GLOBAL(uint32_t, 0x10455c42u) = (uint8_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10455c37u) = (uint8_t)((uint8_t)t2);
;
    eax = (eax & 0xffffff00u) | t2;
    goto L_10005640;
}
