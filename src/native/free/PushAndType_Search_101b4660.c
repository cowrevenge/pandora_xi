/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b4660.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "PushAndType_Search_101b4660.h"
#include "PushAndType_Search_get_member_helper_101bc9d0.h"

void PushAndType_Search(uint32_t param_1, uint32_t *param_2, uint32_t in_edi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t uVar2;
    uVar2 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (*out_eax)) + (12))), 0x10u, 0u, 0u, 0u, 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(uVar2));
      uVar2 = (PushAndType_Search_get_member_helper(XI_CAST(uint32_t *, in_edi), &pnx_callee_eax), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(uVar2));
    iVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_2) + 20u)));
      xi_st8(XI_PTR(unsigned char *, param_1) + (12), (uint8_t)((char)iVar1));
      xi_st8(XI_PTR(unsigned char *, param_1) + (13), (uint8_t)((char)((uint32_t)iVar1 >> 8)));
      xi_st8(XI_PTR(unsigned char *, param_1) + (14), (uint8_t)((char)((uint32_t)iVar1 >> 0x10)));
      xi_st8(XI_PTR(unsigned char *, param_1) + (15), (uint8_t)((char)((uint32_t)iVar1 >> 0x18)));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
