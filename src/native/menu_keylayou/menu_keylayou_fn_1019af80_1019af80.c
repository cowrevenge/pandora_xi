/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019af80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_keylayou_fn_1019af80_1019af80.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "ShapeMng_FindShape_10120450.h"

void menu_keylayou_fn_1019af80(uint32_t param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t piVar1;
    piVar1 = (uint32_t)pnx_gcall(0x10120450u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)(XI_CAST(unsigned char *, 273554424u)), (uint32_t)(uintptr_t)((*out_edx)), 1u, 272039860u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (72), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, piVar1) + (0))) + (1952))));
      *out_eax = (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, (*out_ecx)), param_1 + 0x4c, 6, 1, 1, 0u, 0u, (in_esi + 76u), (pnx_esp - 0x14u), &pnx_callee_edx), 0u);
      *out_eax = (CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, (*out_ecx)), 6u, 1u, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
