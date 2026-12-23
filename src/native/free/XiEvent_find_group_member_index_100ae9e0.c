/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ae9e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_find_group_member_index_100ae9e0.h"
#include "NetCellFont_SelectNext_100e8c70.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"

void XiEvent_find_group_member_index(uint32_t param_1, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    iVar2 = 0;
      iVar1 = YkWndPartyLeader1_fn_100e8b80(in_esi, in_esi, &pnx_callee_ecx, &pnx_callee_edx);
      if (iVar1 != 0) {
        while (((uint32_t)xi_ld16(XI_PTR(unsigned char *, iVar1) + (46)) != xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246608)) ||
               (iVar2 != param_1))) {
          iVar2 = iVar2 + 1;
          iVar1 = NetCellFont_SelectNext((*out_edx), (*out_edx), &pnx_callee_eax, &pnx_callee_edx);
          if (iVar1 == 0) {
            *out_eax = (uint32_t)(0); return;
          }
        }
        if (xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246618)) < 1000) {
          *out_eax = (uint32_t)(iVar1); return;
        }
        if ((int16_t)xi_ld16(XI_PTR(unsigned char *, iVar1) + (24)) != 0) {
          *out_eax = (uint32_t)(iVar1); return;
        }
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
