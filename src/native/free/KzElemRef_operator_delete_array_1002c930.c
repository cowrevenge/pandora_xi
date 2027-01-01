/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002c930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzElemRef_operator_delete_array_1002c930.h"

uint32_t KzElemRef_operator_delete_array(uint32_t *param_1, uint32_t param_2)
{
    uint32_t reg_edx = 0u;
    uint32_t t1;
    uint32_t t2;

    t1 = (param_2 & 1u) | (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) - 8u)) & 0xfffffffeu);
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) - 8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) - 8u), (uint32_t)(t1));
    reg_edx = t2 & 0xfffffffeu;
    return t1;
}
