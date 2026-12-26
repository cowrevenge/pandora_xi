/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101479d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaProf_OnInitialUpdatePrimitive_101479d0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "get_font_by_index_101c8c30.h"

void CTkPersonaProf_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (get_font_by_index(2u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = t1;
        ecx = 0x128u;
L_101479e6: ;
        t4 = xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        xi_st32(XI_PTRP(unsigned char *, ecx + (uint32_t)(uintptr_t)(self) - 0xe8u), (uint32_t)(t4));
        if ((int32_t)(ecx + 4u) < 308)
        {
            ecx = ecx + 4u;
            goto L_101479e6;
        }
        ecx = 0x8c4u;
L_10147a03: ;
        t5 = xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        xi_st32(XI_PTRP(unsigned char *, ecx + (uint32_t)(uintptr_t)(self) - 0x870u), (uint32_t)(t5));
        if ((int32_t)(ecx + 4u) < 2256)
        {
            ecx = ecx + 4u;
            goto L_10147a03;
        }
        ecx = ecx + 4u;
        edx = t5;
    }
    pnx_esp = pnx_sp0_src - 0x4u;
    t6 = (get_font_by_index(4u, &pnx_callee_eax), pnx_callee_eax);
    if (t6 == 0u)
    {
        eax = t6;
    }
    else
    {
        eax = t6;
        t7 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (412));
        xi_st32(self + (76), (uint32_t)(t7));
        t8 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (392));
        xi_st32(self + (80), (uint32_t)(t8));
        t9 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (292));
        xi_st32(self + (32), (uint32_t)(t9));
        t10 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (300));
        xi_st32(self + (36), (uint32_t)(t10));
        t11 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (296));
        xi_st32(self + (40), (uint32_t)(t11));
        t12 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (416));
        xi_st32(self + (44), (uint32_t)(t12));
        t13 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (456));
        xi_st32(self + (48), (uint32_t)(t13));
        t14 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (460));
        xi_st32(self + (52), (uint32_t)(t14));
        t15 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (464));
        xi_st32(self + (56), (uint32_t)(t15));
        t16 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (540));
        t17 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(self + (60), (uint32_t)(t16));
        eax = t17;
    }
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u);
    pnx_esp = pnx_sp0_src - 0x4u;
    t18 = (uint32_t)(uintptr_t)((CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), 0u, (pnx_esp - 0x8u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
    t19 = (*out_edx);
    xi_st8(self + (28), (uint8_t)(0u));
    *out_edx = t19;
    return;
}
