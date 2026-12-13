/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a3b80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqArrayInsert_102a3b80.h"
#include "sq_debug_printf_102858b0.h"

void sqArrayInsert(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    int iVar2;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (28)) == (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (20))) {
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x102a3aa0u)(param_1, (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (24)) + (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (20)));
      }
      iVar2 = (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (28));
      if (iVar2 <= param_2) {
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (32)) + iVar2 * 4), (uint32_t)(param_3));
        xi_st32(XI_PTR(unsigned char *, param_1) + (28), (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (28)) + 1));
        return;
      }
      if (param_2 < 0) {
        (sq_debug_printf(272316316u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);        ;
        (sq_debug_printf(0x103bd804u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        return;
      }
      for (; param_2 < iVar2; iVar2 = iVar2 + -1) {
        puVar1 = (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (32)) + iVar2 * 4);
        xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar1) + (-4))));
      }
      xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (32)) + param_2 * 4), (uint32_t)(param_3));
      xi_st32(XI_PTR(unsigned char *, param_1) + (28), (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (28)) + 1));
      return;
/* COW_LIFTED END */
}
