/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f7a90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "POLSTAT_OnlineStatSet_100f7a90.h"
#include "sqKbdUninitAPI_100f7a00.h"

uint32_t POLSTAT_OnlineStatSet(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df90cu))) + (12)) == param_1) ||
         ((int8_t)xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df90cu))) + (48))) + (1)) != '\0')) {
        return 0;
      }
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df90cu))) + (36), (uint32_t)(param_1));
      xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df90cu))) + (52), (uint8_t)(1));
      return (sqKbdUninitAPI(&pnx_callee_ecx, &pnx_callee_edx), 0u);
      return 1;
    return 0;   /* fell through: no tail call taken, run the epilogue */
/* COW_LIFTED END */
    return 0u;
}
