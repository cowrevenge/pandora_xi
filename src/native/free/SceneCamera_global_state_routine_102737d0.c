/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102737d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SceneCamera_global_state_routine_102737d0.h"

uint32_t SceneCamera_global_state_routine(uint32_t arg1, uint32_t arg2, uint32_t *out_edx)
{
uint32_t eax = 0u;

    if (arg2 != 0xffffffffu)
    {
        eax = (uint16_t)arg1 * 0x90u + xi_ld32(XI_PTR(unsigned char *, ((int32_t)arg1 >> 0x10u) * 0x2cu + (XI_GLOBAL(uint32_t, 0x1099b184u)) + 0x28u));
        goto L_1027380a;
    }
    eax = (uint16_t)arg1 * 0x90u + xi_ld32(XI_PTR(unsigned char *, ((int32_t)arg1 >> 0x10u) * 0x2cu + (XI_GLOBAL(uint32_t, 0x1099b184u)) + 0x28u));
    xi_st32(XI_PTR(unsigned char *, eax) + (140), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (140)) ^ 1u));
    *out_edx = (uint32_t)((int32_t)arg1 >> 0x10u) * 0xbu;
    return (uint32_t)(eax);
L_1027380a: ;
    if (arg2 == 0u) goto L_10273819;
    xi_st32(XI_PTR(unsigned char *, eax) + (140), (uint32_t)(0u));
    *out_edx = (uint32_t)((int32_t)arg1 >> 0x10u) * 0xbu;
    return (uint32_t)(eax);
L_10273819: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (140), (uint32_t)(1u));
    *out_edx = (uint32_t)((int32_t)arg1 >> 0x10u) * 0xbu;
    return (uint32_t)(eax);
}
