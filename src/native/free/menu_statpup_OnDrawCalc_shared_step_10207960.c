/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10207960.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_statpup_OnDrawCalc_shared_step_10207960.h"

uint32_t menu_statpup_OnDrawCalc_shared_step(uint32_t arg1)
{
uint32_t eax;

    eax = 0u;
L_10207966: ;
    if (xi_ld8(XI_PTR(unsigned char *, 0x10385530u + eax)) == arg1) goto L_1020797b;
    if ((int32_t)(eax + 1u) < 14)
    {
        eax = eax + 1u;
        goto L_10207966;
    }
    eax = eax + 1u;
    eax = 0xffffffffu;
L_1020797b: ;
    return eax;
    return eax;
}
