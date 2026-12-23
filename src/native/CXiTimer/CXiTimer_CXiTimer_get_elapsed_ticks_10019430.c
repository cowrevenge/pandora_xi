/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10019430.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiTimer_CXiTimer_get_elapsed_ticks_10019430.h"

uint32_t CXiTimer_CXiTimer_get_elapsed_ticks(uint32_t pnx_entry, struct CXiTimer *self, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
;
    switch (pnx_entry)
    {
    case 0x10019441u: self = XI_CAST(struct CXiTimer *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10019441;
    default: break;
    }
E_10019430:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291acu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));   /* kernel32.dll!QueryPerformanceCounter */
E_10019441:
    t1 = xi_ld32(pnx_sp0 + (-8)) - (self->field_0x60) - (self->field_0x20);
    t2 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t1));
    t3 = xi_ld32(pnx_sp0 + (-4)) - (self->field_0x64) - (t2 < (self->field_0x60)) - (self->field_0x24) - (t2 - (self->field_0x60) < (self->field_0x20));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t3));
    *out_esi = in_esi;
    *out_edx = t3;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int64_t)cow_i64(t1, t3) / (double)(int64_t)(int64_t)(uintptr_t)(self->field_0x10)) * (XI_GLOBAL(double, 0x1032a110u))));
return (uint32_t)(uintptr_t)((self->field_0x24));
    return 0u;
}
