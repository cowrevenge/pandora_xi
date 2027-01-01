/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101408a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMoney_CTkMoney_OnUpdatePrimitive_101408a0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"

uint32_t CTkMoney_CTkMoney_OnUpdatePrimitive(struct CTkMoney *self, uint32_t eax, uint32_t ecx, uint32_t final_eax, uint32_t final_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t v_eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u)) == 0u)
    {
        v_eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u));
        edx = final_edx;
    }
    else
    {
        *out_edx = final_edx;
        t1 = CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), reg_edi, reg_esi, (pnx_sp0_src - 0x8u), (uint32_t)(uintptr_t)(self) + 0x14u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx);
        t2 = (*out_edx);
        v_eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return v_eax;
}
