/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000c7c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_MapLocation_fn_1000c7c0_1000c7c0.h"

void KO_MapLocation_fn_1000c7c0(struct KO_MapLocation *self, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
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
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((self->field_0x814) == 0u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
    }
    else
    {
        eax = (self->field_0x814);
        *out_edx = in_edx;
        t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(eax));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        self->field_0x814 = (uint32_t)(0u);
;
        ecx = t2;
        edx = t3;
    }
    if (((uint32_t)(uintptr_t)self->field_0x818) != 0u)
    {
        eax = ((uint32_t)(uintptr_t)self->field_0x818);
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        self->field_0x818 = (void *)(uintptr_t)(0u);
;
        ecx = t5;
        edx = t6;
    }
    if (((uint32_t)(uintptr_t)self->field_0x81c) != 0u)
    {
        eax = ((uint32_t)(uintptr_t)self->field_0x81c);
        *out_edx = edx;
        t7 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(eax));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        self->field_0x81c = (void *)(uintptr_t)(0u);
;
        ecx = t8;
        edx = t9;
    }
    if (((uint32_t)(uintptr_t)self->field_0x820) != 0u)
    {
        eax = ((uint32_t)(uintptr_t)self->field_0x820);
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t10 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        self->field_0x820 = (void *)(uintptr_t)(0u);
;
        ecx = t11;
        edx = t12;
    }
    if (((uint32_t)(uintptr_t)self->field_0x824) != 0u)
    {
        eax = ((uint32_t)(uintptr_t)self->field_0x824);
        t13 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)(eax));
        t14 = (*out_ecx);
        self->field_0x824 = (void *)(uintptr_t)(0u);
;
        ecx = t14;
    }
    if ((self->field_0x82c) == 0u)
    {
        eax = (self->field_0x82c);
    }
    else
    {
        eax = (self->field_0x82c);
        *out_eax = eax;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t15 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        self->field_0x82c = (uint32_t)(0u);
;
        eax = t15;
    }
    return;
}
