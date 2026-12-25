/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10154a00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiString_Assign_cstr_wrapper_a_10154a00.h"
#include "TargetMenu_IndexOf_wrapper_shared_step_10154840.h"
#include "TargetMenu_do_GetTableValue_101548d0.h"
#include "XiString_Assign_cstr_1018d430.h"
#include "XiString_Assign_cstr_wrapper_a_step_GetEntryPtr_10154460.h"

void XiString_Assign_cstr_wrapper_a(uint32_t param_1, uint32_t param_2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = param_2;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t uVar2;
    iVar1 = TargetMenu_do_GetTableValue(0u, XI_CAST(unsigned char *, 0u), param_1, (*out_eax), in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      if (iVar1 == 0) {
        *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      uVar2 = XiString_Assign_cstr_wrapper_a_step_GetEntryPtr(iVar1, (*out_edx), (pnx_esp - 0x8u));
      *out_eax = (XiString_Assign_cstr(uVar2, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (TargetMenu_IndexOf_wrapper_shared_step((*out_ecx), param_2, (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
