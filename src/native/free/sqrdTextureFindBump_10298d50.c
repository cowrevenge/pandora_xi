/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10298d50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqrdTextureFindBump_10298d50.h"
#include "SqimImage_in_file_sqimImage_c_10298730.h"
#include "sq_debug_printf_102858b0.h"
#include "sqimImageNew_102984d0.h"

void sqrdTextureFindBump(uint32_t *param_1, uint32_t param_2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    int iVar2;
    uint32_t uVar3;
    iVar2 = (sqimImageNew(in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      cVar1 = SqimImage_in_file_sqimImage_c(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), iVar2, param_2, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0xcu), iVar2, param_2, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      if (cVar1 == '\0') {
        *out_eax = sq_debug_printf(0x103bbe80u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        *out_eax = (uint32_t)(0xffffffff); return;
      }
      *(uint32_t *)((char *)(param_1) + 28u) = (uint32_t)(iVar2);
;
      if ((XI_GLOBAL(uint32_t, 0x103bbde0u)) != '\0') {
        uVar3 = pnx_gcall_at(pnx_esp, 0x10281850u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, iVar2) + (28))), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, iVar2) + (32))), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, iVar2) + (36))), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, iVar2) + (40))), 0u);
        *(uint32_t *)((char *)(param_1) + 20u) = (uint32_t)(uVar3);
;
      }
      *(uint32_t *)((char *)(param_1) + 32u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 32u)) | 1);
;
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
