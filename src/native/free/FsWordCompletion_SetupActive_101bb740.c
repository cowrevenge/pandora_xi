/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bb740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsWordCompletion_SetupActive_101bb740.h"
#include "FsWordCompletion__prepareAllData_101bc520.h"
#include "FsWordCompletion__prepareDefault_101bc6f0.h"
#include "FsWordCompletion_build_active_list_101bb680.h"
#include "FsWordCompletion_init_categories_101bb2b0.h"

void FsWordCompletion_SetupActive(uint32_t param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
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
    char cVar1;
    char cVar2;
    xi_st32(XI_PTR(unsigned char *, param_1) + (532), (uint32_t)(0xffffffff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (536), (uint32_t)(0xffffffff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (548), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (552))));
      cVar1 = FsWordCompletion_build_active_list(0u, XI_CAST(unsigned char *, 0u), param_1, in_ebx, in_edi, in_esi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      cVar2 = FsWordCompletion_init_categories(0u, XI_CAST(unsigned char *, 0u), param_1, in_ebp, in_edi, in_esi, in_ebp, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      if ((cVar1 == '\0') && (cVar2 == '\0')) {
        *out_eax = (uint32_t)(0); return;
      }
      cVar1 = FsWordCompletion__prepareAllData(0u, XI_CAST(unsigned char *, in_ecx), 0u, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      if (cVar1 == '\0') {
        *out_eax = (uint32_t)(0); return;
      }
      cVar1 = FsWordCompletion__prepareDefault(XI_CAST(unsigned char *, param_1), (*out_ecx), 0u, &pnx_callee_ecx, &pnx_callee_esi);
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(cVar1 != '\0') & 0xffu)); return;
/* COW_LIFTED END */
}
