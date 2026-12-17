/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d9990.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NT_wraps_ntGameInit_do_ntTimeNowGet_100d9990.h"
#include "ntGameInit_do_ntTimeNowGet_10103440.h"

void NT_wraps_ntGameInit_do_ntTimeNowGet(uint32_t *param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    if ((*(uint8_t *)((char *)(param_1) + 0u)) == '\0') {
        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      cVar1 = ntGameInit_do_ntTimeNowGet(XI_CAST(unsigned char *, in_ecx), in_eax, 0u, in_edx, in_edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(cVar1 == '\x01') & 0xffu)); return;
/* COW_LIFTED END */
}
