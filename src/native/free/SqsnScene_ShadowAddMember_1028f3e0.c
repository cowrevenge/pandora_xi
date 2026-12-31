/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028f3e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsnScene_ShadowAddMember_1028f3e0.h"
#include "sqMemRealloc_10275eb0.h"

void SqsnScene_ShadowAddMember(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax = (*out_eax);
    uint32_t edi = in_edi;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
    switch (pnx_entry)
    {
    case 0x1028f419u: eax = (*out_eax); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1028f419;
    default: break;
    }
E_1028f3e0:
    t1 = xi_ld32(XI_PTR(unsigned char *, arg2 * 0x30u + xi_ld32(XI_PTR(unsigned char *, arg1) + (64)) + 4u)) + 1u;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg2 * 0x30u + xi_ld32(XI_PTR(unsigned char *, arg1) + (64)) + 8u));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (64));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg2 * 0x30u + xi_ld32(XI_PTR(unsigned char *, arg1) + (64)) + 4u));
    xi_st32(XI_PTR(unsigned char *, arg2 * 0x30u + t3 + 4u), (uint32_t)(t1));
    *out_eax = t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t5 = sqMemRealloc(0u, XI_CAST(unsigned char *, t1 * 4u), 0x2c2u, t1 * 4u, 0x103ba694u, 0x2c2u, eax, in_ebp, in_ebx, edi, in_edx, esi, in_ebp, in_ebx, edi, esi, (pnx_esp - 0x14u), t2, t1 * 4u, 0x103ba694u, 0x2c2u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    eax = t5;
    esi = arg2 * 0x30u + t3;
    edi = t4;
E_1028f419:
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(eax));
    xi_st32(XI_PTR(unsigned char *, eax + edi * 4u), (uint32_t)(arg3));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
