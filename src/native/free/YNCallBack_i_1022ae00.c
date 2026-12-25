/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022ae00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YNCallBack_i_1022ae00.h"
#include "KaListBox_EnableDrawScroll_10221c60.h"
#include "KaListBox_EnableDraw_10221c70.h"
#include "KaListBox_KaListBox_get_entry_1022a7d0.h"
#include "KaMenuEvitem_lock_list_1022a7b0.h"
#include "YNCallBack_send_scenario_item_1022b040.h"

uint32_t YNCallBack_i(uint32_t param_1, uint32_t esi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x0, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
*out_esi = (XI_GLOBAL(uint32_t, 0x106671d4u));
*out_ecx = in_esi;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (XI_GLOBAL(uint32_t, 0x106671d4u));
      *out_eax = (KaListBox_EnableDraw(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx), 0u);
      *out_eax = (KaListBox_EnableDrawScroll(XI_CAST(uint32_t *, in_esi), (*out_eax), (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
      if (param_1 == 1) {
        iVar1 = KaListBox_KaListBox_get_entry(XI_CAST(struct KaListBox *, in_esi), xi_ld32(XI_PTR(unsigned char *, iVar1) + (48)), (pnx_esp - 0x8u), &pnx_callee_edx);
        if (-1 < iVar1) {
          *out_eax = (YNCallBack_send_scenario_item(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), iVar1, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), iVar1, &pnx_callee_ecx), 0u);
          { uint32_t v = arg_0x0; pnx_esp = pnx_sp0_src - 0x0u; *out_esi = v; } /* pop esi */
          return (KaMenuEvitem_lock_list(in_esi, 0u, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
          return 1;
        }
      }
      return 0;
    return 0;   /* fell through: no tail call taken, run the epilogue */
/* COW_LIFTED END */
    return 0u;
}
