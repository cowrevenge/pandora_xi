/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10092710.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_fn_10092710_10092710.h"

void XiAtelBuff_fn_10092710(uint32_t pnx_entry, struct XiAtelBuff *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_esi)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x1009271fu: in_eax = machine_eax; ecx = in_ecx; self = XI_CAST(struct XiAtelBuff *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1009271f;
    case 0x10092729u: eax = machine_eax; ecx = in_ecx; self = XI_CAST(struct XiAtelBuff *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10092729;
    case 0x1009273au: eax = machine_eax; ecx = in_ecx; self = XI_CAST(struct XiAtelBuff *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1009273a;
    case 0x1009275eu: eax = machine_eax; ecx = in_ecx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1009275e;
    default: break;
    }
E_10092710:
    if (((self->field_0x134) & 0x40000u) == 0u)
    {
        eax = in_eax;
    }
    else
    {
E_1009271f:
        if ((self->field_0xcc) == 0u)
        {
            eax = in_eax;
        }
        else
        {
            ecx = (self->field_0xcc);
E_10092729:
            *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
            t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
            t2 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
            self->field_0xcc = (uint32_t)(0u);
;
            eax = t2;
        }
E_1009273a:
        xi_st32(XI_PTR(unsigned char *, (self->field_0xa0)) + (1936), (uint32_t)(0u));
        self->field_0xcc = (uint32_t)(0u);
;
        self->field_0x134 = (uint32_t)((self->field_0x134) & 0xfffbffffu);
;
    }
E_1009275e:
    *out_esi = in_esi;
    return;
}
