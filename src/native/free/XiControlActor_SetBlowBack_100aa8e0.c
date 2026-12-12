/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100aa8e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_SetBlowBack_100aa8e0.h"

void XiControlActor_SetBlowBack(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg_0x10)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d3;
    uint32_t eax;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t4;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((int32_t)arg_0x10 >= 8)
    {
    loc_4 = (uint32_t)(uintptr_t)(self);
    }
    else
    {
        eax = arg_0x10;
        t1 = xi_ld32(XI_PTR(unsigned char *, 0x1035bc60u + eax * 0xcu));
        arg_0x10 = (uint32_t)(t1);
        t2 = xi_ld32(XI_PTR(unsigned char *, 0x1035bc64u + eax * 0xcu));
        if (arg3 == 0u)
        {
            eax = eax * 0xcu;
            loc_4 = t2;
        }
        else
        {
            eax = eax * 0xcu;
            loc_4 = t2;
            d3 = (double)xi_as_f32(arg_0x10);
            arg_0x10 = xi_as_u32((float)((float)-d3));
        }
        t4 = xi_ld32(XI_PTR(unsigned char *, 0x1035bc68u + eax));
        t5 = arg_0x10;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x100aa940u)(arg1, arg2, t5, loc_4, t4);
    }
    return;
}
