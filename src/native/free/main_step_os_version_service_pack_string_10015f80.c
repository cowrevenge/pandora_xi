/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10015f80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "main_step_os_version_service_pack_string_10015f80.h"
#include "App_SetErrorCode_100164c0.h"
#include "os_return_true_indirect_100160b0.h"
#include "os_version_service_pack_string_10015fc0.h"

void main_step_os_version_service_pack_string(uint32_t in_edi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = os_version_service_pack_string(0u, 0u, 4u, 10u, 5u, 0u, 0u, in_edi, in_zf, in_edi, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi);
      if (cVar1 == '\0') {
        *out_eax = (App_SetErrorCode(6u), 0u);
        *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      cVar1 = (os_return_true_indirect(&pnx_callee_eax), 0u);
      if (cVar1 == '\0') {
        *out_eax = (App_SetErrorCode(7u), 0u);
        *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
