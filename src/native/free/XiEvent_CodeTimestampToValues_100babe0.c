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
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)param_1;
        t1 = ((XI_AT(-16) XiEvent_getwork(1u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t2 = (uintptr_t)((struct o_100afcf0_0 *)(*out_ecx));
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_eax = eax;
    *out_edx = edx;
    t4 = ntGameYearGet((void *)((struct o_100afcf0_0 *)(*out_ecx)), eax);
    t5 = (*out_edx);
    edx = t5;
    edi = eax;
    eax = t4;
    *out_eax = ((uint32_t)eax) + 0x376u;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)param_1;
        t6 = ((XI_AT(-20) XiEvent_setwork(3u, ((uint32_t)eax) + 0x376u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t7 = (*out_ecx);
    t8 = (uint32_t)(*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
    *out_eax = (uint32_t)eax;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t9 = (ntGameMonthGet(edi, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t10 = (uint32_t)(*out_edx);
    eax = t9;
    edx = t10;
    *out_eax = ((uint32_t)eax) + 1u;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)param_1;
        t11 = ((XI_AT(-20) XiEvent_setwork(5u, ((uint32_t)eax) + 1u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t12 = (*out_ecx);
    t13 = (uint32_t)(*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
    *out_eax = (uint32_t)eax;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t14 = (ntGameDayGet(edi, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t15 = (uint32_t)(*out_edx);
    eax = t14;
    edx = t15;
    *out_eax = ((uint32_t)eax) + 1u;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)param_1;
        t16 = ((XI_AT(-20) XiEvent_setwork(7u, ((uint32_t)eax) + 1u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t17 = (*out_ecx);
    t18 = (uint32_t)(*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
    *out_eax = (uint32_t)eax;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t19 = (ntGameDayWeekGet(edi, &pnx_callee_eax), pnx_callee_eax);
    }
    t20 = (uint32_t)(*out_edx);
    eax = t19;
    edx = t20;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)param_1;
        t21 = ((XI_AT(-20) XiEvent_setwork(9u, eax, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t22 = (*out_ecx);
    t23 = (uint32_t)(*out_edx);
    eax = t21;
    ecx = t22;
    edx = t23;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t24 = ntGameHourGet(edi, out_edx);
    t25 = (uint32_t)(*out_edx);
    eax = t24;
    edx = t25;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)param_1;
        t26 = ((XI_AT(-20) XiEvent_setwork(0xbu, eax, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t27 = (*out_ecx);
    t28 = (uint32_t)(*out_edx);
    eax = t26;
    ecx = t27;
    edx = t28;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t29 = (ntGameMinGet(edi, &pnx_callee_eax), pnx_callee_eax);
    }
    t30 = (uint32_t)(*out_edx);
    eax = t29;
    edx = t30;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)param_1;
        t31 = ((XI_AT(-20) XiEvent_setwork(0xdu, eax, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t32 = (*out_ecx);
    t33 = (uint32_t)(*out_edx);
    eax = t31;
    ecx = t32;
    edx = t33;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t34 = ntGameMoonGet(edi);
    t35 = (uint32_t)(*out_edx);
    eax = t34;
    edx = t35;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)param_1;
        ((XI_AT(-20) XiEvent_setwork(0xfu, eax, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t36 = param_1->f_256;
    param_1->f_256 = (uint16_t)((uint16_t)(t36 + 0x11u));
    reg_esi = in_esi;
    reg_edi = in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeTimestampToValues(a0, a1, a2, a3, a4) (XI_SP(a1) XiEvent_CodeTimestampToValues((struct o_100afcf0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
