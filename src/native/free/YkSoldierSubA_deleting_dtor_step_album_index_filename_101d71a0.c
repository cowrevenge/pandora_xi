/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d71a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkSoldierSubA_deleting_dtor_step_album_index_filename_101d71a0.h"
#include "CTkObject_dtor_10126330.h"
#include "album_index_filename_101c6e70.h"

void YkSoldierSubA_deleting_dtor_step_album_index_filename(uint32_t *param_1, uint32_t edi, uint32_t esi, uint32_t in_edi, uint32_t pnx_sp0_src, uint32_t arg_0x0, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 32u)));
      *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(0x10338608u);
;
      if (iVar1 != 0) {
        *out_eax = (album_index_filename(in_edi, (*out_eax), 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_edx), 0u);
        *out_eax = pnx_gcall_at(pnx_esp, 0x1002c8b0u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 1u, (uint32_t)(uintptr_t)(in_edi));
        *(uint32_t *)((char *)(param_1) + 32u) = (uint32_t)(0);
;
      }
      *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(0x10333360u);
;
      { uint32_t v = arg_0x0; pnx_esp = pnx_sp0_src - 0x0u; *out_edi = v; } /* pop edi */
      { uint32_t v = arg_0x0; pnx_esp = pnx_sp0_src - 0x0u; *out_esi = v; } /* pop esi */
      (CTkObject_dtor(), 0u);
    return;
      return;
/* COW_LIFTED END */
}
