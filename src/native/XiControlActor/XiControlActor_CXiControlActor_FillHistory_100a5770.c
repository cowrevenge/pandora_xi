/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a5770.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_CXiControlActor_FillHistory_100a5770.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"

void XiControlActor_CXiControlActor_FillHistory(uint32_t pnx_entry, struct XiControlActor *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x100a5785u: eax = in_eax; edx = machine_edx; self = XI_CAST(struct XiControlActor *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100a5785;
    case 0x100a5790u: eax = in_eax; edx = machine_edx; self = XI_CAST(struct XiControlActor *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100a5790;
    case 0x100a5795u: eax = in_eax; edx = machine_edx; self = XI_CAST(struct XiControlActor *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100a5795;
    case 0x100a57afu: eax = in_eax; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100a57af;
    default: break;
    }
E_100a5770:
    self->field_0x8 = (uint32_t)(0u);
;
    edx = in_edx;
    edi = 4u;
L_100a5785: ;
E_100a5785:
    if ((int32_t)((self->field_0x8) & 0x80000003u) >= 0)
    {
        eax = (self->field_0x8) & 0x80000003u;
    }
    else
    {
        eax = (self->field_0x8) & 0x80000003u;
E_100a5790:
        eax = (eax - 1u | 0xfffffffcu) + 1u;
    }
E_100a5795:
    t1 = eax * 0xcu + (uint32_t)(uintptr_t)(self) + 0xcu;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, t1), arg1, eax, edx, &pnx_callee_eax, &pnx_callee_edx);
    t2 = machine_edx;
    t3 = (self->field_0x8) + 1u;
    self->field_0x8 = (uint32_t)(t3);
;
    if (edi != 1u)
    {
        edx = t2;
        edi = edi - 1u;
        goto L_100a5785;
    }
    edx = t2;
E_100a57af:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
