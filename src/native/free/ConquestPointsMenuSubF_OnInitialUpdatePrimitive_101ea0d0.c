/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ea0d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConquestPointsMenuSubF_OnInitialUpdatePrimitive_101ea0d0.h"
#include "ConquestPointsMenuSubE_do_OnInitialUpdatePrimitive_101ea070.h"
#include "get_font_by_index_101c8c30.h"

void ConquestPointsMenuSubF_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((ConquestPointsMenuSubE_do_OnInitialUpdatePrimitive((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self), edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u));
    t2 = in_ecx;
    t3 = machine_edx;
    *out_edx = t3;
    t4 = (get_font_by_index(4u, &pnx_callee_eax), 0u);
    t5 = machine_edx;
    if (t4 == 0u)
    {
        eax = t4;
        edx = t5;
    }
    else
    {
        eax = t4;
        t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (584));
        xi_st32(self + (52), (uint32_t)(t6));
        t7 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (612));
        xi_st32(self + (56), (uint32_t)(t7));
        t8 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (616));
        xi_st32(self + (60), (uint32_t)(t8));
        t9 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (564));
        xi_st32(self + (64), (uint32_t)(t9));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u);
        edx = 1u;
L_101ea12b: ;
        if ((int32_t)edx <= 3)
        {
            ebp = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    esi = (uint32_t)(uintptr_t)(ecx - (uint32_t)(uintptr_t)(self) + 0x1f4u);
        }
        else
        {
            ebp = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    esi = (uint32_t)(uintptr_t)(ecx - (uint32_t)(uintptr_t)(self) + 0x21cu);
        }
        t10 = xi_ld32(XI_PTR(unsigned char *, ebp + esi));
        xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(t10));
        if ((int32_t)(edx + 1u) < 8)
        {
            ecx = ecx + 4u;
            edx = edx + 1u;
            goto L_101ea12b;
        }
        edx = edx + 1u;
    }
    *out_edx = edx;
    return;
}
