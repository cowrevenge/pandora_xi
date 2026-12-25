/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b03c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqParserPushToken_102b03c0.h"
#include "sq_debug_printf_102858b0.h"

void sqParserPushToken(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_ecx = (XI_GLOBAL(uint32_t, 0x109aebd0u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    int iVar2;
    uint32_t uVar3;
    if ((XI_GLOBAL(uint32_t, 0x109aebd0u)) == 0x7f) {
        *out_eax = sq_debug_printf(272316316u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)
        ;
        uVar3 = sq_debug_printf(272365380u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        XI_GLOBAL(uint32_t, 0x109aebd4u) = (uint32_t)(0);
;
        XI_GLOBAL(uint32_t, 0x109aebd0u) = (uint32_t)(0);
;
        XI_GLOBAL(uint32_t, 0x109aebccu) = (uint32_t)(0);
;
        XI_GLOBAL(uint32_t, 0x109aebd9u) = (uint32_t)(0);
;
        XI_GLOBAL(uint32_t, 0x109aebd8u) = (uint32_t)(0);
;
        *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(uVar3 & 0xffffff00) & 0xffu)); return;
      }
      XI_GLOBAL(uint32_t, 0x109aebd0u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x109aebd0u)) + 1);
;
      iVar2 = (XI_GLOBAL(uint32_t, 0x109aebd0u)) * 0x80 - (int)param_1;
      do {
        cVar1 = xi_ld8(XI_PTR(unsigned char *, param_1) + (0));
        xi_st8(XI_PTR(unsigned char *, param_1 + 1u * (uint32_t)((int)(0x109aaac8u + iVar2))), (uint8_t)(cVar1));
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      *out_eax = (uint32_t)((((uint32_t)(((uint32_t)param_1 >> 8)) & 0xffffffu) << 8 | ((uint32_t)(0xff) & 0xffu))); return;
/* COW_LIFTED END */
}
