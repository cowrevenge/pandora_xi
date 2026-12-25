/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101630e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EventTextBlock_EventTextBlock_Draw_101630e0.h"
#include "EventTextBlock_DrawBgRect_10163390.h"
#include "TextInputFiles_DrawTextBlockOnce_1019ebb0.h"

void EventTextBlock_EventTextBlock_Draw(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (12)) != 0) {
        *out_eax = (EventTextBlock_DrawBgRect(param_1, (*out_eax), (pnx_esp - 0x4u), &pnx_callee_edx), 0u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))), 0u, 0x10u, 2u);
        *out_eax = TextInputFiles_DrawTextBlockOnce(XI_CAST(unsigned char *, (*out_ecx)), (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_edx);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))), 0u, 0x10u, 1u);
      }
      return;
/* COW_LIFTED END */
}
