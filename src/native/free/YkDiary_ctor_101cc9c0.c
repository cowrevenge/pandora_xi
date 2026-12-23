/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cc9c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkDiary_ctor_101cc9c0.h"
#include "YkDiary_YkDiary_ctor_step_FileMngSubmitPathKind1_101cc850.h"
#include "diary_set_slot_value_100f0c20.h"

void YkDiary_ctor(uint32_t param_1, uint32_t param_2, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10337da4u));
      YkDiary_YkDiary_ctor_step_FileMngSubmitPathKind1(0u, XI_CAST(struct YkDiary *, 0u), param_1, param_2, (*out_edx), in_esi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      xi_st32(XI_PTR(unsigned char *, param_1) + (920), (uint32_t)(0xffffffff));
      (diary_set_slot_value(270322176u, 7u, param_2, &pnx_callee_eax), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
