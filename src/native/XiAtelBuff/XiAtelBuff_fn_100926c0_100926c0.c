/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100926c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_fn_100926c0_100926c0.h"

uint32_t XiAtelBuff_fn_100926c0(uint32_t pnx_entry, struct XiAtelBuff *self, uint32_t in_eax, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x100926cfu: in_eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiAtelBuff *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100926cf;
    case 0x100926d9u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiAtelBuff *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100926d9;
    case 0x100926eau: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiAtelBuff *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100926ea;
    case 0x1009270eu: eax = (*out_eax); ecx = (*out_ecx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1009270e;
    default: break;
    }
E_100926c0:
    if (((self->field_0x134) & 0x80000u) == 0u)
    {
        eax = in_eax;
    }
    else
    {
E_100926cf:
        if ((self->field_0xd0) == 0u)
        {
            eax = in_eax;
        }
        else
        {
            ecx = (self->field_0xd0);
E_100926d9:
            *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
            t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
            t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
            self->field_0xd0 = (uint32_t)(0u);
;
            eax = t2;
        }
E_100926ea:
        xi_st32(XI_PTR(unsigned char *, (self->field_0xa0)) + (1940), (uint32_t)(0u));
        self->field_0xd0 = (uint32_t)(0u);
;
        self->field_0x134 = (uint32_t)((self->field_0x134) & 0xfff7ffffu);
;
    }
E_1009270e:
    *out_esi = in_esi;
    return eax;
}
