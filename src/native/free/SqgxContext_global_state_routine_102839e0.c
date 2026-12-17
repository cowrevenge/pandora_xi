/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102839e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqgxContext_global_state_routine_102839e0.h"

uint32_t SqgxContext_global_state_routine(uint32_t arg1, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2492), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2496), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    t3 = (XI_GLOBAL(uint32_t, 0x1099d200u));
    xi_st32(XI_PTR(unsigned char *, t3) + (2500), (uint32_t)(t2));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2504), (uint32_t)(t4));
    XI_GLOBAL(uint32_t, 0x109a2730u) = (uint32_t)(1u);
;
    *out_edx = t3;
    return t4;
    return 0u;
}
