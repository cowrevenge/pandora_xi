/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10124ad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMouse_CTkMouse_OnMButtonDown_10124ad0.h"
#include "CTkMouse_ResetMouseMoveCenter_101262a0.h"
#include "config_get_value_10193850.h"
#include "mouse_wheel_mode_is_camera_1025e070.h"

void CTkMouse_CTkMouse_OnMButtonDown(uint32_t *param_1, uint32_t in_eax, uint32_t in_esi, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
*out_esi = (*out_ecx);
*out_ebx = 4u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    int iVar2;
    if (((*(uint32_t *)((char *)(param_1) + 96u)) & 4) == 0) {
        *(uint32_t *)((char *)(param_1) + 92u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 92u)) | 4);
;
        *(uint32_t *)((char *)(param_1) + 96u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 96u)) | 4);
;
        *(uint32_t *)((char *)(param_1) + 104u) = (uint32_t)(4);
;
        *(uint32_t *)((char *)(param_1) + 88u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 88u)) | 4);
;
        *(uint32_t *)((char *)(param_1) + 112u) = (uint32_t)(0xc479c000);
;
        *(uint32_t *)((char *)(param_1) + 44u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 4u)));
;
        *(uint32_t *)((char *)(param_1) + 48u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 8u)));
;
        *(uint8_t *)((char *)(param_1) + 54u) = (uint8_t)(1);
;
        cVar1 = (mouse_wheel_mode_is_camera(&pnx_callee_eax), pnx_callee_eax);
        if ((cVar1 != '\0') && (((*(uint8_t *)((char *)(param_1) + 88u)) & 3) == 0)) {
          iVar2 = (config_get_value(144u, &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
          if (iVar2 != 0) {
            (CTkMouse_ResetMouseMoveCenter(XI_CAST(unsigned char *, in_esi)), 0u);
            *(uint8_t *)((char *)(param_1) + 77u) = (uint8_t)(4);
;
            return;
          }
          *(uint32_t *)((char *)(param_1) + 56u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 4u)));
;
          *(uint32_t *)((char *)(param_1) + 60u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 8u)));
;
          *(uint8_t *)((char *)(param_1) + 77u) = (uint8_t)(4);
;
        }
      }
      return;
/* COW_LIFTED END */
}
