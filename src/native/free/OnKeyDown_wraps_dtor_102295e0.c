/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102295e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnKeyDown_wraps_dtor_102295e0.h"
#include "KaMenuMagicSel_dtor_102218c0.h"
#include "XiString_dtor_1018d250.h"
#include "operator_delete_10311bf0.h"

void OnKeyDown_wraps_dtor(unsigned char *self, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = xi_ld32(self + (120));
    xi_st32(self + (0), (uint32_t)(0x1033c418u));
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t2 = operator_delete(eax - 4u, eax);
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    xi_st32(self + (120), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = (uint32_t)(uintptr_t)((XiString_dtor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x64u), eax, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t5;
    KaMenuMagicSel_dtor((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, &pnx_callee_ecx, &pnx_callee_esi); return;
    return;
}
