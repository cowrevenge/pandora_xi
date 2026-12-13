/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ea2f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConquestPointsMenuSubE_OnInitialUpdatePrimitive_101ea2f0.h"
#include "ConquestPointsMenuSubE_do_OnInitialUpdatePrimitive_101ea070.h"
#include "get_font_by_index_101c8c30.h"

void ConquestPointsMenuSubE_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (ConquestPointsMenuSubE_do_OnInitialUpdatePrimitive((unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(self), edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t1 = in_ecx;
    t2 = machine_edx;
    *out_edx = t2;
    t3 = (get_font_by_index(4u, &pnx_callee_eax), 0u);
    t4 = machine_edx;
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
    return;
}
