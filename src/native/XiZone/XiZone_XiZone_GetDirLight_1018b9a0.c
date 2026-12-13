/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018b9a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiZone_XiZone_GetDirLight_1018b9a0.h"
#include "XiZone_FindSubArea_101889c0.h"

void XiZone_XiZone_GetDirLight(struct XiZone *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    if (arg3 == 0u)
    {
        eax = (uint32_t)(uintptr_t)(self);
    }
    else
    {
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = (XiZone_FindSubArea(arg3, eax, 0u, 0u, &pnx_callee_eax), 0u);
        if (t1 != 0u)
        {
            eax = t1;
        }
        else
        {
            eax = (uint32_t)(uintptr_t)(self);
        }
    }
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t2 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10188ca0u)(arg1, arg2);
    return;
}
