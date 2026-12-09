/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b7b30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_bit_math_routine_101b7b30.h"

void FsTextInput_bit_math_routine(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    _Bool bVar2;
      
      uVar1 = param_1 & 0xffff;
      if (uVar1 < 0xcd83) {
        if (uVar1 == 0xcd82) goto L_101b7b89;
        if (uVar1 < 0x7584) {
          if (uVar1 == 0x7583) goto L_101b7c08;
          if (0x7183 < uVar1) {
            if (uVar1 != 0x7283) {
              if (uVar1 != 0x7483) {
                *out_eax = (uint32_t)(param_1); return;
              }
              goto L_101b7b89;
            }
            goto L_101b7c08;
          }
          if ((uVar1 == 0x7183) || (uVar1 == 0x6e83)) goto L_101b7b89;
          bVar2 = uVar1 == 0x6f83;
        }
        else if (uVar1 < 0x7a84) {
          if ((uVar1 == 0x7a83) || (uVar1 == 0x7783)) goto L_101b7b89;
          bVar2 = uVar1 == 0x7883;
        }
        else {
          bVar2 = uVar1 == 0x7b83;
        }
      }
      else {
        if (uVar1 < 0xd483) {
          if (uVar1 != 0xd482) {
            if (uVar1 < 0xd183) {
              if ((uVar1 == 0xd182) || (uVar1 == 0xce82)) goto L_101b7c08;
              if (uVar1 != 0xd082) {
                *out_eax = (uint32_t)(param_1); return;
              }
            }
            else if (uVar1 != 0xd382) {
              *out_eax = (uint32_t)(param_1); return;
            }
    L_101b7b89:
            *out_eax = (uint32_t)(uVar1 + 0x200); return;
          }
          goto L_101b7c08;
        }
        if (uVar1 < 0xd983) {
          if ((uVar1 == 0xd982) || (uVar1 == 0xd682)) goto L_101b7b89;
          bVar2 = uVar1 == 0xd782;
        }
        else {
          bVar2 = uVar1 == 0xda82;
        }
      }
      if (!bVar2) {
        *out_eax = (uint32_t)(param_1); return;
      }
    L_101b7c08:
      *out_eax = (uint32_t)(uVar1 + 0x100); return;
/* COW_LIFTED END */
}
