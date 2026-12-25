/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027d670.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmoUtil_MarkSlot_1027d670.h"
#include "sq_debug_printf_102858b0.h"

void SqmoUtil_MarkSlot(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *param_4, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((param_3 < 0) || (param_2 <= param_3)) {
        *out_eax = sq_debug_printf(272316316u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)
        ;
        *out_eax = sq_debug_printf(0x103b45b4u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      }
      else {
        iVar1 = 0;
        xi_st8(XI_PTR(unsigned char *, param_1 + param_3), (uint8_t)(0xff));
        *(uint8_t *)((char *)(param_4) + 0u) = (uint8_t)(0);
;
        if (0 < param_2) {
          do {
            if ((int8_t)xi_ld8(XI_PTR(unsigned char *, iVar1 + param_1)) == '\0') {
              *(uint8_t *)((char *)(param_4) + 0u) = (uint8_t)(0xff);
;
              return;
            }
            iVar1 = iVar1 + 1;
          } while (iVar1 < param_2);
          return;
        }
      }
      return;
/* COW_LIFTED END */
}
