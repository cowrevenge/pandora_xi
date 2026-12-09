/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e9c50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gc_global_state_routine_100e9c50.h"

uint32_t gc_global_state_routine(uint32_t arg3, uint32_t *out_edx)
{
uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (38900), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg3) + (8))));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (38896), (uint32_t)(t1));
    t2 = xi_ld8(XI_PTR(unsigned char *, arg3) + (11));
    t3 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st8(XI_PTR(unsigned char *, t3) + (38902), (uint8_t)((uint8_t)t2));
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (11)) != 5u)
    {
        edx = t3;
        goto L_100e9c9d;
    }
    edx = t3;
    t4 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, t4) + (38916), (uint32_t)(0xbu));
    *out_edx = edx;
    return (t4 & 0xffffff00u) | 1u;
L_100e9c9d: ;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (38916), (uint32_t)(2u));
    *out_edx = edx;
    return (arg3 & 0xffffff00u) | 1u;
    return 0u;
}
