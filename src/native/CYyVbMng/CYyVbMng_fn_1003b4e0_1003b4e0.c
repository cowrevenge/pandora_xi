/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003b4e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyVbMng_fn_1003b4e0_1003b4e0.h"

void CYyVbMng_fn_1003b4e0(uint32_t pnx_entry, struct CYyVbMng *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t *out_esi)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    ;
    switch (pnx_entry)
    {
    case 0x1003b4f0u: eax = in_eax; self = XI_CAST(struct CYyVbMng *, in_ecx); edx = in_edx; esi = in_esi; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1003b4f0;
    case 0x1003b4f4u: eax = in_eax; self = XI_CAST(struct CYyVbMng *, in_ecx); edx = in_edx; esi = in_esi; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1003b4f4;
    case 0x1003b4fdu: eax = in_eax; edx = in_edx; esi = in_esi; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1003b4fd;
    case 0x1003b4ffu: eax = in_eax; self = XI_CAST(struct CYyVbMng *, in_ecx); edx = in_edx; esi = in_esi; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1003b4ff;
    case 0x1003b506u: eax = in_eax; self = XI_CAST(struct CYyVbMng *, in_ecx); edx = in_edx; esi = in_esi; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1003b506;
    case 0x1003b50eu: eax = in_eax; self = XI_CAST(struct CYyVbMng *, in_ecx); edx = in_edx; esi = in_esi; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1003b50e;
    case 0x1003b518u: eax = in_eax; edx = in_edx; esi = in_esi; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1003b518;
    default: break;
    }
E_1003b4e0:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047b978u))) + (8)) == 0u) goto L_1003b518;
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047b978u))) + (8));
    edx = 0u;
    esi = (XI_GLOBAL(uint32_t, 0x1047b978u));
L_1003b4f0: ;
E_1003b4f0:
    if (eax == self) goto L_1003b4ff;
E_1003b4f4:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 0u)
    {
        edx = eax;
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        goto L_1003b4f0;
    }
E_1003b4fd:
    return;
L_1003b4ff: ;
E_1003b4ff:
    if (edx != 0u)
    {
        eax = ((uint32_t)(uintptr_t)self->field_0x8);
        goto L_1003b50e;
    }
    eax = ((uint32_t)(uintptr_t)self->field_0x8);
E_1003b506:
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(eax));
    self->field_0x8 = (void *)(uintptr_t)(edx);
;
    return;
L_1003b50e: ;
E_1003b50e:
    xi_st32(XI_PTR(unsigned char *, edx) + (8), (uint32_t)(eax));
    self->field_0x8 = (void *)(uintptr_t)(0u);
;
L_1003b518: ;
E_1003b518:
    return;
}
