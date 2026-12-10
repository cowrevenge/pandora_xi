/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020be90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMain_fn_1020be90_1020be90.h"
#include "get_font_by_index_101c8c30.h"

void YkWndSearchMain_fn_1020be90(struct YkWndSearchMain *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t1 = (get_font_by_index(1u, &pnx_callee_eax), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
    t4 = (get_font_by_index(2u, &pnx_callee_eax), 0u);
    eax = t4;
    ecx = 0x103859bcu;
    edx = (uint32_t)(uintptr_t)(self) + 0x898u;
L_1020beb4: ;
    t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) * 4u));
    xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(t5));
    if ((int32_t)(ecx + 2u) <= (int32_t)0x103859d2u)
    {
        ecx = ecx + 2u;
        edx = edx + 4u;
        goto L_1020beb4;
    }
    ecx = ecx + 2u;
    edx = edx + 4u;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-16)));
    t6 = (get_font_by_index(1u, &pnx_callee_eax), 0u);
    eax = t6;
    ecx = 0x103859d4u;
    edx = (uint32_t)(uintptr_t)(self) + 0x8c8u;
L_1020bee3: ;
    t7 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) * 4u));
    xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(t7));
    if ((int32_t)(ecx + 2u) <= (int32_t)0x103859e6u)
    {
        ecx = ecx + 2u;
        edx = edx + 4u;
        goto L_1020bee3;
    }
    ecx = ecx + 2u;
    edx = edx + 4u;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t8 = (get_font_by_index(3u, &pnx_callee_eax), 0u);
    eax = t8;
    ecx = 0x103859e8u;
    edx = (uint32_t)(uintptr_t)(self) + 0x8f0u;
L_1020bf12: ;
    t9 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) * 4u));
    xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(t9));
    if ((int32_t)(ecx + 2u) <= (int32_t)0x103859ecu)
    {
        ecx = ecx + 2u;
        edx = edx + 4u;
        goto L_1020bf12;
    }
    ecx = ecx + 2u;
    edx = edx + 4u;
    self->field_0x50 = (uint32_t)(uintptr_t)(self + 0x898u);
;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t10 = (get_font_by_index(1u, &pnx_callee_eax), 0u);
    eax = t10;
    ecx = 0x103859f0u;
    edx = (uint32_t)(uintptr_t)(self) + 0x900u;
L_1020bf44: ;
    t11 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) * 4u));
    xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(t11));
    if ((int32_t)(ecx + 2u) < (int32_t)0x10385a04u)
    {
        ecx = ecx + 2u;
        edx = edx + 4u;
        goto L_1020bf44;
    }
    ecx = ecx + 2u;
    edx = edx + 4u;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t12 = (get_font_by_index(1u, &pnx_callee_eax), 0u);
    t13 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t12) + (0))) + (300));
    self->field_0x54 = (uint32_t)(t13);
;
    t14 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t12) + (0))) + (1292));
    self->field_0x34 = (uint32_t)(t13);
;
    self->field_0x8fc = (uint32_t)(t14);
;
    self->field_0x49 = (uint8_t)(1u);
;
    return;
}
