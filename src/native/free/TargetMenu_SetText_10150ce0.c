/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10150ce0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_SetText_10150ce0.h"
#include "CTkTitle_fn_1025c110_1025c110.h"
#include "KaHelpMes_SetHelpMes_10221030.h"

uint32_t TargetMenu_SetText(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xdcu;
uint32_t edx;
    uint32_t loc_d8;
    uint32_t t1;
    uint32_t t2;
;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0xe0u);
        CTkTitle_fn_1025c110((struct CTkTitle *)(uintptr_t)(uintptr_t)(self), (uint32_t)(pnx_sp0_src + (uint32_t)(-204)), 0xc9u, arg1, in_eax, in_edx, (pnx_sp0_src - 0xe0u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
        xi_st32(pnx_sp0 + (-212), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-204))));
        edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-204));
        loc_d8 = (uint32_t)(pnx_sp0_src + (uint32_t)(-204));
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xc8u;
    t1 = (uint32_t)(uintptr_t)(KaHelpMes_SetHelpMes((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa4u), loc_d8, arg2, 0u, 0u, 0u, edx, in_esi, (pnx_sp0_src - 0xdcu), arg2, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
}
