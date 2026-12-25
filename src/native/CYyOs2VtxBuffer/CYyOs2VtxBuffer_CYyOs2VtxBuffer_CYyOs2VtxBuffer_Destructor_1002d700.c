/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002d700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyOs2VtxBuffer_CYyOs2VtxBuffer_CYyOs2VtxBuffer_Destructor_1002d700.h"
#include "CMoTask_Destructor_100747c0.h"
#include "CYyVbMng_ReleaseVertexBuffer_1003b3c0.h"
#include "YmFreeMem_prefixed_10028700.h"

void CYyOs2VtxBuffer_CYyOs2VtxBuffer_CYyOs2VtxBuffer_Destructor(struct CYyOs2VtxBuffer *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = ((uint32_t)(uintptr_t)self->field_0x5c);
    self->field_0x0 = (void *)(uintptr_t)(0x1032a7b0u);
;
    if (t1 == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = t1;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (YmFreeMem_prefixed(XI_CAST(unsigned char *, (*out_ecx)), eax, (pnx_esp - 0x8u), eax), 0u);
        t2 = (*out_edx);
        self->field_0x5c = (void *)(uintptr_t)(0u);
;
        edx = t2;
    }
    t3 = ((uint32_t)(uintptr_t)self->field_0x40);
    self->field_0x60 = (uint32_t)(0u);
;
    if (t3 != 0u)
    {
        eax = t3;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
        t4 = (*out_edx);
        self->field_0x40 = (void *)(uintptr_t)(0u);
;
        edx = t4;
    }
    if ((self->field_0x4c) != 0u)
    {
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        CYyVbMng_ReleaseVertexBuffer((uint32_t)(uintptr_t)(self + 0x4cu));
        t5 = (*out_edx);
        self->field_0x4c = (uint32_t)(0u);
;
        edx = t5;
    }
    t6 = (self->field_0x64);
    self->field_0x44 = (uint32_t)(0u);
;
    self->field_0x48 = (uint32_t)(0u);
;
    self->field_0x50 = (uint32_t)(0u);
;
    self->field_0x54 = (uint32_t)(0u);
;
    self->field_0x58 = (uint32_t)(0u);
;
    if (t6 == 0u)
    {
        ecx = t6;
    }
    else
    {
        ecx = t6;
        t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t7) + (0));
        t8 = xi_ld32(XI_PTR(unsigned char *, t7) + (0));
        pnx_esp = pnx_sp0_src - 0xcu;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (312))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(ecx));
        t9 = (*out_ecx);
        t10 = (*out_edx);
        self->field_0x64 = (uint32_t)(0u);
;
        ecx = t9;
        edx = t10;
    }
    t11 = (self->field_0x6a);
    self->field_0x68 = (uint8_t)(0u);
;
    self->field_0x69 = (uint8_t)(0u);
;
    if (t11 != 0u)
    {
        eax = t11;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        (YmFreeMem_prefixed(XI_CAST(unsigned char *, (*out_ecx)), eax, (pnx_esp - 0x8u), eax), 0u);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        self->field_0x6a = (uint32_t)(0u);
;
        ecx = t12;
        edx = t13;
    }
    t14 = (self->field_0x72);
    self->field_0x6e = (uint32_t)(0u);
;
    if (t14 != 0u)
    {
        eax = t14;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        (YmFreeMem_prefixed(XI_CAST(unsigned char *, (*out_ecx)), eax, (pnx_esp - 0x8u), eax), 0u);
        t15 = (*out_ecx);
        t16 = (*out_edx);
        self->field_0x72 = (uint32_t)(0u);
;
        ecx = t15;
        edx = t16;
    }
    self->field_0x76 = (void *)(uintptr_t)(0u);
;
    eax = 0u;
L_1002d7ac: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x1045b650u + eax * 4u)) == self) goto L_1002d7bb;
    if ((int32_t)(eax + 1u) < 16)
    {
        eax = eax + 1u;
        goto L_1002d7ac;
    }
    eax = eax + 1u;
L_1002d7bb: ;
    if (eax != 0x10u)
    {
        xi_st32(XI_PTR(unsigned char *, 0x1045b650u + eax * 4u), (uint32_t)(0u));
    }
    if ((self->field_0x7a) == 0u)
    {
        eax = (self->field_0x7a);
    }
    else
    {
        eax = (self->field_0x7a);
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t17 = (YmFreeMem_prefixed(XI_CAST(unsigned char *, (*out_ecx)), eax, (pnx_esp - 0x8u), eax), 0u);
        t18 = (*out_edx);
        self->field_0x7a = (uint32_t)(0u);
;
        eax = t17;
        edx = t18;
    }
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_edx = edx;
    CMoTask_Destructor((uint32_t)(uintptr_t)(self), eax, pnx_esp, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
