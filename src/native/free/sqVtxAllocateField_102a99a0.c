/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a99a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqVtxAllocateField_102a99a0.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "sq_debug_printf_102858b0.h"

void sqVtxAllocateField(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1 + 0x18 + param_2 * 4)) == 0) {
        xi_st32(XI_PTR(unsigned char *, param_1 + 0x18 + param_2 * 4), (uint32_t)(param_3));
        uVar1 = (SqMem_AllocZeroed((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (20)) * param_3, 4, 0x103be750u, 0x15f, 0u, 0u, 0u, 0u, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        xi_st32(XI_PTR(unsigned char *, param_1 + 0x54 + param_2 * 4), (uint32_t)(uVar1));
        return;
      }
      *out_eax = sq_debug_printf(272316316u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      *out_eax = sq_debug_printf(272361704u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      return;
/* COW_LIFTED END */
}
