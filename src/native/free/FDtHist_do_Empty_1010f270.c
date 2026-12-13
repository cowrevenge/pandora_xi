/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010f270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtHist_do_Empty_1010f270.h"
#include "GNString_Empty_101094d0.h"
#include "GNString_set__rec_const_wrapper_10109160.h"
#include "NetCellFont_Release_101090a0.h"
#include "std_string_assign_cstr_101093b0.h"

uint32_t FDtHist_do_Empty(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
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
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-20)));
    (GNString_Empty(0u, XI_CAST(unsigned char *, arg1), 0u, in_eax, arg1, in_edi, machine_edx, esi, in_eax, in_edi, machine_edx, esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t1 = machine_edx;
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
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        (std_string_assign_cstr(XI_CAST(unsigned char *, arg1), 0x1036bf6cu, 0u, eax, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t2 = machine_edx;
        edx = t2;
    }
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (4))) + (4));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t3));
    *out_ebx = ebx;
    *out_eax = t3;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t4 = (GNString_set__rec_const_wrapper((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), t3, eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), edx, &pnx_callee_eax), 0u);
    t5 = machine_edx;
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
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t6 = (std_string_assign_cstr(XI_CAST(unsigned char *, arg1), eax, 0u, eax, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t7 = machine_edx;
    *out_edx = t7;
    (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t8 = machine_edx;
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
