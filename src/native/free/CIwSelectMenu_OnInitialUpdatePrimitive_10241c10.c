/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10241c10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwSelectMenu_OnInitialUpdatePrimitive_10241c10.h"
#include "YkWndFriendMenuMess_fn_101c9d50_101c9d50.h"

void CIwSelectMenu_OnInitialUpdatePrimitive(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_4) + (100)) == 0) {
        iVar1 = (-(uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_4) + (92)) != 0) & 0xfffefe80) + 0x80808080;
      }
      else {
        iVar1 = -0x7fafafb0;
      }
      YkWndFriendMenuMess_fn_101c9d50(0u, XI_CAST(struct YkWndFriendMenuMess *, 0u), (*out_ecx), (*out_edx), in_eax, param_1, param_2, param_3, param_4 + 0x10, iVar1, in_edi, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_eax, (pnx_esp - 0x18u), param_1, param_2, param_3, param_4 + 0x10, iVar1, &pnx_callee_ecx, &pnx_callee_edx);
      return;
/* COW_LIFTED END */
}
