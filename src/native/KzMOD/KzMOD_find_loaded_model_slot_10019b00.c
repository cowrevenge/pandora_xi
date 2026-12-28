/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10019b00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzMOD_find_loaded_model_slot_10019b00.h"

uint32_t KzMOD_find_loaded_model_slot(uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edx;

    if ((XI_GLOBAL(uint32_t, 0x10462430u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10462430u));
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10462430u));
        ecx = 0u;
        edx = (XI_GLOBAL(uint32_t, 0x1045f028u));
L_10019b11: ;
        if ((xi_ld8(XI_PTR(unsigned char *, ecx + edx)) & 0x3fu) != 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + edx));
            xi_st8(XI_PTR(unsigned char *, ecx + edx), (uint8_t)((uint8_t)(eax | 0x40u)));
            edx = (XI_GLOBAL(uint32_t, 0x1045f028u));
        }
        if (ecx + 1u < (XI_GLOBAL(uint32_t, 0x10462430u)))
        {
            eax = (XI_GLOBAL(uint32_t, 0x10462430u));
            ecx = ecx + 1u;
            goto L_10019b11;
        }
        eax = (XI_GLOBAL(uint32_t, 0x10462430u));
    }
    *out_edx = edx;
    return (uint32_t)(eax);
}
