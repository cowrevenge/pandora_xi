/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018b9e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiZone_XiZone_GetAmbient_1018b9e0.h"
#include "XiZone_FindSubArea_101889c0.h"
#include "XiZone_fn_10188e00_10188e00.h"

void XiZone_XiZone_GetAmbient(struct XiZone *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edx = 0u;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t t1;

    if (arg3 == 0u)
    {
        eax = (uint32_t)(uintptr_t)(self);
    }
    else
    {
        { pnx_callee_eax = reg_eax; t1 = (XiZone_FindSubArea(arg3, &pnx_callee_eax, &reg_ecx, &reg_edx), pnx_callee_eax); }
        if (t1 != 0u)
        {
            eax = t1;
        }
        else
        {
            eax = (uint32_t)(uintptr_t)(self);
        }
    }
    { pnx_callee_eax = reg_eax; (XiZone_fn_10188e00(0u, XI_CAST(struct XiZone *, eax), arg2, reg_esi, in_fswx, reg_esi, (pnx_sp0_src - 0x10u), arg1, (arg1 >> 8), (arg1 >> 16), (arg1 >> 24), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, &reg_edx, &pnx_callee_esi), pnx_callee_eax); }
    return;
}
