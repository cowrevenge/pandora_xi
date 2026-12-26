/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100babe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeTimestampToValues_100babe0.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_setwork_100af310.h"
#include "ntGameDayGet_10103ab0.h"
#include "ntGameDayWeekGet_10103ae0.h"
#include "ntGameHourGet_10103b10.h"
#include "ntGameMinGet_10103b30.h"
#include "ntGameMonthGet_10103a90.h"
#include "ntGameMoonGet_10103b60.h"
#include "ntGameYearGet_10103a80.h"

void XiEvent_CodeTimestampToValues(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    int iVar2;
    uint32_t uVar3;
    uVar1 = (XiEvent_getwork(1u, 0u, (pnx_esp - 0x8u), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
      iVar2 = ntGameYearGet(XI_CAST(unsigned char *, (*out_ecx)), uVar1);
      *out_eax = (XiEvent_setwork(3, iVar2 + 0x376, 0u, (pnx_esp - 0xcu), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
      iVar2 = (ntGameMonthGet(uVar1, out_eax), (*out_eax));
      *out_eax = (XiEvent_setwork(5, iVar2 + 1, 0u, (pnx_esp - 0xcu), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
      iVar2 = (ntGameDayGet(uVar1, out_eax), (*out_eax));
      *out_eax = (XiEvent_setwork(7, iVar2 + 1, 0u, (pnx_esp - 0xcu), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
      uVar3 = (ntGameDayWeekGet(uVar1, out_eax), (*out_eax));
      *out_eax = (XiEvent_setwork(9, uVar3, 0u, (pnx_esp - 0xcu), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
      uVar3 = ntGameHourGet(uVar1, out_edx);
      *out_eax = (XiEvent_setwork(0xb, uVar3, 0u, (pnx_esp - 0xcu), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
      uVar3 = (ntGameMinGet(uVar1, out_eax), (*out_eax));
      *out_eax = (XiEvent_setwork(0xd, uVar3, 0u, (pnx_esp - 0xcu), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
      uVar1 = ntGameMoonGet(uVar1);
      *out_eax = (XiEvent_setwork(0xf, uVar1, 0u, (pnx_esp - 0xcu), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
      xi_st16(XI_PTR(unsigned char *, param_1) + (598), (uint16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (598)) + 0x11));
      return;
/* COW_LIFTED END */
}
