/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102aa620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqshTriStrip_global_state_routine_102aa620.h"

void SqshTriStrip_global_state_routine(uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if (arg_0x10 == 0u)
    {
        eax = arg_0x10;
    }
    else
    {
        eax = arg_0x10;
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (84));
    }
    t1 = eax + arg_0xc * 0xcu;
    t2 = arg_0x8;
    arg_0x10 = (uint32_t)(t1);
    t3 = eax + t2 * 0xcu;
    t4 = arg_0x4;
    arg_0xc = (uint32_t)(t3);
    t5 = eax + t4 * 0xcu;
    t6 = (XI_GLOBAL(uint32_t, 0x109aaac0u));
    t7 = (XI_GLOBAL(uint32_t, 0x109aaabcu));
    arg_0x8 = (uint32_t)(t5);
    t8 = t6 * 0xcu + t7;
    arg_0x4 = (uint32_t)(t8);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t8;
    return;
}
