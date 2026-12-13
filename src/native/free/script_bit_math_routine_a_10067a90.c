/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10067a90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_bit_math_routine_a_10067a90.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"

uint32_t script_bit_math_routine_a(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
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
    case 0x10067a9bu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10067a9b;
    case 0x10067aa4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10067aa4;
    case 0x10067abdu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10067abd;
    case 0x10067aceu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10067ace;
    default: break;
    }
E_10067a90:
    if (xi_ld32(self + (8)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (8));
E_10067a9b:
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        operator_delete(eax, in_eax);
        t1 = in_ecx;
        t2 = machine_edx;
        ecx = t1;
        edx = t2;
    }
E_10067aa4:
    *out_eax = arg1 + 1u;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    t3 = Allocator_Generic(arg1 + 1u, in_eax, edx, &pnx_callee_edx);
    xi_st32(self + (8), (uint32_t)(t3));
    if ((int32_t)arg1 <= 0)
    {
        eax = 0u;
        goto L_10067ace;
    }
    eax = 0u;
L_10067abd: ;
E_10067abd:
    xi_st8(XI_PTR(unsigned char *, eax + xi_ld32(self + (8))), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + xi_ld32(self + (4))))));
    if ((int32_t)(eax + 1u) < (int32_t)arg1)
    {
        eax = eax + 1u;
        goto L_10067abd;
    }
    eax = eax + 1u;
L_10067ace: ;
E_10067ace:
    t4 = xi_ld32(self + (8));
    xi_st8(XI_PTR(unsigned char *, eax + t4), (uint8_t)(0u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t4;
    return xi_ld32(self + (8));
    return eax;
}
