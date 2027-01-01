/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102295e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnKeyDown_wraps_dtor_102295e0.h"
#include "KaMenuMagicSel_dtor_102218c0.h"
#include "XiString_dtor_1018d250.h"
#include "operator_delete_10311bf0.h"

void OnKeyDown_wraps_dtor(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x1033c418u));
    if (t1 == 0u)
    {
        eax = t1;
        edx = in_edx;
    }
    else
    {
        eax = t1;
        *out_eax = eax - 4u;
        *out_edx = in_edx;
        t2 = operator_delete(eax - 4u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &reg_ecx);
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_esi = reg_esi; t4 = XiString_dtor((uint32_t)(uintptr_t)(self) + 0x64u, (*out_eax), (pnx_sp0_src - 0x8u), &reg_ecx, out_edx, &pnx_callee_esi); }
    t5 = (*out_edx);
    *out_edx = t5;
    KaMenuMagicSel_dtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), reg_esi, (pnx_sp0_src - 0x0u), &reg_ecx, &pnx_callee_esi);
    return;
}
