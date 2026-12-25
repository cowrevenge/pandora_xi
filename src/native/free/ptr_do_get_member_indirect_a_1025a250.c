/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025a250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ptr_do_get_member_indirect_a_1025a250.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgTextSubE_get_member_indirect_10258900.h"
#include "DmsgTextSubE_get_member_indirect_a_10258920.h"
#include "KaBuffData_ctor_1018d2b0.h"
#include "ptr_is_null_wrapper_1025a200.h"

void ptr_do_get_member_indirect_a(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1025a264u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1025a264;
    case 0x1025a2b0u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1025a2b0;
    default: break;
    }
E_1025a250:
    t1 = Allocator_Generic(0x24u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_1025a2b0;
    }
    eax = t1;
    edx = t2;
    esi = t1;
E_1025a264:
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(3u));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033ceccu));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t3 = (DmsgTextSubE_get_member_indirect(XI_CAST(uint32_t *, arg1), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t4 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(t3));
    *out_edx = t4;
    t5 = (DmsgTextSubE_get_member_indirect_a(XI_CAST(uint32_t *, arg1), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t6 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(t5));
    *out_edx = t6;
    t7 = (KaBuffData_ctor(esi + 0x14u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033ced0u));
    *out_edx = t8;
    pnx_esp = pnx_sp0_src - 0x8u;
    t9 = (uint32_t)(uintptr_t)((ptr_is_null_wrapper(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), esi, eax, in_edi, edx, esi, in_edi, (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t10 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t10;
    return;
L_1025a2b0: ;
E_1025a2b0:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t11 = (uint32_t)(uintptr_t)((ptr_is_null_wrapper(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, eax, in_edi, edx, esi, in_edi, (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t12 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t12;
    return;
}
