/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f7b70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SendReqPost_work_100f7b70.h"
#include "wng_print_100f7bc0.h"

void SendReqPost_work(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar2;
    _Bool bVar1;
      _Bool bVar3;
      
      bVar1 = 1;
      if ((param_2 < -1) || (7 < param_2)) {
        bVar1 = 0;
      }
      if ((param_1 < 1) || (2 < param_1)) {
        if (param_1 != -1) {
          *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
        }
        param_1 = 1;
      }
      bVar3 = 0;
      if (bVar1) {
        iVar2 = wng_print(XI_CAST(unsigned char *, (*out_ecx)), 1, param_1, param_2, 0xffffffff, (*out_edx), (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        bVar3 = iVar2 != 0;
      }
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(bVar3) & 0xffu)); return;
/* COW_LIFTED END */
}
