/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10014c10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Camera_ReleaseAll_10014c10.h"
#include "Acter_ShutdownGlobals_10093b70.h"
#include "Camera_wraps_DeleteLowPriority_10014c60.h"
#include "ModelDtInit_ReleaseAll_10029b60.h"
#include "StAvatar_SetActive_10251640.h"
#include "TargetMenu_ReleaseAll32_10152fa0.h"
#include "TextInputFiles_RunPairB_1019c4f0.h"

void Camera_ReleaseAll(uint32_t param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    *out_eax = (TextInputFiles_RunPairB(0u, XI_CAST(unsigned char *, 0u), param_1, (*out_edx), (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
      if ((XI_GLOBAL(uint32_t, 0x106693fcu)) != 0) {
        *out_eax = (StAvatar_SetActive(XI_CAST(uint32_t *, (*out_ecx)), 0u, 0u, 0u, 0u, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
      }
      *out_eax = (ModelDtInit_ReleaseAll(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      cVar1 = Acter_ShutdownGlobals(0u, 0u, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      if (cVar1 != '\0') {
        *out_eax = (Camera_wraps_DeleteLowPriority((*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx), 0u);
        cVar1 = (TargetMenu_ReleaseAll32((pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        if (cVar1 != '\0') {
          *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
        }
      }
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
/* COW_LIFTED END */
}
