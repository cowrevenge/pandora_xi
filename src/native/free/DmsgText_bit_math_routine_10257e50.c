/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10257e50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_bit_math_routine_10257e50.h"
#include "operator_delete_10311bf0.h"

void DmsgText_bit_math_routine(unsigned char *self, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if (xi_ld32(self + (20)) == xi_ld32(self + (24)))
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_10257e95;
    }
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    ebp = xi_ld32(self + (24));
    esi = xi_ld32(self + (20));
L_10257e62: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        if (xi_ld8(XI_PTR(unsigned char *, eax) + (-1)) == 0u)
        {
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-1));
            eax = eax - 1u;
            goto L_10257e7c;
        }
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-1));
        eax = eax - 1u;
        if ((uint8_t)ecx == 0xffu) goto L_10257e7c;
        xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)((uint8_t)ecx - 1u)));
        ecx = (ecx & 0xffffff00u) | (uint8_t)((uint8_t)ecx - 1u);
    }
L_10257e85: ;
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(0u));
    if (esi + 0x10u != ebp)
    {
        esi = esi + 0x10u;
        goto L_10257e62;
    }
L_10257e95: ;
    t3 = xi_ld32(self + (20));
    *out_eax = t3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t4 = operator_delete(t3, (*out_eax));
    t5 = (*out_edx);
    xi_st32(self + (20), (uint32_t)(0u));
    xi_st32(self + (24), (uint32_t)(0u));
    xi_st32(self + (28), (uint32_t)(0u));
    t6 = xi_ld32(self + (4));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
    t7 = operator_delete(t6, (*out_eax));
    t8 = (*out_edx);
    xi_st32(self + (4), (uint32_t)(0u));
    xi_st32(self + (8), (uint32_t)(0u));
    xi_st32(self + (12), (uint32_t)(0u));
    *out_edx = t8;
    return;
L_10257e7c: ;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-16)));
    operator_delete(eax, (*out_eax));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
    goto L_10257e85;
}
