/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100555d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoDX_create_ot_100555d0.h"
#include "CMoOT_ctor_100552a0.h"
#include "Mem_AllocDefault_1002c890.h"
#include "OtLink_Init_10055300.h"
#include "YmTask_fn_10074cc0_10074cc0.h"

void CMoDX_create_ot(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = Mem_AllocDefault(24u, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edx);
      if (iVar1 == 0) {
        XI_GLOBAL(uint32_t, 0x1047bc94u) = (uint32_t)(0);
;
      }
      else {
        XI_GLOBAL(uint32_t, 0x1047bc94u) = (uint32_t)((CMoOT_ctor((*out_ecx), &pnx_callee_eax, &pnx_callee_edx), 0u));
;
      }
      *out_eax = (OtLink_Init(XI_CAST(unsigned char *, (*out_ecx)), 512u, 0u, 1140850688u, 1140850688u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
      *out_eax = (YmTask_fn_10074cc0(XI_CAST(struct YmTask *, (*out_ecx)), 268785184u, 12u, 268785184u, 12u, &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
