/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10118870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_LoadCursolInfo_10118870.h"
#include "CTkMenuData_GetLastCursol_1011b330.h"

void CTkMenuCtrlData_LoadCursolInfo(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx)
{
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(1u));
    if ((xi_ld32(self + (52)) & 0x10000u) != 0u)
    {
        edx = in_edx;
    }
    else
    {
        if (xi_ld32(self + (4)) == 0u)
        {
            edx = in_edx;
        }
        else
        {
            ecx = xi_ld32(self + (4));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x4eu));
            xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
            xi_st32(pnx_sp0 + (-20), xi_ld32(pnx_sp0 + (-8)));
            (CTkMenuData_GetLastCursol(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)(pnx_sp0 + (-4)), (uint32_t)(uintptr_t)(self + 0x4eu)), 0u);
            t1 = machine_edx;
            if (1u)
            {
                edx = t1;
            }
            else
            {
                edx = t1;
                xi_st32(pnx_sp0 + (-4), (uint32_t)(1u));
            }
        }
    }
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t2 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10118e90u)(1u);
    return;
}
