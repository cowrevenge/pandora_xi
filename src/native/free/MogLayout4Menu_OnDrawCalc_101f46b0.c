/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f46b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MogLayout4Menu_OnDrawCalc_101f46b0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "YkMyroom_SetFurnitureInitedFlag_101d30f0.h"
#include "YkMyroom_YkMyroom_find_furniture_by_actor_101d3ef0.h"

void MogLayout4Menu_OnDrawCalc(uint32_t *param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
*out_esi = (*out_ecx);
*out_ecx = (XI_GLOBAL(uint32_t, 0x106631d4u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    int iVar2;
    uVar1 = (YkMyroom_SetFurnitureInitedFlag((*out_ecx), &pnx_callee_eax), pnx_callee_eax);
      iVar2 = YkMyroom_YkMyroom_find_furniture_by_actor(XI_CAST(struct YkMyroom *, (*out_ecx)), uVar1, (*out_edx), (pnx_esp - 0x8u), out_edx);
      if ((iVar2 != 0) && ((int16_t)xi_ld16(XI_PTR(unsigned char *, iVar2) + (10)) != 0xe)) {
        (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 274864184u), (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 8u))), 1, in_eax, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, out_edx), pnx_callee_eax);
      }
      return;
/* COW_LIFTED END */
}
