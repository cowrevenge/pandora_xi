/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10210b30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x040_shop_appraise_result_10210b30.h"
#include "YkWndShop_Close_10210840.h"
#include "gcShopCloseSet_100f8ac0.h"
#include "operator_delete_10311bf0.h"

void recv_0x040_shop_appraise_result(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_ecx = (XI_GLOBAL(uint32_t, 0x10664508u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    *out_eax = (YkWndShop_Close((*out_ecx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
      puVar1 = (uint32_t)((XI_GLOBAL(uint32_t, 0x1066451cu)) + 0x14);
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066451cu))) + (20)) != 0) {
        *out_eax = operator_delete((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066451cu))) + (20)), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
        xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(0));
      }
      *out_eax = (gcShopCloseSet(&pnx_callee_eax), 0u);
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
