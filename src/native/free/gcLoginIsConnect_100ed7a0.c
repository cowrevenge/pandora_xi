/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ed7a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcLoginIsConnect_100ed7a0.h"
#include "ntTcpDLLCheckError_101163a0.h"

void gcLoginIsConnect(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((((XI_GLOBAL(uint32_t, 0x104ca430u)) == 2) && ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79532)) == 0)) &&
         ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79504)) != 0)) {
        iVar1 = (ntTcpDLLCheckError(XI_CAST(uint32_t *, (int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79504))), &pnx_callee_eax), 0u);
        if (iVar1 == 1) {
          *out_eax = (uint32_t)(0); return;
        }
      }
      *out_eax = (uint32_t)(0xffffffff); return;
/* COW_LIFTED END */
}
