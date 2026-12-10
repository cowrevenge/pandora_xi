/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e9580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndConquestPow_OnInitialUpdatePrimitive_a_101e9580.h"
#include "get_font_by_index_101c8c30.h"

void YkWndConquestPow_OnInitialUpdatePrimitive_a(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (get_font_by_index(2u, &pnx_callee_eax), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 == 0u)
    {
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = t1;
        edx = t3;
        t4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (476));
        xi_st32(self + (20), (uint32_t)(t4));
        ecx = t4;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t5 = (get_font_by_index(4u, &pnx_callee_eax), 0u);
    t6 = machine_edx;
    if (t5 == 0u)
    {
        eax = t5;
        edx = t6;
    }
    else
    {
        eax = t5;
        ecx = 0x10381e4cu;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18u);
L_101e95b3: ;
        t7 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) * 4u));
        xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(t7));
        if ((int32_t)(ecx + 2u) < (int32_t)0x10381e52u)
        {
            ecx = ecx + 2u;
            edx = edx + 4u;
            goto L_101e95b3;
        }
        edx = edx + 4u;
    }
    *out_edx = edx;
    return;
}
