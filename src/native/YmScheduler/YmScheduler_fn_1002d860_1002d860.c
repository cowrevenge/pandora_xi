/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002d860.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmScheduler_fn_1002d860_1002d860.h"

uint32_t YmScheduler_fn_1002d860(uint32_t pnx_entry, struct YmScheduler *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x1002d869u: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1002d869;
    case 0x1002d870u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1002d870;
    case 0x1002d87eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1002d87e;
    default: break;
    }
E_1002d860:
    if (((self->field_0x32) & 0x7fu) != 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
E_1002d869:
        if ((self->field_0x5e) == 0u)
        {
            eax = in_eax;
            edx = in_edx;
        }
        else
        {
            ecx = (self->field_0x5e);
E_1002d870:
            *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
            *out_edx = in_edx;
            t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
            t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
            t3 = (*out_edx);
            self->field_0x5e = (uint32_t)(0u);
;
            eax = t2;
            edx = t3;
        }
    }
E_1002d87e:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}
