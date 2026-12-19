/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000d080.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CAcc_fn_1000d080_1000d080.h"

void CAcc_fn_1000d080(struct CAcc *self, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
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
    t1 = (self->field_0x4);
    self->field_0x0 = (void *)(uintptr_t)(0x10329a58u);
;
    if (t1 == 0u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
    }
    else
    {
        eax = t1;
        *out_edx = in_edx;
        t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(eax));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        self->field_0x4 = (uint32_t)(0u);
;
        ecx = t3;
        edx = t4;
    }
    if (((uint32_t)(uintptr_t)self->field_0x14) != 0u)
    {
        eax = ((uint32_t)(uintptr_t)self->field_0x14);
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        self->field_0x14 = (void *)(uintptr_t)(0u);
;
        ecx = t6;
        edx = t7;
    }
    if (((uint32_t)(uintptr_t)self->field_0xc) != 0u)
    {
        eax = ((uint32_t)(uintptr_t)self->field_0xc);
        *out_edx = edx;
        t8 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(eax));
        t9 = (*out_ecx);
        t10 = (*out_edx);
        self->field_0xc = (void *)(uintptr_t)(0u);
;
        ecx = t9;
        edx = t10;
    }
    if (((uint32_t)(uintptr_t)self->field_0x8) != 0u)
    {
        eax = ((uint32_t)(uintptr_t)self->field_0x8);
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t11 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        t12 = (*out_ecx);
        t13 = (*out_edx);
        self->field_0x8 = (void *)(uintptr_t)(0u);
;
        ecx = t12;
        edx = t13;
    }
    if (((uint32_t)(uintptr_t)self->field_0x18) != 0u)
    {
        eax = ((uint32_t)(uintptr_t)self->field_0x18);
        t14 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t14), (uint32_t)(uintptr_t)(eax));
        t15 = (*out_ecx);
        self->field_0x18 = (void *)(uintptr_t)(0u);
;
        ecx = t15;
    }
    if (((uint32_t)(uintptr_t)self->field_0x10) != 0u)
    {
        eax = ((uint32_t)(uintptr_t)self->field_0x10);
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        self->field_0x10 = (void *)(uintptr_t)(0u);
;
    }
    return;
}
