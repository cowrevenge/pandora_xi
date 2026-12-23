/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002b640.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyModel_virtual_call_small_1002b640.h"
#include "CYyModel_bit_math_small_1002b600.h"

uint32_t CYyModel_virtual_call_small(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
    switch (pnx_entry)
    {
    case 0x1002b64fu: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1002b64f;
    case 0x1002b655u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1002b655;
    default: break;
    }
E_1002b640:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = (uint32_t)(uintptr_t)((CYyModel_bit_math_small((uint32_t)(uintptr_t)(self), arg1, (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        goto L_1002b655;
    }
    eax = t1;
    edx = t2;
E_1002b64f:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_1002b655: ;
E_1002b655:
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (4));
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t3));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0u));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    *out_edx = t3;
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), 1u);
    t6 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t6;
    return (t5 & 0xffffff00u) | 1u;
    return eax;
}
