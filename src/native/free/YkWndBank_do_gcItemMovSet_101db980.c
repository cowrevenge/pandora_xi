/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101db980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBank_do_gcItemMovSet_101db980.h"
#include "CTkItemInfo_Open_1013e3b0.h"
#include "gcItemMovSet_100eb710.h"

void YkWndBank_do_gcItemMovSet(uint32_t param_1, uint32_t param_2, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_2 != (uint32_t)0x0) {
        if (0 < param_1) {
          gcItemMovSet(XI_CAST(unsigned char *, (*out_ecx)), xi_ld32(XI_PTR(unsigned char *, param_2) + (4)), xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_2) + (0))) + (2)), xi_ld32(XI_PTR(unsigned char *, param_2) + (8)), 0x52, param_1, (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        }
        xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066346cu))) + (4), (uint8_t)(0));
        xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663470u))) + (4), (uint8_t)(0));
      }
      (CTkItemInfo_Open(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
