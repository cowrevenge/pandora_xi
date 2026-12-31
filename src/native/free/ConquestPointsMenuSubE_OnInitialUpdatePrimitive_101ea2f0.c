/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ea2f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConquestPointsMenuSubE_OnInitialUpdatePrimitive_101ea2f0.h"
#include "ConquestPointsMenuSubE_do_OnInitialUpdatePrimitive_101ea070.h"
#include "get_font_by_index_101c8c30.h"

uint32_t ConquestPointsMenuSubE_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (ConquestPointsMenuSubE_do_OnInitialUpdatePrimitive((unsigned char *)(uintptr_t)(uintptr_t)(self), edx, (pnx_sp0_src - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (get_font_by_index(4u, &pnx_callee_eax), pnx_callee_eax);
    t4 = (*out_edx);
    if (t3 == 0u)
    {
        eax = t3;
        edx = t4;
    }
    else
    {
        eax = t3;
        t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (588));
        xi_st32(self + (52), (uint32_t)(t5));
        t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (600));
        xi_st32(self + (56), (uint32_t)(t6));
        t7 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (596));
        t8 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(self + (60), (uint32_t)(t7));
        eax = t8;
        edx = t6;
    }
    *out_edx = edx;
    return eax;
}
