/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100efda0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcPolChrIndexGetByIx_100efda0.h"
#include "gcPolChrIndexGet_100efdf0.h"

uint32_t gcPolChrIndexGetByIx(uint32_t param_1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    t1 = xi_ld16(XI_PTR(unsigned char *, param_1 * 0x8cu + (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x13828u)) + ((uint32_t)xi_ld8(XI_PTR(unsigned char *, param_1 * 0x8cu + (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x1382fu)) << 0x10u);
    t2 = (t1 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, param_1 * 0x8cu + (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x1382au));
    t3 = xi_ld32(XI_PTR(unsigned char *, param_1 * 0x8cu + (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x13824u));
    { pnx_callee_eax = reg_eax; gcPolChrIndexGet(0u, t3, t2, t1, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_edi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    return reg_eax;
}
