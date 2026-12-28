/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a28e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_fn_100a28e0_100a28e0.h"
#include "YmTask_fn_100a2b70_100a2b70.h"

uint32_t YmTask_fn_100a28e0(struct YmTask *self, uint32_t in_df, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    self->field_0x58 = (uint8_t)(0u);
;
    self->field_0x59 = (uint8_t)(0u);
;
    self->field_0x5a = (uint8_t)(0u);
;
    self->field_0x5b = (uint8_t)(0u);
;
    self->field_0x5c = (uint32_t)(0u);
;
    self->field_0x60 = (uint32_t)(0u);
;
    self->field_0x64 = (uint32_t)(0u);
;
    self->field_0x68 = (uint32_t)(0u);
;
    self->field_0x6c = (void *)(uintptr_t)(0u);
;
    edi = (uint32_t)(uintptr_t)(self) + 0x70u;
    eax = 0u;
    ecx = 0x20u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if ((self->field_0x48) == 0u) goto L_100a29a4;
    eax = (self->field_0x48);
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 1u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        goto L_100a2958;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    if ((uint8_t)ecx <= 9u) goto L_100a29a4;
    if ((uint8_t)ecx > 0xdu) goto L_100a29a4;
    self->field_0x58 = (uint8_t)((uint8_t)ecx);
;
    self->field_0x5a = (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (2)));
;
    t1 = xi_ld8(XI_PTR(unsigned char *, eax) + (3));
    self->field_0x5b = (uint8_t)((uint8_t)t1);
;
    *out_ebx = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (YmTask_fn_100a2b70(XI_PTRP(uint32_t *, self), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x70u), 0u, &pnx_callee_eax), pnx_callee_eax);
    t3 = ((uint32_t)(uintptr_t)self->field_0x6c);
    self->field_0x38 = (uint32_t)(0u);
;
    self->field_0x34 = (void *)(uintptr_t)(0u);
;
    self->field_0x6c = (void *)(uintptr_t)(t2 + t3);
;
    *out_ebx = in_ebx;
    return (uint32_t)(eax);
L_100a2958: ;
    self->field_0x58 = (uint8_t)((uint8_t)ecx);
;
    t4 = xi_ld8(XI_PTR(unsigned char *, eax) + (2));
    self->field_0x5a = (uint8_t)((uint8_t)t4);
;
    t5 = xi_ld8(XI_PTR(unsigned char *, eax) + (3));
    self->field_0x5b = (uint8_t)((uint8_t)t5);
;
    if ((uint8_t)t4 == 1u)
    {
        edx = (in_edx & 0xffffff00u) | t5;
        self->field_0x64 = (uint32_t)(0xecu);
;
    }
    else
    {
        eax = (uint8_t)t4 - 1u;
        edx = (in_edx & 0xffffff00u) | t5;
        if (eax == 1u)
        {
            self->field_0x64 = (uint32_t)(0xb4u);
;
        }
        else
        {
            self->field_0x64 = (uint32_t)(0u);
;
        }
    }
    t6 = (self->field_0x64);
    *out_ebx = 0u;
    pnx_esp = pnx_sp0_src - 0x10u;
    t7 = (YmTask_fn_100a2b70(XI_PTRP(uint32_t *, self), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x70u), t6, &pnx_callee_eax), pnx_callee_eax);
    t8 = ((uint32_t)(uintptr_t)self->field_0x6c);
    self->field_0x34 = (void *)(uintptr_t)(0u);
;
    t9 = (self->field_0x38);
    self->field_0x6c = (void *)(uintptr_t)(t7 + t8);
;
    self->field_0x38 = (uint32_t)(t9 - 1u);
;
L_100a29a4: ;
    *out_ebx = in_ebx;
    return (uint32_t)(eax);
}
