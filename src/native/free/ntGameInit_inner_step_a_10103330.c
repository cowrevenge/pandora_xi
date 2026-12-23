/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10103330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntGameInit_inner_step_a_10103330.h"

void ntGameInit_inner_step_a(uint32_t pnx_entry, uint32_t arg1, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
    switch (pnx_entry)
    {
    case 0x10103370u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10103370;
    case 0x1010337bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1010337b;
    case 0x10103399u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10103399;
    default: break;
    }
E_10103330:
    edi = arg1;
    eax = 0u;
    ecx = 0x38u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t1 = (XI_GLOBAL(uint32_t, 0x10329480u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0x526cu));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, arg1) + (28), (uint8_t)(0u));
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t1), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0x47dcu);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    edi = t1;
E_10103370:
    xi_st16(XI_PTR(unsigned char *, arg1) + (30), (uint16_t)((uint16_t)eax));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0x479du);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_1010337b:
    xi_st16(XI_PTR(unsigned char *, arg1) + (32), (uint16_t)((uint16_t)eax));
    xi_st32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (208), (uint32_t)(0x190u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t8 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0xd354u);
    eax = t8;
E_10103399:
    xi_st16(XI_PTR(unsigned char *, arg1) + (212), (uint16_t)((uint16_t)eax));
    xi_st16(XI_PTR(unsigned char *, arg1) + (214), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, arg1) + (216), (uint16_t)(0u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
