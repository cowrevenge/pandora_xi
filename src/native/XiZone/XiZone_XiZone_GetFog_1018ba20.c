/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018ba20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiZone_XiZone_GetFog_1018ba20.h"
#include "XiZone_FindSubArea_101889c0.h"
#include "XiZone_fn_10189120_10189120.h"

uint32_t XiZone_XiZone_GetFog(struct XiZone *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t t1;
    if (arg5 == 0u)
    {
        eax = (uint32_t)(uintptr_t)(self);
    }
    else
    {
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (XiZone_FindSubArea(arg5, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
        if (t1 != 0u)
        {
            eax = t1;
        }
        else
        {
            eax = (uint32_t)(uintptr_t)(self);
        }
    }
    pnx_esp = pnx_sp0_src - 0x4u;
    return (uint32_t)((XiZone_fn_10189120(XI_CAST(struct XiZone *, eax), arg4, arg1, arg3, arg4, arg2, arg3, 0u, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax));
}
