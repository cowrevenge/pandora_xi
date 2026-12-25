/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f7c00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMenu_OnInitialUpdatePrimitive_101f7c00.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "gcConfGmLevelGet_101cc350.h"

void YkWndMapMenu_OnInitialUpdatePrimitive(uint32_t *param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint8_t bVar1;
    if ((*(uint32_t *)((char *)(param_1) + 8u)) != 0) {
        if ((((XI_GLOBAL(uint32_t, 0x10485824u)) & 1) == 0) || (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663888u))) + (268)) != '\0')) {
          bVar1 = 1;
        }
        else {
          bVar1 = 0;
        }
        *out_eax = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, (*out_ecx)), (-(uint32_t)bVar1 & 0xfffffffa) + 0xb, 2, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        *out_eax = gcConfGmLevelGet(1u, 1u, (*out_eax), &pnx_callee_ecx, &pnx_callee_edx);
      }
      return;
/* COW_LIFTED END */
}
