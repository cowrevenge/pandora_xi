/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013cad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemInfo_rebuild_lines_1013cad0.h"
#include "CTkItemInfo_count_icon_codes_1013ca90.h"
#include "CTkItemInfo_rebuild_lines_inner_step_1013c500.h"
#include "CTkItemInfo_rebuild_lines_inner_step_a_1013c290.h"

void CTkItemInfo_rebuild_lines(uint32_t *param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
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
    int iVar1;
    if ((*(uint32_t *)((char *)(param_1) + 28u)) != 0) {
        iVar1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        if (((xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) < '\0') && ((iVar1 == 2 || (iVar1 == 3)))) || (iVar1 != 0))
        {
          *out_eax = (CTkItemInfo_rebuild_lines_inner_step(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        }
        else {
          *out_eax = (CTkItemInfo_rebuild_lines_inner_step_a(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        }
        if (((*(uint8_t *)((char *)(param_1) + 935u)) == '\x02') && ((*(uint8_t *)((char *)(param_1) + 440u)) != '\0')) {
          *out_eax = (CTkItemInfo_count_icon_codes((*out_ecx)), 0u);
          *(uint8_t *)((char *)(param_1) + 935u) = (uint8_t)(0);
;
        }
      }
      return;
/* COW_LIFTED END */
}
