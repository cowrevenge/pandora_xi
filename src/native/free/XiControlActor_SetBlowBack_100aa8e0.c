/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100aa8e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiControlActor_SetBlowBack_100aa8e0.h"
#include "SetBlowBack_14XiControlActorFP7XiActorUifff_native_100aa940.h"

uintptr_t XiControlActor_SetBlowBack(struct o_10057fb0_v29450 *self, uintptr_t *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t arg_0x10)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    double d3;
    uintptr_t eax;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t4;
    uintptr_t t5;
    if (((int32_t)arg_0x10) >= 8)
    {
        loc_4 = (uintptr_t)self;
    }
    else
    {
        eax = arg_0x10;
        t1 = *(uintptr_t *)(r_1035bc60 + ((int32_t)((uint32_t)eax)) * XI_BY(12, 20));
        arg_0x10 = t1;
        t2 = ((struct o_1035bc64 *)&g_1035bc60.a_0[1])->a_0[(int32_t)((uint32_t)eax)].f_0;
        if (arg3 == 0)
        {
            eax = (uint32_t)eax * 0xcu;
            loc_4 = t2;
        }
        else
        {
            eax = (uint32_t)eax * 0xcu;
            loc_4 = t2;
            d3 = (double)xi_as_f32((uint32_t)arg_0x10);
            arg_0x10 = xi_as_u32((float)((float)(-d3)));
        }
        t4 = *(uint32_t *)&((uint8_t *)&g_1035bc60.p_8)[(int32_t)((uint32_t)eax)];
        t5 = arg_0x10;
        ((XI_AT(-28) SetBlowBack_14XiControlActorFP7XiActorUifff_native((struct o_100aa940_0 *)self, loc_4, arg1, arg2, t5, reg_ebx, reg_edi, reg_edx, reg_esi, 0u, xi_as_f32(t4), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_edx)), pnx_callee_eax);
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_SetBlowBack(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) XiControlActor_SetBlowBack((struct o_10057fb0_v29450 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5))))
