/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10019300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiTimer_CXiTimer_start_high_resolution_10019300.h"

void CXiTimer_CXiTimer_start_high_resolution(uint32_t pnx_entry, struct CXiTimer *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10019313u: self = XI_CAST(struct CXiTimer *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10019313;
    default: break;
    }
E_10019300:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291acu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));   /* kernel32.dll!QueryPerformanceCounter */
E_10019313:
    t1 = xi_ld32(pnx_sp0 + (-8));
    t2 = xi_ld32(pnx_sp0 + (-4));
    t3 = (self->field_0x20);
    t4 = (self->field_0x24);
    self->field_0x20 = (uint32_t)(t1);
;
    t5 = t1 + (self->field_0x40) - t3 - (self->field_0x60);
    t6 = (self->field_0x44);
    t7 = (self->field_0x64);
    t8 = (self->field_0x60);
    t9 = (self->field_0x40);
    self->field_0x40 = (uint32_t)(t5);
;
    t10 = t6 + t2 - t4 - (t1 < t3) - t7 - (t1 - t3 < t8) + (t1 + t9 - t3 - t8 < t9);
    self->field_0x44 = (uint32_t)(t10);
;
    self->field_0x24 = (uint32_t)(t2);
;
    self->field_0x50 = (uint32_t)(0u);
;
    self->field_0x54 = (uint32_t)(0u);
;
    self->field_0x60 = (uint32_t)(0u);
;
    self->field_0x64 = (uint32_t)(0u);
;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
