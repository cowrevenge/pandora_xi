/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c92b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "format_game_date_time_string_101c92b0.h"
#include "YkCommon_FindShortKeyEntry_101c9270.h"
#include "fn_10312031_10312031.h"
#include "ntGameDayGet_10103ab0.h"
#include "ntGameHourGet_10103b10.h"
#include "ntGameMinGet_10103b30.h"
#include "ntGameMonthGet_10103a90.h"
#include "ntGameTimeGet_101039e0.h"
#include "ntGameYearGet_10103a80.h"
#include "xiGetTime_100dbe10.h"

uint32_t format_game_date_time_string(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[180];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 140;
uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_edi));
    if ((uint8_t)arg3 != 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        esi = arg1;
    }
    else
    {
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-112), xi_ld32(pnx_sp0 + (-76)));
    t1 = (uint32_t)(uintptr_t)(xiGetTime(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, edx, (uint32_t *)(uintptr_t)(out_edx)));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_ecx = t2;
        *out_edx = t3;
        t4 = (ntGameTimeGet(0u, ecx, edx, &pnx_callee_eax), 0u);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if ((int32_t)(arg1 + t4 - t1) >= 0)
        {
            ecx = t5;
            edx = t6;
            esi = arg1 + t4 - t1;
        }
        else
        {
            ecx = t5;
            edx = t6;
            esi = 0u;
        }
    }
    t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >> 1u & 3u;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x1037d31cu));
    *out_edi = (XI_GLOBAL(uint32_t, 0x10456a28u));
    *out_ecx = ecx;
    *out_edx = edx;
    t8 = (XI_GLOBAL(uint32_t, 0x10456a28u));
    xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-72)));
    t9 = YkCommon_FindShortKeyEntry(0x1037d31cu, t7, t7, (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    t12 = xi_ld8(XI_PTR(unsigned char *, t8) + (24)) & 1u;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x1037d34cu));
    *out_edi = t8;
    *out_ecx = t12;
    *out_edx = t11;
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-80)));
    t13 = YkCommon_FindShortKeyEntry(0x1037d34cu, t12, t9, (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(esi));
    *out_ecx = t14;
    *out_edx = t15;
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-92)));
    t16 = (ntGameDayGet(esi, &pnx_callee_eax), 0u);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t16 + 1u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(esi));
    *out_ecx = t17;
    *out_edx = t18;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-80)));
    t19 = (ntGameMonthGet(esi, &pnx_callee_eax), 0u);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t19 + 1u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(esi));
    *out_ecx = t20;
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-84)));
    t22 = ntGameYearGet(XI_CAST(unsigned char *, esi), esi);
    t23 = (*out_ecx);
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t22 + 0x376u));
    t24 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, t9) + (8));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t24));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0xau));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x20u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    *out_ecx = t23;
    *out_edx = t24;
    pnx_gcall(0x10153150u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-64))), 0x20u, 0xau, (uint32_t)(uintptr_t)(t24), (uint32_t)(uintptr_t)(t22 + 0x376u));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    xi_st32(pnx_sp0 + (-108), (uint32_t)(esi));
    *out_ecx = t25;
    *out_edx = t26;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-104)));
    t27 = (ntGameMinGet(esi, &pnx_callee_eax), 0u);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t27));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-80)));
    t30 = ntGameHourGet(esi, (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t30));
    t31 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, t13) + (8));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t31));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0xau));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x20u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_ecx = t31;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    t32 = pnx_gcall(0x10153150u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), 0x20u, 0xau, (uint32_t)(uintptr_t)(t31), (uint32_t)(uintptr_t)(t30));
    t33 = (*out_ecx);
    t34 = (*out_edx);
    if ((arg2 & 2u) == 0u) goto L_101c9397;
    ecx = t33;
    edx = t34;
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x1034f7e0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x10662dd0u));
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-56)));
    fn_10312031(0u, XI_CAST(unsigned char *, 0x10662dd0u), 0x1034f7e0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-64)), in_eax, in_ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    *out_edi = in_edi;
    return 0x10662dd0u;
L_101c9397: ;
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x10358098u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x10662dd0u));
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-60)));
    fn_10312031(0u, XI_CAST(unsigned char *, 0x10662dd0u), 0x10358098u, (uint32_t)(uintptr_t)(pnx_sp0 + (-64)), in_eax, in_ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    *out_edi = in_edi;
    return 0x10662dd0u;
    return 0u;
}
