/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10233ba0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBoxSubA_menu_guide_01_10233ba0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "KaListBox_KaListBox_do_GetItemDataMenber_10234540.h"

void KaListBoxSubA_menu_guide_01(uint32_t param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_ecx = (XI_GLOBAL(uint32_t, 0x10621808u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), (short)param_1 + 0xf620, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      if ((((iVar1 != 0) && (xi_ld16(XI_PTR(unsigned char *, iVar1) + (5524)) != (uint32_t)0x0)) &&
          (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, iVar1) + (5524))) + (0)) != 0)) && ((XI_GLOBAL(uint32_t, 0x10668ed8u)) != 0)) {
        *out_eax = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0u), 274864184u, 272132664u, 1u, 0u, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 272132664u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        *out_eax = (KaListBox_KaListBox_do_GetItemDataMenber(0u, XI_CAST(struct KaListBox *, 0u), (*out_ecx), in_esi, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      }
      return;
/* COW_LIFTED END */
}
