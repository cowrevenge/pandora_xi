/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10106f40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "search_send_request_common_inner_step_10106f40.h"
#include "FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_10104f00.h"

void search_send_request_common_inner_step(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = (*out_edx);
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
    case 0x10106f65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10106f65;
    case 0x10106f73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10106f73;
    case 0x10106f81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10106f81;
    case 0x10106f8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10106f8e;
    case 0x10106f94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10106f94;
    case 0x10106f9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10106f9a;
    case 0x10106fa8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10106fa8;
    case 0x10106fb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10106fb8;
    case 0x10106fc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10106fc1;
    default: break;
    }
E_10106f40:
    *out_eax = arg3;
    *out_edx = arg4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

    t1 = (FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo(arg2, XI_CAST(unsigned char *, arg1), arg2, arg3, arg4, arg5, arg6, in_edi, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x20u), arg1, arg6, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10106f65:
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (78)) & 4u) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (78));
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (78));
E_10106f73:
        *out_eax = eax;
        *out_edx = arg1 + 0x6cu;
        pnx_esp = pnx_sp0_src - 0x8u;

        t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(arg8), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg7), (uint32_t)(uintptr_t)(arg1 + 0x6cu), 0xc8u);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
E_10106f81:
        xi_st16(XI_PTR(unsigned char *, arg1) + (104), (uint16_t)((uint16_t)eax));
        if ((uint16_t)eax > 0xc8u)
        {
E_10106f8e:
            xi_st16(XI_PTR(unsigned char *, arg1) + (104), (uint16_t)(0xc8u));
        }
    }
E_10106f94:
    t7 = xi_ld8(XI_PTR(unsigned char *, arg1) + (78));
    if ((t7 & 8u) != 0u)
    {
E_10106f9a:
        *out_eax = arg1 + 0x390u;
        pnx_esp = pnx_sp0_src - 0x8u;

        t8 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(arg9), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg7), (uint32_t)(uintptr_t)(arg1 + 0x390u), 0x40u);
        eax = t8;
E_10106fa8:
        xi_st16(XI_PTR(unsigned char *, arg1) + (908), (uint16_t)((uint16_t)eax));
        if ((uint16_t)eax > 0x40u)
        {
E_10106fb8:
            xi_st16(XI_PTR(unsigned char *, arg1) + (908), (uint16_t)(0x40u));
        }
    }
E_10106fc1:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
