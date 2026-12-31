/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102705f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_obj_items_102705f0.h"
#include "sqMemPoolAlloc_10275da0.h"

void Mdl_obj_items(uint32_t param_1, uint32_t *param_2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_ecx = param_1;
*out_edx = (XI_GLOBAL(uint32_t, 0x1099aed0u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    int iVar3;
    iVar1 = (XI_GLOBAL(uint32_t, 0x1099aed0u)) + param_1 * 0xac;
    iVar2 = (uint32_t)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_2) + 88u)) * 0x14);
      if (0 < iVar2) {
        iVar2 = sqMemPoolAlloc(0u, 3686u, 1u, in_eax, 272309088u, 3686u, in_ebp, in_ebx, in_edi, in_esi, in_edi, in_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        xi_st32(XI_PTR(unsigned char *, iVar1) + (164), (uint32_t)(iVar2));
        if (iVar2 != 0) {
    iVar2 = (uint32_t)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_2) + 88u)));
          iVar3 = 0;
          xi_st32(XI_PTR(unsigned char *, iVar1) + (140), (uint32_t)(iVar2));
          if (0 < iVar2) {
            iVar2 = 0;
            do {
              iVar3 = iVar3 + 1;
              xi_st32(XI_PTR(unsigned char *, iVar2 + (int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1) + (164))), (uint32_t)(0));
              xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, iVar1) + (164)) + 4 + iVar2), (uint32_t)(0x3e4ccccd));
              xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, iVar1) + (164)) + 8 + iVar2), (uint32_t)(0x3e4ccccd));
              xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, iVar1) + (164)) + 0xc + iVar2), (uint32_t)(0x3e4ccccd));
              xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, iVar1) + (164)) + 0x10 + iVar2), (uint32_t)(0x3f800000));
              iVar2 = iVar2 + 0x14;
            } while (((int32_t)(iVar3) < (int32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1) + (140)))));
          }
        }
      }
      return;
/* COW_LIFTED END */
}
