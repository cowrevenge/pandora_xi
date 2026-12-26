/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f93d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_request_map_markers_101f93d0.h"
#include "send_0x114_map_markers_wrapper_10099680.h"

void YkWndMapMain_request_map_markers(uint32_t *param_1, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    if (((*(uint32_t *)((char *)(param_1) + 1716u)) != (uint32_t)0x0) && ((int32_t)(*(uint32_t *)((char *)(param_1) + 1724u)) != 0))
      {
    puVar2 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 1716u)));
        for (iVar1 = 0x80; iVar1 != 0; iVar1 = iVar1 + -1) {
          xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
          puVar2 = puVar2 + 4u * (uint32_t)(1);
        }
    puVar2 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 1724u)));
        for (iVar1 = 0xc80; iVar1 != 0; iVar1 = iVar1 + -1) {
          xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
          puVar2 = puVar2 + 4u * (uint32_t)(1);
        }
        send_0x114_map_markers_wrapper();
        if ((int16_t)(*(uint16_t *)((char *)(param_1) + 260u)) == 6) {
          *(uint32_t *)((char *)(param_1) + 184u) = (uint32_t)(0xffffffff);
;
          *(uint32_t *)((char *)(param_1) + 180u) = (uint32_t)(0xffffffff);
;
        }
      }
      return;
/* COW_LIFTED END */
}
