/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10245620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LobbyThread_Start_10245620.h"
#include "CYyObject_Init_10039440.h"
#include "Mem_AllocDefault_1002c890.h"
#include "sa_task_init_100394d0.h"

void LobbyThread_Start(uint32_t param_1, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = Mem_AllocDefault(44u, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edx);
      if (iVar1 == 0) {
        XI_GLOBAL(uint32_t, 0x10669098u) = (uint32_t)(0);
;
      }
      else {
        XI_GLOBAL(uint32_t, 0x10669098u) = (uint32_t)((CYyObject_Init((*out_ecx), &pnx_callee_eax), 0u));
;
      }
      (sa_task_init(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), 270816880u, 0u, 0u, in_edi, (*out_edx), in_esi, in_edi, in_esi, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      XI_GLOBAL(uint32_t, 0x106690a4u) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x106690a8u) = (uint32_t)(param_1);
;
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
