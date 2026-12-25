/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10029c00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzKickSourceChannel_10029c00.h"
#include "CYyVbMng_ReleaseVertexBuffer_1003b3c0.h"

void KzKickSourceChannel(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t piVar2;
    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1032a6dcu));
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0));
      piVar2 = param_1 + 4u * (uint32_t)(5);
      iVar1 = 2;
      do {
        if (xi_ld32(XI_PTR(unsigned char *, piVar2) + (-8)) != 0) {
          *out_eax = CYyVbMng_ReleaseVertexBuffer(piVar2 + 4u * (uint32_t)(-2));
          xi_st32(XI_PTR(unsigned char *, piVar2) + (-8), (uint32_t)(0));
        }
        if (xi_ld32(XI_PTR(unsigned char *, piVar2) + (0)) != 0) {
          *out_eax = CYyVbMng_ReleaseVertexBuffer(piVar2);
          xi_st32(XI_PTR(unsigned char *, piVar2) + (0), (uint32_t)(0));
        }
        if (xi_ld32(XI_PTR(unsigned char *, piVar2) + (8)) != 0) {
          *out_eax = CYyVbMng_ReleaseVertexBuffer(piVar2 + 4u * (uint32_t)(2));
          xi_st32(XI_PTR(unsigned char *, piVar2) + (8), (uint32_t)(0));
        }
        if (xi_ld32(XI_PTR(unsigned char *, piVar2) + (16)) != 0) {
          *out_eax = CYyVbMng_ReleaseVertexBuffer(piVar2 + 4u * (uint32_t)(4));
          xi_st32(XI_PTR(unsigned char *, piVar2) + (16), (uint32_t)(0));
        }
        piVar2 = piVar2 + 4u * (uint32_t)(1);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      return;
/* COW_LIFTED END */
}
