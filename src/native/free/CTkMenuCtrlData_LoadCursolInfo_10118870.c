/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10118870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_LoadCursolInfo_10118870.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect_10118e90.h"
#include "CTkMenuData_GetLastCursol_1011b330.h"

void CTkMenuCtrlData_LoadCursolInfo(unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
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
            xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x14u);
            (CTkMenuData_GetLastCursol(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (uint32_t)(uintptr_t)(self + 0x4eu)), 0u);
            t1 = (*out_edx);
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
    pnx_esp = pnx_sp0_src - 0x8u;
    t2 = (uint32_t)(uintptr_t)((CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect(0u, (struct CTkMenuCtrlData *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, in_af, in_cf, in_df, 1u, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
    return;
}
