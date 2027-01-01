/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020be90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMain_fn_1020be90_1020be90.h"
#include "get_font_by_index_101c8c30.h"

void YkWndSearchMain_fn_1020be90(struct YkWndSearchMain *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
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
    t1 = (get_font_by_index(1u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    t4 = (get_font_by_index(2u, &pnx_callee_eax), pnx_callee_eax);
    eax = t4;
    ecx = 0x103859bcu;
    edx = (uint32_t)(uintptr_t)(self) + 0x898u;
L_1020beb4: ;
    t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx)) * 4u));
    xi_st32(XI_PTR(unsigned char *, edx), (uint32_t)(t5));
    if ((int32_t)(ecx + 2u) <= (int32_t)0x103859d2u)
    {
        ecx = ecx + 2u;
        edx = edx + 4u;
        goto L_1020beb4;
    }
    ecx = ecx + 2u;
    edx = edx + 4u;
    *out_eax = eax;
    t6 = (get_font_by_index(1u, &pnx_callee_eax), pnx_callee_eax);
    eax = t6;
    ecx = 0x103859d4u;
    edx = (uint32_t)(uintptr_t)(self) + 0x8c8u;
L_1020bee3: ;
    t7 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx)) * 4u));
    xi_st32(XI_PTR(unsigned char *, edx), (uint32_t)(t7));
    if ((int32_t)(ecx + 2u) <= (int32_t)0x103859e6u)
    {
        ecx = ecx + 2u;
        edx = edx + 4u;
        goto L_1020bee3;
    }
    ecx = ecx + 2u;
    edx = edx + 4u;
    *out_eax = eax;
    t8 = (get_font_by_index(3u, &pnx_callee_eax), pnx_callee_eax);
    eax = t8;
    ecx = 0x103859e8u;
    edx = (uint32_t)(uintptr_t)(self) + 0x8f0u;
L_1020bf12: ;
    t9 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx)) * 4u));
    xi_st32(XI_PTR(unsigned char *, edx), (uint32_t)(t9));
    if ((int32_t)(ecx + 2u) <= (int32_t)0x103859ecu)
    {
        ecx = ecx + 2u;
        edx = edx + 4u;
        goto L_1020bf12;
    }
    ecx = ecx + 2u;
    edx = edx + 4u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x898u));
    *out_eax = eax;
    t10 = (get_font_by_index(1u, &pnx_callee_eax), pnx_callee_eax);
    eax = t10;
    ecx = 0x103859f0u;
    edx = (uint32_t)(uintptr_t)(self) + 0x900u;
L_1020bf44: ;
    t11 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx)) * 4u));
    xi_st32(XI_PTR(unsigned char *, edx), (uint32_t)(t11));
    if ((int32_t)(ecx + 2u) < (int32_t)0x10385a04u)
    {
        ecx = ecx + 2u;
        edx = edx + 4u;
        goto L_1020bf44;
    }
    ecx = ecx + 2u;
    edx = edx + 4u;
    *out_eax = eax;
    t12 = (get_font_by_index(1u, &pnx_callee_eax), pnx_callee_eax);
    t13 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t12)) + 0x12cu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint32_t)(t13));
    t14 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t12)) + 0x50cu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)(t13));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8fcu), (uint32_t)(t14));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x49u), (uint8_t)(1u));
    return;
}
