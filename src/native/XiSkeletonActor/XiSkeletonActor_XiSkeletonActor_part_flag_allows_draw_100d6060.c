/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d6060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_part_flag_allows_draw_100d6060.h"
#include "XiSkeletonActor_XiSkeletonActor_release_status_by_tag_100cef00.h"
#include "config_get_value_10193850.h"

void XiSkeletonActor_XiSkeletonActor_part_flag_allows_draw(uint32_t *param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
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
    char cVar1;
    int iVar2;
    if (((1 << ((uint8_t)param_2 & 0x1f) & (*(uint32_t *)((char *)(param_1) + 2112u)) >> 0x12 & 1) != 0) &&
         (param_2 == 0)) {
        iVar2 = (config_get_value(190u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        if ((iVar2 != 1) && (cVar1 = XiSkeletonActor_XiSkeletonActor_release_status_by_tag(XI_CAST(struct XiSkeletonActor *, in_esi), 825255457u, 0u, 0u, 0u, in_esi, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), cVar1 == '\0')) {
          return;
        }
        *(uint32_t *)((char *)(param_1) + 2112u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 2112u)) & 0xfffbffff);
;
      }
      return;
/* COW_LIFTED END */
}
