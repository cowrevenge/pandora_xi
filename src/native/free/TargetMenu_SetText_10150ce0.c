/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10150ce0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_SetText_10150ce0.h"
#include "CTkTitle_fn_1025c110_1025c110.h"
#include "KaHelpMes_SetHelpMes_10221030.h"

uint32_t TargetMenu_SetText(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
    uint32_t edx;
    uint32_t loc_d8;
    uint32_t t1;
    uint32_t t2;

    xi_st32(pnx_sp0 + (-208), (uint32_t)(in_esi));
    if (arg1 == 0u)
    {
        xi_st32(pnx_sp0 + (-212), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-216), (uint32_t)(0u));
        edx = in_edx;
        loc_d8 = 0u;
    }
    else
    {
        xi_st32(pnx_sp0 + (-212), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-216), (uint32_t)(0xc9u));
        xi_st32(pnx_sp0 + (-220), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-204))));
        { xi_st32(pnx_sp0 + (-208), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-204), (uint32_t)(xi_ld32(pnx_sp0 + (-204)))); CTkTitle_fn_1025c110(XI_CAST(struct CTkTitle *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-204)), 0xc9u, arg1, reg_eax, in_edx, (pnx_sp0_src - 0xe0u), &reg_ecx, out_edx); }
        xi_st32(pnx_sp0 + (-212), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-204))));
        edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-204));
        loc_d8 = (uint32_t)(pnx_sp0_src + (uint32_t)(-204));
    }
    *out_edx = edx;
    t1 = KaHelpMes_SetHelpMes(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa4u), loc_d8, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0xdcu), arg2, (arg2 >> 16), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
}
