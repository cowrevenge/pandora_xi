/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100efda0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcPolChrIndexGetByIx_100efda0.h"
#include "gcPolChrIndexGet_100efdf0.h"

uint32_t gcPolChrIndexGetByIx(uint32_t param_1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_ecx = param_1;
*out_edx = 0u;
*out_ecx = (XI_GLOBAL(uint32_t, 0x104df770u));
*out_ecx = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint8_t uVar2;
    uVar2 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x1382f + param_1 * 0x8c));
      iVar1 = (XI_GLOBAL(uint32_t, 0x104df770u)) + param_1 * 0x8c;
      return (uint32_t)(gcPolChrIndexGet(0u, xi_ld32(XI_PTR(unsigned char *, iVar1) + (79908)), (uint32_t)((uint32_t)(((uint32_t)(uVar2) & 0xffu) << 16 | ((uint32_t)(xi_ld16((uint32_t)(iVar1 + 0x1382a))) & 0xffffu))), (uint32_t)((uint32_t)(((uint32_t)(uVar2) & 0xffu) << 16 | ((uint32_t)(xi_ld16((uint32_t)(iVar1 + 0x13828))) & 0xffffu))), (uint32_t)(((uint32_t)(uVar2) & 0xffu) << 16 | ((uint32_t)(xi_ld16(XI_PTR(unsigned char *, iVar1) + (79912))) & 0xffffu)), in_ebx, in_edi, (*out_edx), in_esi, in_edi, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
/* COW_LIFTED END */
}
