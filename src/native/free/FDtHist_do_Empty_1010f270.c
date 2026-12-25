/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010f270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtHist_do_Empty_1010f270.h"
#include "GNString_Empty_101094d0.h"
#include "GNString_set__rec_const_wrapper_10109160.h"
#include "NetCellFont_Release_101090a0.h"
#include "std_string_assign_cstr_101093b0.h"

uint32_t FDtHist_do_Empty(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
uint32_t eax;
    uint32_t ebx;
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
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x1cu);
    (GNString_Empty(0u, XI_CAST(unsigned char *, arg1), 0u, in_eax, in_edi, (*out_edx), esi, in_edi, esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t1 = (*out_edx);
    edx = t1;
    ebx = 0u;
    esi = xi_ld32(self + (52));
L_1010f28a: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u) goto L_1010f2e6;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) == 0u) goto L_1010f2e6;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    if ((uint16_t)ebx != 0u)
    {
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x1036bf6cu));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x14u;
        (std_string_assign_cstr(XI_CAST(unsigned char *, arg1), 0x1036bf6cu, 0u, eax, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t2 = (*out_edx);
        edx = t2;
    }
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (4))) + (4));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t3));
    *out_ebx = ebx;
    *out_eax = t3;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t4 = (GNString_set__rec_const_wrapper((uint32_t)(pnx_sp0_src + (uint32_t)(-8)), t3, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t5 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t4) + (4)) == 0u)
    {
        edx = t5;
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t4) + (4));
        edx = t5;
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    }
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t6 = (std_string_assign_cstr(XI_CAST(unsigned char *, arg1), eax, 0u, eax, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_edx);
    *out_edx = t7;
    (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), edx, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) == 0u)
    {
        edx = t8;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        edx = t8;
        esi = eax;
    }
    ebx = ebx + 1u;
    goto L_1010f28a;
L_1010f2e6: ;
    *out_ebx = in_ebx;
    return arg1;
    return eax;
}
