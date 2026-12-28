/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026f670.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_global_state_routine_a_1026f670.h"

uint32_t Mdl_global_state_routine_a(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax = 0u;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    if (arg2 == 0u)
    {
        edx = in_edx;
    }
    else
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1 * 0xc0u + (XI_GLOBAL(uint32_t, 0x1099aedcu)) + 0xa0u));
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t1));
        edx = t1;
    }
    if (arg3 != 0u)
    {
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1 * 0xc0u + (XI_GLOBAL(uint32_t, 0x1099aedcu)) + 0xa4u));
        xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t2));
        edx = t2;
    }
    if (arg4 != 0u)
    {
        t3 = xi_ld32(XI_PTR(unsigned char *, arg1 * 0xc0u + (XI_GLOBAL(uint32_t, 0x1099aedcu)) + 0xa8u));
        xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(t3));
        edx = t3;
    }
    if (arg5 == 0u)
    {
        eax = arg1;
    }
    else
    {
        t4 = xi_ld32(XI_PTR(unsigned char *, arg1 * 0xc0u + (XI_GLOBAL(uint32_t, 0x1099aedcu)) + 0xacu));
        t5 = (XI_GLOBAL(uint32_t, 0x1099aedcu));
        xi_st32(XI_PTR(unsigned char *, arg5) + (0), (uint32_t)(t4));
        eax = t4;
        edx = t5;
    }
    *out_edx = edx;
    return (uint32_t)(eax);
}
