/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018b9e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiZone_XiZone_GetAmbient_1018b9e0.h"
#include "XiZone_FindSubArea_101889c0.h"
#include "XiZone_fn_10188e00_10188e00.h"

void XiZone_XiZone_GetAmbient(struct XiZone *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    if (arg3 == 0u)
    {
        eax = (uint32_t)(uintptr_t)(self);
    }
    else
    {
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (XiZone_FindSubArea(arg3, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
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
    (XiZone_fn_10188e00(0u, XI_CAST(struct XiZone *, eax), arg1, arg2, in_fswx, in_esi, (pnx_esp - 0xcu), arg1, 0u, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), pnx_callee_eax);
    return;
}
