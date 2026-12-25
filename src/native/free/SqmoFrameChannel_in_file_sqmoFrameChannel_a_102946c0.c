/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102946c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_a_102946c0.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_10294810.h"
#include "sqIOReadItems_10292420.h"
#include "sqmoFrameChannelLoad_10294720.h"

void SqmoFrameChannel_in_file_sqmoFrameChannel_a(uint32_t param_1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t uVar2;
    iVar1 = sqmoFrameChannelLoad(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), in_edi, in_edi, (*out_edx), in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), in_edi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      if (iVar1 == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      uVar2 = (SqMem_AllocZeroed((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1) + (28)) * (int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1) + (36)), 4, 0x103bb558u, 0x234, 0u, 0u, in_edi, 0u, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      xi_st32(XI_PTR(unsigned char *, iVar1) + (44), (uint32_t)(uVar2));
      *out_eax = sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), uVar2, 4, (int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1) + (28)) * (int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1) + (36)), param_1, in_edi, (*out_edx), 0u, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      *out_eax = (SqmoFrameChannel_in_file_sqmoFrameChannel(iVar1, in_edi, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(iVar1); return;
/* COW_LIFTED END */
}
