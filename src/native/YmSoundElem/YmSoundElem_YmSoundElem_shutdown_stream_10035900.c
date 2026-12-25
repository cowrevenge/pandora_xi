/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10035900.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSoundElem_YmSoundElem_shutdown_stream_10035900.h"
#include "YmSoundElem_shutdown_stream_step_SendCmd6_10245ed0.h"
#include "YmSoundElem_shutdown_stream_step_sound_stream_thread_stop_10245d50.h"
#include "operator_delete_10311bf0.h"

void YmSoundElem_YmSoundElem_shutdown_stream(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((XI_GLOBAL(uint32_t, 0x1046393cu)) != 0) {
        *out_eax = YmSoundElem_shutdown_stream_step_SendCmd6(XI_CAST(unsigned char *, (*out_ecx)), (*out_eax), 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        iVar1 = (XI_GLOBAL(uint32_t, 0x1046393cu));
        if ((XI_GLOBAL(uint32_t, 0x1046393cu)) != 0) {
          *out_eax = (YmSoundElem_shutdown_stream_step_sound_stream_thread_stop(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
          *out_eax = operator_delete(iVar1, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
          XI_GLOBAL(uint32_t, 0x1046393cu) = (uint32_t)(0);
;
        }
      }
      return;
/* COW_LIFTED END */
}
