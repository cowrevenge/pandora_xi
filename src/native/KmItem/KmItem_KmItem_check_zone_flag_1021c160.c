/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021c160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KmItem_KmItem_check_zone_flag_1021c160.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "KmItem_fn_1021c1b0_1021c1b0.h"
#include "gcZoneFlgOrSet_100fc180.h"

void KmItem_KmItem_check_zone_flag(uint32_t param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    uint32_t uVar2;
    uVar2 = KmItem_fn_100fc160();
      if (((uVar2 & 0x200000) != 0) && (cVar1 = (KmItem_fn_1021c1b0(in_esi, (*out_eax), &pnx_callee_eax), 0u), cVar1 != '\0')) {
        *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
      }
      uVar2 = KmItem_fn_100fc160();
      if ((uVar2 & 0x800) == 0) {
        xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(0));
        *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      uVar2 = KmItem_fn_100fc160();
      if ((uVar2 & 0x1000) == 0) {
        *out_eax = gcZoneFlgOrSet(4096u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
