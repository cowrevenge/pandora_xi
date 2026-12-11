/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10074f80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_fn_10074f80_10074f80.h"
#include "cmdf_COM_TARGNPC_100751b0.h"

uint32_t YmTask_fn_10074f80(uint32_t pnx_entry, struct YmTask *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x10074f97u: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(struct YmTask *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10074f97;
    case 0x10074f9eu: ecx = in_ecx; edx = in_edx; self = XI_CAST(struct YmTask *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10074f9e;
    case 0x10074fa2u: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(struct YmTask *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10074fa2;
    case 0x10074fa4u: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(struct YmTask *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10074fa4;
    case 0x10074fbfu: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(struct YmTask *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10074fbf;
    case 0x10074fc2u: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(struct YmTask *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10074fc2;
    case 0x10074ff4u: ecx = in_ecx; edx = in_edx; self = XI_CAST(struct YmTask *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10074ff4;
    case 0x10074ffau: ecx = in_ecx; edx = in_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10074ffa;
    default: break;
    }
E_10074f80:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (cmdf_COM_TARGNPC(0u, (uint32_t)(uintptr_t)(self), XI_CAST(unsigned char *, arg1), eax, (uint32_t)(uintptr_t)(self), edx, &pnx_callee_edx, &pnx_callee_esi), 0u);
    if ((int32_t)arg2 < 16)
    {
E_10074f9e:
        if ((int32_t)arg2 >= 0)
        {
            eax = arg2;
        }
        else
        {
E_10074fa2:
            eax = 0u;
        }
    }
    else
    {
E_10074f97:
        eax = 0xfu;
    }
E_10074fa4:
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0xd04u))) + (12));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t1));
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0xd04u))) + (12)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0xd04u))) + (12));
E_10074fbf:
        xi_st32(XI_PTR(unsigned char *, ecx) + (8), (uint32_t)(arg1));
    }
E_10074fc2:
    t2 = xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0xd04u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t2));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0xd04u))) + (12), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0x10075000u));
    xi_st8(XI_PTR(unsigned char *, arg1) + (32), (uint8_t)(1u));
    if (xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0xd04u)) != (self->field_0xd54))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0xd04u));
    }
    else
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0xd04u));
E_10074ff4:
        self->field_0xd54 = (uint32_t)(arg1);
;
    }
E_10074ffa:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return arg1;
    return eax;
}
