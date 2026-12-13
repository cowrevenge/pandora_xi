/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102381a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwNameMenu_CIwNameMenu_dtor_102381a0.h"
#include "CTkObject_dtor_10126330.h"

void CIwNameMenu_CIwNameMenu_dtor(uint32_t pnx_entry, struct CIwNameMenu *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x102381b0u: eax = machine_eax; ecx = in_ecx; in_edx = machine_edx; self = XI_CAST(struct CIwNameMenu *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102381b0;
    case 0x102381b7u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(struct CIwNameMenu *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102381b7;
    default: break;
    }
E_102381a0:
    t1 = (self->field_0x30);
    self->field_0x0 = (void *)(uintptr_t)(0x1033c818u);
;
    if (t1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = t1;
E_102381b0:
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = in_edx;
        t2 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t3 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (12))))(ecx, 1u);
        t4 = machine_edx;
        eax = t3;
        edx = t4;
    }
E_102381b7:
    self->field_0x0 = (void *)(uintptr_t)(0x10333360u);
;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_esi = in_esi;
    *out_edx = edx;
    CTkObject_dtor(); return;
    return;
}
