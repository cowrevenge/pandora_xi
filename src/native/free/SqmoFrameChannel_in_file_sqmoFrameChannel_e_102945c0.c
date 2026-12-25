/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102945c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_e_102945c0.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqmoFrameChannel_Apply_10294500.h"
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_e_shared_step_10284fc0.h"
#include "sqMemFree_10276110.h"

void SqmoFrameChannel_in_file_sqmoFrameChannel_e(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    int iVar2;
    iVar2 = 0;
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (48)) != 0) {
        *out_eax = sqMemFree((*out_eax), 272348504u, 461u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      }
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (52)) != 0) {
        *out_eax = sqMemFree((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (52)), 0x103bb558u, 0x1d0, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      }
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (56)) != 0) {
        *out_eax = sqMemFree((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (56)), 0x103bb558u, 0x1d3, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      }
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (44)) != 0) {
        *out_eax = sqMemFree((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (44)), 0x103bb558u, 0x1d6, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (28), (uint32_t)(param_2));
      uVar1 = (SqMem_AllocZeroed(param_2, 4, 0x103bb558u, 0x1d9, 0u, 0u, 0u, 0u, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (48), (uint32_t)(uVar1));
      uVar1 = (SqMem_AllocZeroed(param_2, 4, 0x103bb558u, 0x1da, 0u, 0u, 0u, 0u, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (52), (uint32_t)(uVar1));
      uVar1 = (SqMem_AllocZeroed((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (36)) * param_2, 4, 0x103bb558u, 0x1db, 0u, 0u, 0u, 0u, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (44), (uint32_t)(uVar1));
      *out_eax = (SqmoFrameChannel_in_file_sqmoFrameChannel_e_shared_step(param_1, (*out_eax), (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
      xi_st8(XI_PTR(unsigned char *, param_1) + (60), (uint8_t)(0));
      uVar1 = (SqMem_AllocZeroed(param_2, 1, 0x103bb558u, 0x1e0, 0u, 0u, 0u, 0u, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (56), (uint32_t)(uVar1));
      if (0 < param_2) {
        do {
          *out_eax = (SqmoFrameChannel_Apply(param_1, iVar2, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
          iVar2 = iVar2 + 1;
        } while (iVar2 < param_2);
      }
      return;
/* COW_LIFTED END */
}
