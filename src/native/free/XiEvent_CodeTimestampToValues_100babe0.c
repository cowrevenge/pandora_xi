/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100babe0 */
#define XI_TYPED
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

void XiEvent_CodeTimestampToValues(struct o_100afcf0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t uVar1;
    uint32_t iVar2;
    uintptr_t uVar3;
    uVar1 = ((XI_AT(-16) XiEvent_getwork(1u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    iVar2 = ntGameYearGet(((void *)(*out_ecx)), uVar1);
    *out_eax = ((XI_AT(-20) XiEvent_setwork(3, iVar2 + 0x376, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    iVar2 = (uint32_t)(ntGameMonthGet(uVar1, out_eax), (*out_eax));
    *out_eax = ((XI_AT(-20) XiEvent_setwork(5, iVar2 + 1, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    iVar2 = (uint32_t)(ntGameDayGet(uVar1, out_eax), (*out_eax));
    *out_eax = ((XI_AT(-20) XiEvent_setwork(7, iVar2 + 1, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    uVar3 = (ntGameDayWeekGet(uVar1, out_eax), (*out_eax));
    *out_eax = ((XI_AT(-20) XiEvent_setwork(9, uVar3, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    uVar3 = ntGameHourGet(uVar1, out_edx);
    *out_eax = ((XI_AT(-20) XiEvent_setwork(0xb, uVar3, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    uVar3 = (ntGameMinGet(uVar1, out_eax), (*out_eax));
    *out_eax = ((XI_AT(-20) XiEvent_setwork(0xd, uVar3, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    uVar1 = ntGameMoonGet(uVar1);
    *out_eax = ((XI_AT(-20) XiEvent_setwork(0xf, uVar1, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    param_1->f_256 = (uint16_t)(((int16_t)param_1->f_256) + 0x11);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeTimestampToValues(a0, a1, a2, a3, a4) (XI_SP(a1) XiEvent_CodeTimestampToValues((struct o_100afcf0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
