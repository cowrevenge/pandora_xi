/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10019550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiTimerLow_CXiTimerLow_GetFrameRate_10019550.h"

void CXiTimerLow_CXiTimerLow_GetFrameRate(uint32_t pnx_entry, struct CXiTimerLow *self, uint32_t in_eax, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
double d2;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x10019568u: eax = in_eax; edx = (*out_edx); self = XI_CAST(struct CXiTimerLow *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10019568;
    case 0x1001956du: eax = in_eax; edx = (*out_edx); self = XI_CAST(struct CXiTimerLow *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1001956d;
    default: break;
    }
E_10019550:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329400u)), 0x10u, 0u, 0u, 0u, 0u);   /* winmm.dll!timeGetTime */
    if (t1 - (self->field_0x1c) != (self->field_0xc))
    {
        eax = t1 - (self->field_0x1c) - (self->field_0xc);
        edx = (self->field_0x1c);
    }
    else
    {
        edx = (self->field_0x1c);
E_10019568:
        eax = 1u;
    }
E_1001956d:
    d2 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10329cd8u)) / (double)(int64_t)cow_i64(eax, 0u));
    self->field_0x4 = (float)((float)d2);
;
    *out_esi = in_esi;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, d2);
    return;
}
