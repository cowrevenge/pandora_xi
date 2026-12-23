/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10201690.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "party_is_leader_or_solo_10201690.h"
#include "YkPartyListBase_GetPartyInfo_10203120.h"
#include "YkWndSearchMain_fn_10201f00_10201f00.h"

void party_is_leader_or_solo(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    int iVar2;
    if (((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0) || ((XI_GLOBAL(uint32_t, 0x106643a8u)) == 0)) {
        *out_eax = (uint32_t)('\0'); return;
      }
      iVar2 = (YkPartyListBase_GetPartyInfo(&pnx_callee_eax), 0u);
      if ((int8_t)xi_ld8(XI_PTR(unsigned char *, iVar2) + (22)) != '\0') {
        *out_eax = (uint32_t)('\x01'); return;
      }
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar2) + (4)) == 0) {
        *out_eax = (uint32_t)('\x02'); return;
      }
      cVar1 = YkWndSearchMain_fn_10201f00(XI_CAST(struct YkWndSearchMain *, (*out_ecx)), (XI_GLOBAL(uint32_t, 0x104dfd98u)), (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edx);
      *out_eax = (uint32_t)((cVar1 != '\0') + '\x03'); return;
/* COW_LIFTED END */
}
