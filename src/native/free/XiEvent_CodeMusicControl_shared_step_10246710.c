/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10246710.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeMusicControl_shared_step_10246710.h"

void XiEvent_CodeMusicControl_shared_step(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_edx = param_1;
*out_ecx = (XI_GLOBAL(uint32_t, 0x106690b8u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = -1;
      if (param_1 == 0) {
        iVar1 = 0;
        if ((((int32_t)(-1) < (int32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106690b8u))) + (148))))) &&
           ((param_2 < 0 || ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106690b8u))) + (148)) == param_2)))) {
          iVar1 = 1;
        }
      }
      else if (param_1 == 1) {
        if ((((int32_t)(-1) < (int32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106690b8u))) + (148))))) &&
           ((param_2 < 0 || ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106690b8u))) + (148)) == param_2)))) {
          *out_eax = (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106690b8u))) + (76)) >> 0xc); return;
        }
      }
      else if (((param_1 == 3) && (((int32_t)(-1) < (int32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106690b8u))) + (148)))))) &&
              ((param_2 < 0 || ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106690b8u))) + (148)) == param_2)))) {
        *out_eax = (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106690b8u))) + (72))); return;
      }
      *out_eax = (uint32_t)(iVar1); return;
/* COW_LIFTED END */
}
