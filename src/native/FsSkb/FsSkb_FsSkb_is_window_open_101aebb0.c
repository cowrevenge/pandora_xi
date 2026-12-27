/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101aebb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsSkb_FsSkb_is_window_open_101aebb0.h"
#include "CTkMenuMng_IsDrawWindow_1015ec50.h"

void FsSkb_FsSkb_is_window_open(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = (XI_GLOBAL(uint32_t, 0x10456a28u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8)) == 0) {
        CTkMenuMng_IsDrawWindow(XI_CAST(unsigned char *, 274864184u), 272083096u, 0u, (*out_edx), 0u, (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        return;
      }
      CTkMenuMng_IsDrawWindow(XI_CAST(unsigned char *, (*out_ecx)), 272090052u, 0u, (*out_edx), 0u, (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
      return;
/* COW_LIFTED END */
}
