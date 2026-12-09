/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10230ad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubD_OnDrawPrimitive_step_roe_get_timed_record_id_shared_step_10230ad0.h"

uint32_t MenuPanelsSubD_OnDrawPrimitive_step_roe_get_timed_record_id_shared_step()
{
uint32_t eax;
    uint32_t ecx;

    if (((XI_GLOBAL(uint32_t, 0x104807ecu)) & 2u) != 0u) goto L_10230adc;
    return 0u;
L_10230adc: ;
    eax = 0u;
    ecx = 0x104804e0u;
L_10230ae3: ;
    if ((xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) & 0xfffu) != 0u)
    {
        eax = eax + 1u;
    }
    if ((int32_t)(ecx + 4u) < (int32_t)0x10480558u)
    {
        ecx = ecx + 4u;
        goto L_10230ae3;
    }
    return eax;
    return eax;
}
