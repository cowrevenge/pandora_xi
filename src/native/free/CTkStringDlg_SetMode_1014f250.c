/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014f250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkStringDlg_SetMode_1014f250.h"
#include "ShapeMng_FindShape_10120450.h"

void CTkStringDlg_SetMode(uint32_t *param_1, uint32_t param_2, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t piVar1;
    piVar1 = (uint32_t)ShapeMng_FindShape(XI_CAST(unsigned char *, 273554424u), 0x1036ffc8u, in_eax, 0u, 0u, 0u, (*out_edx), 0u, (pnx_sp0_src - 0xcu), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
      *(uint32_t *)((char *)(param_1) + 28u) = (uint32_t)(piVar1);
;
      *(uint8_t *)((char *)(param_1) + 20u) = (uint8_t)(param_2);
;
      if (param_2 == '\x01') {
        *(uint32_t *)((char *)(param_1) + 64u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, piVar1) + (0))) + (212)));
;
        *(uint32_t *)((char *)(param_1) + 68u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, piVar1) + (0))) + (236)));
;
      }
      else if (param_2 == '\x02') {
        *(uint32_t *)((char *)(param_1) + 64u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, piVar1) + (0))) + (224)));
;
        *(uint32_t *)((char *)(param_1) + 68u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, piVar1) + (0))) + (236)));
;
        return;
      }
      return;
/* COW_LIFTED END */
}
