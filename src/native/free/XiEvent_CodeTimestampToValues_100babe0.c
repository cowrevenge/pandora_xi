/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100babe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeTimestampToValues_100babe0.h"
#include "XiEvent_getwork_100af4b0.h"
#include "ntGameDayGet_10103ab0.h"
#include "ntGameDayWeekGet_10103ae0.h"
#include "ntGameHourGet_10103b10.h"
#include "ntGameMinGet_10103b30.h"
#include "ntGameMonthGet_10103a90.h"
#include "ntGameMoonGet_10103b60.h"
#include "ntGameYearGet_10103a80.h"

void XiEvent_CodeTimestampToValues(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    int iVar2;
    uint32_t uVar3;
    uVar1 = (XiEvent_getwork(1u, 0u, 0u, 0u), 0u);
      iVar2 = ntGameYearGet(XI_CAST(unsigned char *, in_ecx), uVar1);
      ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x100af310u)(3, iVar2 + 0x376);
      iVar2 = (ntGameMonthGet(uVar1, &pnx_callee_eax), 0u);
      ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x100af310u)(5, iVar2 + 1);
      iVar2 = (ntGameDayGet(uVar1, &pnx_callee_eax), 0u);
      ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x100af310u)(7, iVar2 + 1);
      uVar3 = (ntGameDayWeekGet(uVar1, &pnx_callee_eax), 0u);
      ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x100af310u)(9, uVar3);
      uVar3 = ntGameHourGet(uVar1, &pnx_callee_edx);
      ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x100af310u)(0xb, uVar3);
      uVar3 = (ntGameMinGet(uVar1, &pnx_callee_eax), 0u);
      ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x100af310u)(0xd, uVar3);
      uVar1 = ntGameMoonGet(uVar1);
      ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x100af310u)(0xf, uVar1);
      xi_st16(XI_PTR(unsigned char *, param_1) + (598), (uint16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (598)) + 0x11));
      return;
/* COW_LIFTED END */
}
