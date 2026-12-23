/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10070ae0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoProcessor_fn_10070ae0_10070ae0.h"

uint32_t CMoProcessor_fn_10070ae0(uint32_t pnx_entry, struct CMoProcessor *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t10;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10070b6cu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct CMoProcessor *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10070b6c;
    case 0x10070b73u: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10070b73;
    default: break;
    }
E_10070ae0:
    d1 = xi_fr(pnx_fcw, sin((double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0))));
    self->field_0x868 = (float)((float)d1);
;
    self->field_0x874 = (float)((float)-d1);
;
    d2 = xi_fr(pnx_fcw, cos((double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0))));
    self->field_0x878 = (float)((float)d2);
;
    self->field_0x864 = (float)((float)d2);
;
    d3 = xi_fr(pnx_fcw, cos((double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4))));
    self->field_0x8b8 = (float)((float)d3);
;
    self->field_0x890 = (float)((float)d3);
;
    d4 = xi_fr(pnx_fcw, sin((double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4))));
    self->field_0x8b0 = (float)((float)d4);
;
    self->field_0x898 = (float)((float)-d4);
;
    d5 = xi_fr(pnx_fcw, cos((double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8))));
    self->field_0x8e4 = (float)((float)d5);
;
    self->field_0x8d0 = (float)((float)d5);
;
    d6 = xi_fr(pnx_fcw, sin((double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8))));
    self->field_0x8d4 = (float)((float)d6);
;
    self->field_0x8e0 = (float)((float)-d6);
;
    *out_eax = (uint32_t)(uintptr_t)(self) + 0x850u;
    *out_edx = (uint32_t)(uintptr_t)(self) + 0x8d0u;
    t7 = ((uint32_t)(uintptr_t)self->field_0x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    t8 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (36))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8d0u)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x890u)));
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
    edi = t7;
E_10070b6c:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (36))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x850u)));
    t10 = (*out_edx);
    edx = t10;
E_10070b73:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return arg1;
    return eax;
}
