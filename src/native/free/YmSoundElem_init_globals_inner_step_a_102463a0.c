/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102463a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSoundElem_init_globals_inner_step_a_102463a0.h"

void YmSoundElem_init_globals_inner_step_a(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;

    if ((int32_t)param_2 >= 16) goto L_102463d7;
    if (param_1 == 0u)
    {
        ecx = param_2 * 0x108u + (XI_GLOBAL(uint32_t, 0x10669108u));
        goto L_102463d3;
    }
    ecx = param_2 * 0x108u + (XI_GLOBAL(uint32_t, 0x10669108u));
    eax = param_1;
    edx = ecx + 4u - param_1;
L_102463c6: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, eax + edx), (uint8_t)((uint8_t)t1));
    if ((uint8_t)t1 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t1;
        goto L_102463c6;
    }
    return;
L_102463d3: ;
    xi_st8(XI_PTR(unsigned char *, ecx + 4u), (uint8_t)(0u));
L_102463d7: ;
    return;
}
