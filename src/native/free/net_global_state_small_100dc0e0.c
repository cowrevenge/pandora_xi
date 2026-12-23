/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dc0e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "net_global_state_small_100dc0e0.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t net_global_state_small(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
double d3;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
    switch (pnx_entry)
    {
    case 0x100dc108u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100dc108;
    default: break;
    }
E_100dc0e0:
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10492e10u))) + (16));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t2 = (XI_GLOBAL(uint32_t, 0x10492e10u));
    d3 = xi_fr(pnx_fcw, (double)(int64_t)cow_i64(t1, 0u) * (double)(XI_GLOBAL(float, 0x10331810u)));
    xi_fpush(pnx_st, pnx_top, d3);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t4 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    esi = t2;
E_100dc108:
    *out_esi = in_esi;
    *out_edx = edx;
    return (eax & 0xffff0000u) | (uint16_t)(((ecx & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (12)) * 0x3cu)) - eax);
    return eax;
}
