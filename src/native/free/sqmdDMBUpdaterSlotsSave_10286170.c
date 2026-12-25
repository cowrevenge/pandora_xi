/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10286170.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdDMBUpdaterSlotsSave_10286170.h"
#include "fn_10313de9_10313de9.h"
#include "fn_10314d95_10314d95.h"
#include "sqmdDMBWordSave_10285fb0.h"

void sqmdDMBUpdaterSlotsSave(uint32_t *param_1, uint32_t param_2, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = (XI_GLOBAL(uint32_t, 0x109a2788u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    int iVar2;
    int iVar3;
    if ((XI_GLOBAL(uint32_t, 0x109a2788u)) != 0) {
        uVar1 = (fn_10313de9(in_esi, 0u, 0u, in_esi, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        fn_10314d95(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x109a2788u))), 0x103b8084u, 0x103b8084u, 0u, 0u, (*out_edx), in_esi, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      }
      iVar2 = (fn_10313de9(param_2, 0u, 0u, in_esi, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      sqmdDMBWordSave(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)((uint32_t)(*(uint8_t *)((char *)(param_1) + 20u))), param_2, 0u, (*out_edx), in_esi, (pnx_esp - 0xcu), (uint32_t)(uintptr_t)((uint32_t)(*(uint8_t *)((char *)(param_1) + 20u))), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      sqmdDMBWordSave(XI_CAST(unsigned char *, (*out_ecx)), 0xefbeddba, param_2, 0u, (*out_edx), in_esi, (pnx_esp - 0xcu), 0xefbeddba, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      iVar3 = (fn_10313de9(param_2, 0u, 0u, in_esi, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)((iVar3 - iVar2 != 8) + -1); return;
/* COW_LIFTED END */
}
