/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024c040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sound_thread_proc_inner_step_1024c040.h"

void sound_thread_proc_inner_step(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (xi_ld32(XI_PTR(unsigned char *, param_1) + (4)) == 0) {
        xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(1));
        ((uint32_t (*)(void))(uintptr_t)0x102489c0u)();
        ((uint32_t (*)(void))(uintptr_t)0x10248b00u)();
        ((uint32_t (*)(void))(uintptr_t)0x1024c190u)();
        xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (4)) & 0xfffffffe));
        *out_eax = (uint32_t)(param_2); return;
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
