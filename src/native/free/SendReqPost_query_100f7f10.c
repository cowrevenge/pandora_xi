/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f7f10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SendReqPost_query_100f7f10.h"
#include "free_isctype_10315180_10315180.h"
#include "toupper_10313bb4.h"
#include "wng_print_100f7bc0.h"

uint32_t SendReqPost_query(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx = (*out_edx);
    uint32_t t1;
    uint32_t t10;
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
    case 0x100f7f19u: in_eax = (*out_eax); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f7f19;
    case 0x100f7f2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f7f2d;
    case 0x100f7f56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f7f56;
    case 0x100f7f67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f7f67;
    case 0x100f7f77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f7f77;
    case 0x100f7f7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f7f7b;
    case 0x100f7f8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f7f8a;
    case 0x100f7f8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f7f8f;
    default: break;
    }
E_100f7f10:
    if (arg1 == 0u)
    {
        eax = in_eax;
        goto L_100f7f8f;
    }
E_100f7f19:
    *out_eax = in_eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = wng_print(XI_CAST(unsigned char *, (*out_ecx)), 0xffffffffu, 0xcu, 0xffffffffu, 0xffffffffu, edx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    if (t1 == 0u)
    {
        eax = t1;
        goto L_100f7f8f;
    }
    eax = t1;
E_100f7f2d:
    xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    xi_st32(XI_PTR(unsigned char *, eax) + (24), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    xi_st32(XI_PTR(unsigned char *, eax) + (28), (uint32_t)(t4));
    xi_st8(XI_PTR(unsigned char *, eax) + (31), (uint8_t)(0u));
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x103d023cu)) <= 1)
    {
        edi = eax + 0x10u;
E_100f7f67:
        eax = xi_ld8(XI_PTR(unsigned char *, xi_ld8(XI_PTR(unsigned char *, edi) + (0)) * 2u + (XI_GLOBAL(uint32_t, 0x103d0030u)))) & 2u;
        ecx = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        edx = (XI_GLOBAL(uint32_t, 0x103d0030u));
    }
    else
    {
        ecx = eax + 0x10u;
        edx = t4;
        edi = eax + 0x10u;
E_100f7f56:
        *out_eax = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        *out_edx = edx;
        t5 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t6 = free_isctype_10315180(0u, XI_CAST(unsigned char *, ecx), t5, in_ebx, edi, edx, in_esi, in_ebp, in_ebx, edi, in_esi, (pnx_esp - 0x10u), t5, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        eax = t6;
        ecx = t7;
        edx = t8;
    }
E_100f7f77:
    if (eax != 0u)
    {
E_100f7f7b:
        *out_eax = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        t9 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t10 = toupper(XI_CAST(unsigned char *, ecx), t9, 0u, ecx, edi, edx, 0u, (*out_eax), edx, t9, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)t10));
        eax = t10;
    }
E_100f7f8a:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (eax & 0xffffff00u) | 1u;
L_100f7f8f: ;
E_100f7f8f:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax & 0xffffff00u;
    return eax;
}
