/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ea0d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConquestPointsMenuSubF_OnInitialUpdatePrimitive_101ea0d0.h"
#include "ConquestPointsMenuSubE_do_OnInitialUpdatePrimitive_101ea070.h"
#include "get_font_by_index_101c8c30.h"

uint32_t ConquestPointsMenuSubF_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    t1 = (ConquestPointsMenuSubE_do_OnInitialUpdatePrimitive(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (get_font_by_index(4u, &pnx_callee_eax), pnx_callee_eax);
    t5 = (*out_edx);
    if (t4 == 0u)
    {
        eax = t4;
        edx = t5;
    }
    else
    {
        eax = t4;
        t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 0x248u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)(t6));
        t7 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 0x264u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u), (uint32_t)(t7));
        t8 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 0x268u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu), (uint32_t)(t8));
        t9 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 0x234u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u), (uint32_t)(t9));
        ecx = (uint32_t)(uintptr_t)(self) + 0x44u;
        edx = 1u;
L_101ea12b: ;
        if ((int32_t)edx <= 3)
        {
            ebp = xi_ld32(XI_PTR(unsigned char *, eax));
            esi = ecx - (uint32_t)(uintptr_t)(self) + 0x1f4u;
        }
        else
        {
            ebp = xi_ld32(XI_PTR(unsigned char *, eax));
            esi = ecx - (uint32_t)(uintptr_t)(self) + 0x21cu;
        }
        t10 = xi_ld32(XI_PTR(unsigned char *, ebp + esi));
        xi_st32(XI_PTR(unsigned char *, ecx), (uint32_t)(t10));
        if ((int32_t)(edx + 1u) < 8)
        {
            ecx = ecx + 4u;
            edx = edx + 1u;
            goto L_101ea12b;
        }
        edx = edx + 1u;
    }
    *out_edx = edx;
    return eax;
}
