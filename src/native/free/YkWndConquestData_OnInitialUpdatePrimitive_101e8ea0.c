/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e8ea0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndConquestData_OnInitialUpdatePrimitive_101e8ea0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "get_font_by_index_101c8c30.h"

void YkWndConquestData_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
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
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(2u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-28)));
    t1 = (get_font_by_index(2u, &pnx_callee_eax), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = t1;
        ecx = 0x10381e40u;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u);
L_101e8ec1: ;
        t4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) * 4u));
        xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(t4));
        if ((int32_t)(ecx + 2u) < (int32_t)0x10381e4au)
        {
            ecx = ecx + 2u;
            edx = edx + 4u;
            goto L_101e8ec1;
        }
        ecx = ecx + 2u;
        edx = edx + 4u;
    }
    xi_st32(pnx_sp0 + (-32), (uint32_t)(4u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t5 = (get_font_by_index(4u, &pnx_callee_eax), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5 == 0u)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
    }
    else
    {
        eax = t5;
        edx = t7;
        t8 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (380));
        t9 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(self + (84), (uint32_t)(t8));
        eax = t9;
        ecx = t8;
    }
    xi_st32(pnx_sp0 + (-32), (uint32_t)(2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t10 = (get_font_by_index(2u, &pnx_callee_eax), 0u);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (t10 == 0u)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
    }
    else
    {
        eax = t10;
        ecx = 0x128u;
L_101e8f07: ;
        t13 = xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        xi_st32(XI_PTRP(unsigned char *, ecx + (uint32_t)(uintptr_t)(self) - 0xf4u), (uint32_t)(t13));
        if ((int32_t)(ecx + 4u) < 308)
        {
            ecx = ecx + 4u;
            goto L_101e8f07;
        }
        ecx = ecx + 4u;
        edx = t13;
    }
    xi_st32(pnx_sp0 + (-32), (uint32_t)(4u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t14 = (get_font_by_index(4u, &pnx_callee_eax), 0u);
    t15 = (*out_edx);
    if (t14 == 0u)
    {
        eax = t14;
        edx = t15;
    }
    else
    {
        eax = t14;
        ecx = 0x10381e4cu;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x40u);
L_101e8f35: ;
        t16 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) * 4u));
        xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(t16));
        if ((int32_t)(ecx + 2u) < (int32_t)0x10381e56u)
        {
            ecx = ecx + 2u;
            edx = edx + 4u;
            goto L_101e8f35;
        }
        edx = edx + 4u;
    }
    t17 = xi_ld32(self + (8));
    xi_st8(self + (25), (uint8_t)(0x80u));
    xi_st8(self + (26), (uint8_t)(0xf8u));
    if (t17 != 0u)
    {
        ecx = t17;
        xi_st16(pnx_sp0 + (-12), (uint16_t)(0u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        xi_st16(pnx_sp0 + (-10), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
        (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)(pnx_sp0 + (-12)), 0u, (*out_edx), 0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-12)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t18 = (*out_edx);
        t19 = xi_ld32(pnx_sp0 + (-10));
        xi_st16(self + (28), (uint16_t)((uint16_t)(xi_ld32(pnx_sp0 + (-6)) - t19)));
        eax = t19;
        edx = t18;
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    *out_edx = edx;
    return;
}
