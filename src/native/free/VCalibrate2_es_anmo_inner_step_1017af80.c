/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1017af80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VCalibrate2_es_anmo_inner_step_1017af80.h"
#include "zone_do_FindEntryByName_1017afe0.h"

void VCalibrate2_es_anmo_inner_step(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t piVar2;
    if ((xi_ld32(XI_PTR(unsigned char *, param_2) + (0)) != 0) && ((zone_do_FindEntryByName(0u, 0u, param_2, param_3, param_4, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebx, in_edi, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u), (int32_t)xi_ld32(XI_PTR(unsigned char *, param_3) + (20)) != 0)) {
        return;
      }
      iVar1 = 0;
      piVar2 = (uint32_t)(param_1 + 0x60);
      while ((xi_ld32(XI_PTR(unsigned char *, piVar2) + (0)) == 0 || ((zone_do_FindEntryByName(0u, 0u, piVar2, param_3, param_4, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebx, in_edi, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u), (int32_t)xi_ld32(XI_PTR(unsigned char *, param_3) + (20)) == 0))) {
        iVar1 = iVar1 + 1;
        piVar2 = piVar2 + 4u * (uint32_t)(0x1e);
        if (1 < iVar1) {
          return;
        }
      }
      return;
/* COW_LIFTED END */
}
