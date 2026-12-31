/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021f410.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_DrawPanelForActor_1021f410.h"
#include "MenuPanels_DrawActorPanelFigures_1021f480.h"
#include "MenuPanels_DrawEntryRows_1021f950.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

void MenuPanels_DrawPanelForActor(uint32_t param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
*out_edi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint8_t bVar1;
    int iVar3;
    _Bool bVar2;
      
      if ((((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0) && (iVar3 = menu_fulllog_fn_101cc4f0(), iVar3 != 0)) &&
         ((xi_ld32(XI_PTR(unsigned char *, iVar3) + (464)) & 0x400) != 0)) {
        bVar1 = xi_ld8(XI_PTR(unsigned char *, iVar3) + (511));
        if ((bVar1 < 8) || (9 < bVar1)) {
          bVar2 = 0;
        }
        else {
          bVar2 = 1;
        }
        if ((bVar1 < 0x28) || (0x2b < bVar1)) {
          if (bVar2) {
            if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246608)) != 0x11e) {
              return;
            }
            (MenuPanels_DrawEntryRows(0u, XI_CAST(unsigned char *, in_ecx), in_ebp, in_ebx, 0u, (*out_edx), in_esi, in_ebp, 0u, in_esi, (pnx_sp0_src - 0x10u), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
          }
          (MenuPanels_DrawActorPanelFigures(0u, iVar3, iVar3, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x10u), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
        }
      }
      return;
/* COW_LIFTED END */
}
