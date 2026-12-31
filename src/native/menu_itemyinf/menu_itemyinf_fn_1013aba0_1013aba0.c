/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013aba0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_itemyinf_fn_1013aba0_1013aba0.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMenuMng_CTkMenuMng_IsHideMode_10160700.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "menu_iteminfo_fn_1013bfc0_1013bfc0.h"
#include "menu_itemyinf_fn_1013ad50_1013ad50.h"

void menu_itemyinf_fn_1013aba0(uint32_t param_1, uint32_t param_2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    uint8_t uVar2;
    *out_eax = (menu_iteminfo_fn_1013bfc0(0u, XI_CAST(struct menu_iteminfo *, param_1), in_ebp, in_ebx, in_edi, param_2, in_esi, in_ebp, in_ebx, in_esi, (pnx_sp0_src - 0x8u), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
      *out_eax = menu_itemyinf_fn_1013ad50(XI_CAST(struct menu_itemyinf *, in_esi), 0u, in_ebx, in_edi, 0u, (pnx_sp0_src - 0x8u), &pnx_callee_ebp, out_edx, &pnx_callee_esi);
      xi_st8(XI_PTR(unsigned char *, param_1) + (936), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, param_1) + (936)) & 0xfc));
      cVar1 = (CTkMenuMng_CTkMenuMng_IsHideMode(XI_CAST(uint32_t *, 274864184u), out_eax), (*out_eax));
      if (cVar1 == '\0') {
        cVar1 = CTkInputCtrl_fn_10123a70(4, (uint32_t)((*out_eax)), 4, (*out_edx), (pnx_sp0_src - 0x18u), 0x76, 0xffffffff, out_eax, &pnx_callee_ecx, out_edx);
        if (cVar1 == '\0') {
          cVar1 = CTkInputCtrl_fn_10123a70(4, (uint32_t)((*out_eax)), 4, (*out_edx), (pnx_sp0_src - 0x18u), 0x89, 0xffffffff, out_eax, &pnx_callee_ecx, out_edx);
          if (cVar1 == '\0') goto L_1013abfb;
        }
        uVar2 = 1;
      }
      else {
    L_1013abfb:
        uVar2 = 0;
      }
      xi_st8(XI_PTR(unsigned char *, param_1) + (937), (uint8_t)(uVar2));
      *out_eax = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 274864184u), 274864184u, 272039340u, 1u, 0u, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x14u), 272039340u, 1u, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
      return;
/* COW_LIFTED END */
}
