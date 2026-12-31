/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101490c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaMainSubB_do_wraps_GetCurPos_a_a_101490c0.h"
#include "CTkMenuResource_do_RecvEquipList_10160fb0.h"
#include "CTkPersonaMainSubB_wraps_GetCurPos_a_10149070.h"
#include "YkWndItem_get_row_color_101f4b60.h"
#include "YkWndList_GetCurPos_101f7100.h"

void CTkPersonaMainSubB_do_wraps_GetCurPos_a_a(uint32_t *param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
*out_esi = (*out_ecx);
*out_ecx = (XI_GLOBAL(uint32_t, 0x10578408u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    uVar1 = CTkPersonaMainSubB_wraps_GetCurPos_a(XI_CAST(unsigned char *, (*out_ecx)), (pnx_sp0_src - 0x8u));
      uVar2 = CTkMenuResource_do_RecvEquipList(XI_CAST(unsigned char *, (*out_ecx)), uVar1, (*out_edx), (pnx_sp0_src - 0xcu), &pnx_callee_ecx, out_edx);
      if ((uVar2 != 0) && ((int8_t)xi_ld8(XI_PTR(unsigned char *, uVar2) + (2)) != '\0')) {
        uVar3 = YkWndList_GetCurPos(XI_CAST(unsigned char *, in_esi), (*out_eax), (*out_ecx), (*out_edx), &pnx_callee_ecx);
        uVar2 = uVar3;
        if (((int32_t)(*(uint32_t *)((char *)(param_1) + 56u)) != 0) &&
           (((int)uVar3 < (int)(int16_t)(*(uint16_t *)((char *)(param_1) + 32u)) &&
            (uVar2 = uVar3 * 0x15, (int32_t)(*(uint32_t *)((char *)(param_1) + 56u)) + uVar3 * 0x54 != 0)))) {
          uVar2 = (YkWndItem_get_row_color((*out_ecx), 5u, out_eax), (*out_eax));
          if (uVar2 == 0x80808080) {
            *out_eax = (uint32_t)(0x80808001); return;
          }
        }
      }
      *out_eax = (uint32_t)(uVar2 & 0xffffff00); return;
/* COW_LIFTED END */
}
