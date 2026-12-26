/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10250a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_SetModelItemFlags_10250a60.h"

void StAvatar_SetModelItemFlags(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_edx)
{
*out_edx = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t piVar1;
    int iVar2;
    if (param_2 != 0) {
        iVar2 = 0;
        if (param_3 != 0) {
          if (((int32_t)(0) < (int32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (52))))) {
            do {
              piVar1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_2) + (44)) + iVar2 * 4));
              if (xi_ld32(XI_PTR(unsigned char *, piVar1) + (0)) == 0xf0001) {
                xi_st32(XI_PTR(unsigned char *, piVar1) + (132), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, piVar1) + (132)) | 2));
              }
              else if (xi_ld32(XI_PTR(unsigned char *, piVar1) + (0)) == 0xf0002) {
                xi_st32(XI_PTR(unsigned char *, piVar1) + (356), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, piVar1) + (356)) | 4));
              }
              iVar2 = iVar2 + 1;
            } while (((int32_t)(iVar2) < (int32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (52)))));
          }
          *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 0u)) | 0x2000);
;
          return;
        }
        if (((int32_t)(0) < (int32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (52))))) {
          do {
            piVar1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_2) + (44)) + iVar2 * 4));
            if (xi_ld32(XI_PTR(unsigned char *, piVar1) + (0)) == 0xf0001) {
              xi_st32(XI_PTR(unsigned char *, piVar1) + (132), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, piVar1) + (132)) & 0xfffffffd));
            }
            else if (xi_ld32(XI_PTR(unsigned char *, piVar1) + (0)) == 0xf0002) {
              xi_st32(XI_PTR(unsigned char *, piVar1) + (356), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, piVar1) + (356)) & 0xfffffffb));
            }
            iVar2 = iVar2 + 1;
          } while (((int32_t)(iVar2) < (int32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (52)))));
        }
        *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 0u)) & 0xffffdfff);
;
      }
      return;
/* COW_LIFTED END */
}
