/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018abb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCombineWeather_YmCombineWeather_release_resource_1018abb0.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "Generator_ClearSubobjectOrSetFlag_10053890.h"
#include "YmGenerater_Stop_100538e0.h"
#include "YmResource_AddRef_10071e90.h"

void YmCombineWeather_YmCombineWeather_release_resource(uint32_t *param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
*out_ecx = in_esi;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (YmResource_AddRef((*out_ecx), (*out_eax), (*out_ecx), (*out_edx), &pnx_callee_eax, &pnx_callee_edx), 0u);
      *out_eax = YmGenerater_Stop(0u, XI_CAST(unsigned char *, 0u), in_esi, 0, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_ebp, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      *(uint8_t *)((char *)(param_1) + 25u) = (uint8_t)(uintptr_t)((*(uint8_t *)((char *)(param_1) + 25u)) | 0x80);
;
      *out_eax = (CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, 0u), in_esi, (*out_edx), in_esi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      *(uint8_t *)((char *)(param_1) + 25u) = (uint8_t)(uintptr_t)((*(uint8_t *)((char *)(param_1) + 25u)) & 0x7f);
;
      *out_eax = (Generator_ClearSubobjectOrSetFlag(XI_CAST(unsigned char *, in_esi), 0u, (*out_eax), (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
