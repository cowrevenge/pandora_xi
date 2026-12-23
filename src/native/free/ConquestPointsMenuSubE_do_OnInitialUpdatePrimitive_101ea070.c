/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ea070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConquestPointsMenuSubE_do_OnInitialUpdatePrimitive_101ea070.h"
#include "ConquestPointsMenuSubB_OnInitialUpdatePrimitive_101e8da0.h"
#include "get_font_by_index_101c8c30.h"

void ConquestPointsMenuSubE_do_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((ConquestPointsMenuSubB_OnInitialUpdatePrimitive((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    t4 = (get_font_by_index(4u, &pnx_callee_eax), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
    }
    else
    {
        eax = t4;
        edx = t6;
        t7 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (592));
        t8 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(self + (44), (uint32_t)(t7));
        eax = t8;
        ecx = t7;
    }
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t9 = (get_font_by_index(2u, &pnx_callee_eax), 0u);
    if (t9 != 0u)
    {
        eax = t9;
        ecx = 0x10381e16u;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18u);
L_101ea0a8: ;
        t10 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) * 4u));
        xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(t10));
        if ((int32_t)(ecx + 2u) < (int32_t)0x10381e20u)
        {
            ecx = ecx + 2u;
            edx = edx + 4u;
            goto L_101ea0a8;
        }
    }
    return;
}
