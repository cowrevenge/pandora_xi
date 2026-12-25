/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c4290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiModelActor_SetModel_100c4290.h"
#include "CXiActor_SpawnResourceGenerators_10085060.h"
#include "XiActor_SetModel_10085010.h"
#include "XiActor_fn_10085000_10085000.h"
#include "YmResource_AddRef_10071e90.h"

void XiModelActor_SetModel(uint32_t param_1, uint32_t param_2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st8(XI_PTR(unsigned char *, param_1) + (1912), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (1913), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (1914), (uint8_t)(0));
      *out_eax = (XiActor_SetModel(XI_CAST(uint32_t *, param_1), in_edi), 0u);
      if ((param_2 != (uint32_t)0x0) && (xi_ld32(XI_PTR(unsigned char *, param_2) + (0)) != 0)) {
        if (((uint8_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_2) + (0))) + (36)) & 0x7f) == 1) {
          *out_eax = (CXiActor_SpawnResourceGenerators(0u, XI_CAST(unsigned char *, 0u), in_esi, in_edi, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_ebp, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        }
        *out_eax = (YmResource_AddRef((uint32_t)xi_ld32(XI_PTR(unsigned char *, param_2) + (0)), (*out_eax), (uint32_t)(uintptr_t)((uint32_t)xi_ld32(XI_PTR(unsigned char *, param_2) + (0))), (*out_edx), &pnx_callee_eax, &pnx_callee_edx), 0u);
      }
      *out_eax = (XiActor_fn_10085000(XI_CAST(uint32_t *, param_1), 1065353216u), 0u);
      return;
/* COW_LIFTED END */
}
