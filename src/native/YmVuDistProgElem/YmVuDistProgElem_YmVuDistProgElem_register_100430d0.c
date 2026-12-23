/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100430d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmVuDistProgElem_YmVuDistProgElem_register_100430d0.h"
#include "RegisterWithProcessor_10045d40.h"
#include "YmElem_DrawScreenDistortion_100426f0.h"

void YmVuDistProgElem_YmVuDistProgElem_register(uint32_t pnx_entry, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x100430dcu: in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100430dc;
    default: break;
    }
E_100430d0:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (RegisterWithProcessor(0u, XI_CAST(unsigned char *, arg3), in_df, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
E_100430dc:
    xi_st32(XI_PTR(unsigned char *, arg3) + (208), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    xi_st32(XI_PTR(unsigned char *, arg3) + (212), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
    xi_st32(XI_PTR(unsigned char *, arg3) + (216), (uint32_t)(t2));
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_esi = in_esi;
    *out_edx = t1;
    YmElem_DrawScreenDistortion(0u, XI_CAST(unsigned char *, arg3), in_df, in_ebp, in_ebx, in_edi, in_esi, in_fswx, in_ebx, in_edi, in_esi, pnx_esp, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), (uint32_t *)(uintptr_t)(out_esi)); return;
}
