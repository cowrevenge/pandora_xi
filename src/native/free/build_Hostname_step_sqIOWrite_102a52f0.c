/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a52f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "build_Hostname_step_sqIOWrite_102a52f0.h"
#include "build_Hostname_step_sqIOWrite_step_sqIOWrite_102b3d90.h"
#include "sqIOWrite_10292200.h"

void build_Hostname_step_sqIOWrite(uint32_t param_1, uint32_t param_2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    int iVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    int iVar8;
    *out_eax = sqIOWrite(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), param_1 + 0x20, 4, 1, param_2, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      iVar1 = sqIOWrite(0u, XI_CAST(unsigned char *, 0u), (in_edi + 36u), param_1 + 0x24, 4, 1, param_2, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      iVar2 = sqIOWrite(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), param_1 + 0x28, 4, 1, param_2, in_ebp, in_ebx, in_edi, (in_edi + 40u), in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      iVar3 = sqIOWrite(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), param_1 + 0x2c, 4, 1, param_2, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      iVar4 = sqIOWrite(0u, XI_CAST(unsigned char *, 0u), (in_edi + 48u), (in_edi + 48u), 1u, 1u, in_esi, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      iVar5 = sqIOWrite(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), param_1 + 0x34, 4, 1, param_2, in_ebp, in_ebx, in_edi, (in_edi + 52u), in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      iVar6 = sqIOWrite(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), param_1 + 0x38, 4, 1, param_2, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      iVar7 = sqIOWrite(0u, XI_CAST(unsigned char *, 0u), (in_edi + 60u), param_1 + 0x3c, 4, 1, param_2, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      iVar8 = build_Hostname_step_sqIOWrite_step_sqIOWrite(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), (in_edi + 64u), in_esi, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_edi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      *out_eax = (uint32_t)(iVar8 + iVar1 + iVar2 + iVar3 + iVar4 + iVar5 + iVar6 + iVar7); return;
/* COW_LIFTED END */
}
