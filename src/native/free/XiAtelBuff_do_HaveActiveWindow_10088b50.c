/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10088b50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_do_HaveActiveWindow_10088b50.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMenuMng_HaveActiveWindow_1015edb0.h"

void XiAtelBuff_do_HaveActiveWindow(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = CTkMenuMng_HaveActiveWindow(XI_CAST(unsigned char *, (*out_ecx)), &pnx_callee_ecx);
      if (cVar1 != '\0') {
        *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      cVar1 = CTkInputCtrl_fn_10123a70(0x3e, 0xe, 1, (*out_edx), (pnx_esp - 0x14u), 0xe, 0xffffffff, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      if (((cVar1 == '\0') && (cVar1 = CTkInputCtrl_fn_10123a70(0x3f, 0x8b, 5, (*out_edx), (pnx_esp - 0x14u), 0x8b, 0xffffffff, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), cVar1 == '\0')) &&
         (cVar1 = CTkInputCtrl_fn_10123a70(0x3f, 0x8c, 5, (*out_edx), (pnx_esp - 0x14u), 0x8c, 0xffffffff, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), cVar1 == '\0')) {
        *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
