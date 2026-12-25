/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10211340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_holdtime_fn_10211340_10211340.h"
#include "SetMusicTrackVolume_B_10037bf0.h"
#include "YkWndYesno_answer_no_1012cad0.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"

void menu_holdtime_fn_10211340(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
*out_ecx = (XI_GLOBAL(uint32_t, 0x10578188u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, (*out_ecx)), (*out_edx), 0u, (pnx_esp - 0x4u), &pnx_callee_edx, &pnx_callee_esi);
      if ((cVar1 != '\0') && ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578188u))) + (36)) != '\0')) {
        *out_eax = (SetMusicTrackVolume_B(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      }
    pnx_tail_1012cad0_10211340((uint32_t)(uintptr_t)(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10578188u)))));
    return;
      return;
/* COW_LIFTED END */
}
