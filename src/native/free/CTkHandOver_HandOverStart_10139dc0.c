/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10139dc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkHandOver_HandOverStart_10139dc0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWndItem_Open_101f23a0.h"

void CTkHandOver_HandOverStart(uint32_t *param_1, uint32_t param_2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 68u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (0)));
;
      *(uint32_t *)((char *)(param_1) + 72u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (4)));
;
      (YkWndItem_Open(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), (XI_GLOBAL(uint32_t, 0x105781f4u)), in_ebp, in_ebx, in_edi, in_esi, in_zf, in_esi, (pnx_esp - 0x8u), out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
      CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0u), 274864184u, 272037656u, 1u, 0u, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 272037656u, 1u, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
      CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0u), 274864184u, 272038360u, 1u, 0u, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 272038360u, 1u, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
      return;
/* COW_LIFTED END */
}
