/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100aa8e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_SetBlowBack_100aa8e0.h"
#include "SetBlowBack_14XiControlActorFP7XiActorUifff_native_100aa940.h"

uint32_t XiControlActor_SetBlowBack(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t arg_0x10)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d3;
    uint32_t eax = 0u;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t4;
    uint32_t t5;
    if ((int32_t)arg_0x10 >= 8)
    {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (SetBlowBack_14XiControlActorFP7XiActorUifff_native((unsigned char *)(uintptr_t)(uintptr_t)(self), loc_4, arg1, arg2, t5, t4, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x1cu), t4, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx), pnx_callee_eax);
    }
    return (uint32_t)(eax);
}
