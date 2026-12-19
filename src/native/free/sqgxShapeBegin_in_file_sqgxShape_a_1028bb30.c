/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028bb30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxShapeBegin_in_file_sqgxShape_a_1028bb30.h"
#include "sqMemRealloc_10275eb0.h"

void sqgxShapeBegin_in_file_sqgxShape_a(uint32_t param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x944 + param_1 * 4)) < (int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2368))) {
        uVar1 = sqMemRealloc(0u, XI_CAST(unsigned char *, 0u), ((*out_ecx) << 3u), xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x934 + param_1 * 4)), (int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2368)) << 3, 0x103b98a8u, 0x16e, in_ebp, in_ebx, in_ecx, in_edi, (*out_edx), in_esi, (XI_GLOBAL(uint32_t, 0x1099d200u)), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x934 + param_1 * 4))), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x934 + param_1 * 4), (uint32_t)(uVar1));
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x944 + param_1 * 4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2368))));
      }
      return;
/* COW_LIFTED END */
}
