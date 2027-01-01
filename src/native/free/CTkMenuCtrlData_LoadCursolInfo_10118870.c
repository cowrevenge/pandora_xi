/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10118870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_LoadCursolInfo_10118870.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect_10118e90.h"
#include "CTkMenuData_GetLastCursol_1011b330.h"

uint32_t CTkMenuCtrlData_LoadCursolInfo(unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(1u));
    if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)) & 0x10000u) != 0u)
    {
        edx = in_edx;
    }
    else
    {
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) == 0u)
        {
            edx = in_edx;
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
            xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x4eu));
            xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
            CTkMenuData_GetLastCursol(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (uint32_t)(uintptr_t)(self) + 0x4eu);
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
    t2 = CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect(0u, XI_CAST(struct CTkMenuCtrlData *, (uint32_t)(uintptr_t)(self)), 1u, in_af, in_cf, in_df, 1u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_edi, reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    return t2;
}
