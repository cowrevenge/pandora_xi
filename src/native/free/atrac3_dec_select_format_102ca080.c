/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ca080.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_dec_select_format_102ca080.h"
#include "atrac3_dec_state_alloc_init_102cd350.h"

void atrac3_dec_select_format(uint32_t param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_ecx = param_1;
*out_ebx = 0u;
*out_eax = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    int iVar2;
    uint32_t uVar3;
    puVar1 = xi_ld32(XI_PTR(unsigned char *, param_1) + (36));
      uVar3 = 0;
      iVar2 = 0;
      do {
        if ((xi_ld32(XI_PTR(unsigned char *, param_1) + (12)) == xi_ld32(XI_PTR(unsigned char *, 0x103438d0u + 4u * (uint32_t)(iVar2)))) &&
           (xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) == xi_ld32(XI_PTR(unsigned char *, 0x10343890u + 4u * (uint32_t)(iVar2))))) break;
        iVar2 = iVar2 + 1;
      } while (iVar2 < 0x10);
      if (iVar2 == 0x10) {
        *out_eax = (uint32_t)(0xffffffff); return;
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, 0x10343890u + 4u * (uint32_t)(iVar2)))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, 0x103438d0u + 4u * (uint32_t)(iVar2)))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, 0x10343910u + iVar2 * 4)) + 4));
      xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(0x1000));
      xi_st32(XI_PTR(unsigned char *, param_1) + (40), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, 0x10343910u + iVar2 * 4))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (44), (uint32_t)(0x1000));
      iVar2 = atrac3_dec_state_alloc_init(0u, 0u, 2, xi_ld32(XI_PTR(unsigned char *, 0x10343850u + iVar2 * 4)), xi_ld32(XI_PTR(unsigned char *, 0x10343950u + iVar2 * 4)), (int)puVar1 + 0x1003U & 0xfffff000, in_ebp, in_ebx, in_edi, in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x14u), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
      if (iVar2 == 0) {
        uVar3 = 0x80000005;
      }
      xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(0));
      *out_eax = (uint32_t)(uVar3); return;
/* COW_LIFTED END */
}
