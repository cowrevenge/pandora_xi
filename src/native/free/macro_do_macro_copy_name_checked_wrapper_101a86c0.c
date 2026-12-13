/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a86c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "macro_do_macro_copy_name_checked_wrapper_101a86c0.h"
#include "macro_copy_name_checked_wrapper_101a85d0.h"
#include "macro_do_macro_copy_name_checked_wrapper_inner_step_101a8610.h"

uint32_t macro_do_macro_copy_name_checked_wrapper(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x101a86d7u: eax = in_eax; ecx = in_ecx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101a86d7;
    case 0x101a86e8u: eax = in_eax; ecx = in_ecx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101a86e8;
    case 0x101a86f3u: eax = in_eax; ecx = in_ecx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101a86f3;
    case 0x101a86f8u: eax = in_eax; ecx = in_ecx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101a86f8;
    case 0x101a8702u: eax = in_eax; ecx = in_ecx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101a8702;
    case 0x101a870bu: eax = in_eax; ecx = in_ecx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101a870b;
    default: break;
    }
E_101a86c0:
    ecx = 0u;
    loc_4 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(self + (1644)));
L_101a86d7: ;
E_101a86d7:
    if (xi_ld8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint8_t)loc_4 * 2u + 0x644u)) == 0xffu)
    {
        edi = loc_4;
        goto L_101a870b;
    }
    eax = (uint8_t)loc_4;
    edi = loc_4;
E_101a86e8:
    if (xi_ld8(XI_PTRP(unsigned char *, eax * 2u + (uint32_t)(uintptr_t)(self) + 0x645u)) == 0xffu) goto L_101a870b;
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, eax * 2u + (uint32_t)(uintptr_t)(self) + 0x645u));
E_101a86f3:
    if ((int32_t)ecx >= 19) goto L_101a870b;
E_101a86f8:
    if ((int32_t)(ecx + 1u) < 20)
    {
        ecx = ecx + 1u;
        loc_4 = (loc_4 & 0xffffff00u) | (uint8_t)eax;
        goto L_101a86d7;
    }
    loc_4 = (loc_4 & 0xffffff00u) | (uint8_t)eax;
E_101a8702:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = 0xffu;
    return 0u;
L_101a870b: ;
E_101a870b:
    t1 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + (uint8_t)edi * 0x50u + 4u);
    *out_edx = arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    (macro_copy_name_checked_wrapper(t1, arg1, eax, 0u, (uint8_t)edi * 0x50u, edi, 0u), 0u);
    t2 = in_edx;
    *out_eax = arg2;
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)(macro_do_macro_copy_name_checked_wrapper_inner_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, arg2, arg2, &pnx_callee_edx));
    t4 = in_edx;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t4;
    return ~-((uint8_t)((uint8_t)t3 - 1u) != 0u) & t1;
    return eax;
}
