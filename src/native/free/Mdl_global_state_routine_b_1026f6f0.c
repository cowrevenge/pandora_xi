/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026f6f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_global_state_routine_b_1026f6f0.h"

void Mdl_global_state_routine_b(uint32_t param_1, uint32_t param_2, uint32_t *param_3, uint32_t *param_4, uint32_t *param_5, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    if (param_2 != 0u)
    {
        t1 = param_1 * 0xc0u + (XI_GLOBAL(uint32_t, 0x1099aedcu)) + 0xa0u;
        xi_st32(XI_PTR(unsigned char *, param_2), (uint32_t)(t1));
    }
    if ((uint32_t)(uintptr_t)(param_3) != 0u)
    {
        t2 = param_1 * 0xc0u + (XI_GLOBAL(uint32_t, 0x1099aedcu)) + 0xa4u;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_3)), (uint32_t)(t2));
    }
    if ((uint32_t)(uintptr_t)(param_4) != 0u)
    {
        t3 = param_1 * 0xc0u + (XI_GLOBAL(uint32_t, 0x1099aedcu)) + 0xa8u;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_4)), (uint32_t)(t3));
    }
    if ((uint32_t)(uintptr_t)(param_5) != 0u)
    {
        t4 = param_1 * 0xc0u + (XI_GLOBAL(uint32_t, 0x1099aedcu)) + 0xacu;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_5)), (uint32_t)(t4));
    }
    return;
}
