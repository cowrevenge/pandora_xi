/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10197050.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsLanguageConfigEngMenu_OnInitialUpdatePrimitive_10197050.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "ShapeMng_FindShape_10120450.h"

void FsLanguageConfigEngMenu_OnInitialUpdatePrimitive(uint32_t param_1, uint32_t in_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_edi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t piVar1;
    int iVar2;
    piVar1 = (uint32_t)ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 272039860u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (pnx_sp0_src - 0x10u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
      xi_st32(XI_PTR(unsigned char *, param_1) + (56), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, piVar1) + (0))) + (1952))));
      *out_eax = CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8))), 1, (int)param_1 + 0x3c, 2, 1, 0u, 0u, (in_edi + 60u), (pnx_sp0_src - 0x1cu), out_edx);
      iVar2 = 1;
      do {
        *out_eax = CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, (*out_ecx)), iVar2, 1, (*out_edx), (pnx_sp0_src - 0x14u), out_edx);
        iVar2 = iVar2 + 1;
      } while (iVar2 < 6);
      return;
/* COW_LIFTED END */
}
