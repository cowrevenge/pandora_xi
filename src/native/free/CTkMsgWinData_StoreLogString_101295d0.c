/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101295d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMsgWinData_StoreLogString_101295d0.h"
#include "CTkMsgWinData_CTkMsgWinData_Init_10127250.h"
#include "CTkMsgWinData_CTkMsgWinData_parse_log_line_header_10128060.h"
#include "CTkMsgWinData_CTkMsgWinData_storeBuffSqdata_10129090.h"
#include "FsBufferedLog_open_1018ebc0.h"
#include "TextInputFiles_GetCurrentLogLine_1018ec10.h"
#include "TextInputFiles_LogLineBack_1018ec50.h"
#include "TextInputFiles_LogLineForward_1018ece0.h"

uint32_t CTkMsgWinData_StoreLogString(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[220];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 180;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_68;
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
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    if (arg1 == 0u) goto L_101295f2;
    if (arg1 != 8u) goto L_101295fe;
L_101295f2: ;
    if ((uint8_t)arg3 == 0u) goto L_10129802;
L_101295fe: ;
    if (arg2 == 0u) goto L_10129768;
    if (arg2 == 1u) goto L_101296f7;
    if (arg2 != 2u)
    {
        eax = arg2 - 2u;
        loc_44 = 0u;
        goto L_10129956;
    }
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-152), xi_ld32(pnx_sp0 + (-84)));
    t1 = TextInputFiles_GetCurrentLogLine(XI_CAST(unsigned char *, xi_ld32(self + (409668))), machine_edx, &pnx_callee_edx);
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    if (t1 == 0u)
    {
        eax = t1;
        loc_44 = 0u;
        goto L_10129956;
    }
    eax = t1;
    edx = t2;
    ebx = 0u;
    loc_40 = 0u;
L_1012962f: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_101296c8;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12));
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    t3 = CTkMsgWinData_CTkMsgWinData_parse_log_line_header((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12)), eax, 0u, 0u, eax, 0u, ebx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60)), edi, edx, esi, 0u, 0u, 0u, 0u, 0u, ebx, edi, esi, eax, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    if ((int32_t)xi_ld32(self + (409672)) <= (int32_t)xi_ld32(pnx_sp0 + (-48))) goto L_10129936;
    edx = xi_ld32(self + (409672));
    ebx = t3;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg1));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148));
    ecx = 0xfu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_eax = arg1;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101299f0u)(xi_ld32(pnx_sp0 + (-148)), xi_ld32(pnx_sp0 + (-144)), xi_ld32(pnx_sp0 + (-140)), xi_ld32(pnx_sp0 + (-136)), xi_ld32(pnx_sp0 + (-132)), xi_ld32(pnx_sp0 + (-128)), xi_ld32(pnx_sp0 + (-124)), xi_ld32(pnx_sp0 + (-120)), xi_ld32(pnx_sp0 + (-116)), xi_ld32(pnx_sp0 + (-112)), xi_ld32(pnx_sp0 + (-108)), xi_ld32(pnx_sp0 + (-104)), xi_ld32(pnx_sp0 + (-100)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12)), arg1);
    t5 = machine_edx;
    if ((uint8_t)t4 == 0u)
    {
        eax = t4;
        edx = t5;
        goto L_101296b8;
    }
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(1u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60));
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    t6 = (uint32_t)(uintptr_t)(CTkMsgWinData_CTkMsgWinData_storeBuffSqdata((struct CTkMsgWinData *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, ebx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60)), arg3, 0u, 0u, ebx, (uint32_t)(uintptr_t)(self), edi, edx, esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edx));
    t7 = in_ecx;
    xi_st16(self + (409642), (uint16_t)((uint16_t)((uint16_t)t6 + xi_ld16(self + (409642)))));
    t8 = t6 + xi_ld32(self + (28));
    t9 = xi_ld16(self + (409642));
    xi_st32(self + (28), (uint32_t)(t8));
    if ((int16_t)t9 >= 50) goto L_10129936;
    eax = t6;
    edx = t8;
    loc_68 = 1u;
L_101296b8: ;
    t10 = xi_ld32(pnx_sp0 + (-48));
    t11 = xi_ld32(pnx_sp0 + (-64));
    xi_st32(self + (409672), (uint32_t)(t10));
    ebx = t11;
L_101296c8: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    t12 = TextInputFiles_LogLineBack(XI_CAST(unsigned char *, xi_ld32(self + (409668))), (uint32_t)(uintptr_t)(xi_ld32(self + (409668))), machine_edx, &pnx_callee_edx);
    t13 = machine_edx;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(ebx + 1u));
    if ((int32_t)(ebx + 1u) > 120) goto L_101296ea;
    eax = t12;
    edx = t13;
    loc_40 = ebx + 1u;
    ebx = ebx + 1u;
    if (eax != 0u) goto L_1012962f;
L_1012993e: ;
    t59 = xi_ld32(pnx_sp0 + (-48));
    t60 = xi_ld16(self + (20));
    xi_st32(self + (0), (uint32_t)(t59));
    xi_st32(self + (8), (uint32_t)(t59));
    t61 = xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + ((uint32_t)(int16_t)t60 << 0xbu) + 0x2cu));
    xi_st32(self + (4), (uint32_t)(t61));
    eax = t61;
L_10129956: ;
    t62 = (uint32_t)(int16_t)xi_ld16(self + (409642));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t62));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10129490u)(arg1, t62);
    return xi_ld32(pnx_sp0 + (-68));
L_101296ea: ;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(2u));
    loc_44 = 2u;
    goto L_1012993e;
L_101296f7: ;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    t14 = TextInputFiles_GetCurrentLogLine(XI_CAST(unsigned char *, xi_ld32(self + (409668))), machine_edx, &pnx_callee_edx);
    if (t14 == 0u)
    {
        eax = t14;
        loc_44 = 2u;
        goto L_10129956;
    }
    eax = t14;
    ebx = 0u;
L_10129712: ;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60));
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    CTkMsgWinData_CTkMsgWinData_parse_log_line_header((uint32_t)(uintptr_t)(pnx_sp0 + (12)), (uint32_t)(uintptr_t)(pnx_sp0 + (-60)), (uint32_t)(uintptr_t)(pnx_sp0 + (12)), eax, 0u, 0u, eax, 0u, ebx, (uint32_t)(uintptr_t)(pnx_sp0 + (12)), edi, edx, esi, 0u, 0u, 0u, 0u, 0u, ebx, edi, esi, eax, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t15 = machine_edx;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg1));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148));
    ecx = 0xfu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_eax = arg1;
    *out_edx = t15;
    t16 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101299f0u)(xi_ld32(pnx_sp0 + (-148)), xi_ld32(pnx_sp0 + (-144)), xi_ld32(pnx_sp0 + (-140)), xi_ld32(pnx_sp0 + (-136)), xi_ld32(pnx_sp0 + (-132)), xi_ld32(pnx_sp0 + (-128)), xi_ld32(pnx_sp0 + (-124)), xi_ld32(pnx_sp0 + (-120)), xi_ld32(pnx_sp0 + (-116)), xi_ld32(pnx_sp0 + (-112)), xi_ld32(pnx_sp0 + (-108)), xi_ld32(pnx_sp0 + (-104)), xi_ld32(pnx_sp0 + (-100)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12)), arg1);
    t17 = machine_edx;
    t18 = TextInputFiles_LogLineForward(XI_CAST(unsigned char *, xi_ld32(self + (409668))), (uint32_t)(uintptr_t)(xi_ld32(self + (409668))), machine_edx, &pnx_callee_edx);
    if ((int32_t)(ebx + 1u) > 120)
    {
        eax = t18;
        goto L_1012975b;
    }
    eax = t18;
    ebx = ebx + 1u;
    if (eax != 0u) goto L_10129712;
    goto L_10129956;
L_1012975b: ;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
    loc_44 = 1u;
    goto L_10129956;
L_10129768: ;
    t19 = xi_ld32(self + (409668));
    xi_st16(self + (409642), (uint16_t)(0u));
    xi_st32(self + (28), (uint32_t)(0u));
    xi_st32(self + (0), (uint32_t)(0u));
    *out_eax = arg2;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    t20 = FsBufferedLog_open(XI_CAST(unsigned char *, t19), in_edx, &pnx_callee_edx);
    t21 = machine_edx;
    xi_st16(self + (20), (uint16_t)(0u));
    xi_st16(self + (22), (uint16_t)(0u));
    xi_st32(self + (409672), (uint32_t)(0x7fffffffu));
    *out_edx = t21;
    t22 = (uint32_t)(uintptr_t)((CTkMsgWinData_CTkMsgWinData_Init((uint32_t)(uintptr_t)(self)), 0u));
    t23 = machine_edx;
    t24 = FsBufferedLog_open(XI_CAST(unsigned char *, xi_ld32(self + (409668))), t23, &pnx_callee_edx);
    t25 = machine_edx;
    t26 = TextInputFiles_GetCurrentLogLine(XI_CAST(unsigned char *, xi_ld32(self + (409668))), machine_edx, &pnx_callee_edx);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(2u));
    if (t26 == 0u)
    {
        eax = t26;
        loc_44 = 2u;
        goto L_10129956;
    }
    eax = t26;
L_101297bf: ;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60));
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    CTkMsgWinData_CTkMsgWinData_parse_log_line_header((uint32_t)(uintptr_t)(pnx_sp0 + (12)), (uint32_t)(uintptr_t)(pnx_sp0 + (-60)), (uint32_t)(uintptr_t)(pnx_sp0 + (12)), eax, 0u, 0u, eax, 0u, ebx, (uint32_t)(uintptr_t)(pnx_sp0 + (12)), edi, edx, esi, 0u, 0u, 0u, 0u, 0u, ebx, edi, esi, eax, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t27 = machine_edx;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg1));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148));
    ecx = 0xfu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_eax = arg1;
    *out_edx = t27;
    t28 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101299f0u)(xi_ld32(pnx_sp0 + (-148)), xi_ld32(pnx_sp0 + (-144)), xi_ld32(pnx_sp0 + (-140)), xi_ld32(pnx_sp0 + (-136)), xi_ld32(pnx_sp0 + (-132)), xi_ld32(pnx_sp0 + (-128)), xi_ld32(pnx_sp0 + (-124)), xi_ld32(pnx_sp0 + (-120)), xi_ld32(pnx_sp0 + (-116)), xi_ld32(pnx_sp0 + (-112)), xi_ld32(pnx_sp0 + (-108)), xi_ld32(pnx_sp0 + (-104)), xi_ld32(pnx_sp0 + (-100)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12)), arg1);
    t29 = machine_edx;
    t30 = TextInputFiles_LogLineForward(XI_CAST(unsigned char *, xi_ld32(self + (409668))), (uint32_t)(uintptr_t)(xi_ld32(self + (409668))), machine_edx, &pnx_callee_edx);
    if (t30 != 0u)
    {
        eax = t30;
        goto L_101297bf;
    }
    eax = t30;
    goto L_10129956;
L_10129802: ;
    t31 = xi_ld32(self + (409668));
    xi_st16(self + (409642), (uint16_t)(0u));
    xi_st32(self + (28), (uint32_t)(0u));
    xi_st32(self + (0), (uint32_t)(0u));
    *out_eax = (arg1 & 0xffffff00u) | (uint8_t)arg3;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    t32 = FsBufferedLog_open(XI_CAST(unsigned char *, t31), in_edx, &pnx_callee_edx);
    t33 = machine_edx;
    xi_st16(self + (20), (uint16_t)(0u));
    xi_st16(self + (22), (uint16_t)(0u));
    *out_edx = t33;
    t34 = (uint32_t)(uintptr_t)((CTkMsgWinData_CTkMsgWinData_Init((uint32_t)(uintptr_t)(self)), 0u));
    t35 = machine_edx;
    t36 = FsBufferedLog_open(XI_CAST(unsigned char *, xi_ld32(self + (409668))), t35, &pnx_callee_edx);
    t37 = machine_edx;
    *out_edx = t37;
    t38 = TextInputFiles_GetCurrentLogLine(XI_CAST(unsigned char *, xi_ld32(self + (409668))), machine_edx, &pnx_callee_edx);
    t39 = machine_edx;
    if (t38 == 0u)
    {
        eax = t38;
        edx = t39;
        goto L_10129883;
    }
    eax = t38;
L_10129843: ;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60));
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    CTkMsgWinData_CTkMsgWinData_parse_log_line_header((uint32_t)(uintptr_t)(pnx_sp0 + (12)), (uint32_t)(uintptr_t)(pnx_sp0 + (-60)), (uint32_t)(uintptr_t)(pnx_sp0 + (12)), eax, 0u, 0u, eax, 0u, ebx, (uint32_t)(uintptr_t)(pnx_sp0 + (12)), edi, edx, esi, 0u, 0u, 0u, 0u, 0u, ebx, edi, esi, eax, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t40 = machine_edx;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg1));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148));
    ecx = 0xfu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_eax = arg1;
    *out_edx = t40;
    t41 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101299f0u)(xi_ld32(pnx_sp0 + (-148)), xi_ld32(pnx_sp0 + (-144)), xi_ld32(pnx_sp0 + (-140)), xi_ld32(pnx_sp0 + (-136)), xi_ld32(pnx_sp0 + (-132)), xi_ld32(pnx_sp0 + (-128)), xi_ld32(pnx_sp0 + (-124)), xi_ld32(pnx_sp0 + (-120)), xi_ld32(pnx_sp0 + (-116)), xi_ld32(pnx_sp0 + (-112)), xi_ld32(pnx_sp0 + (-108)), xi_ld32(pnx_sp0 + (-104)), xi_ld32(pnx_sp0 + (-100)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12)), arg1);
    t42 = machine_edx;
    *out_edx = t42;
    t43 = TextInputFiles_LogLineForward(XI_CAST(unsigned char *, xi_ld32(self + (409668))), (uint32_t)(uintptr_t)(xi_ld32(self + (409668))), machine_edx, &pnx_callee_edx);
    t44 = machine_edx;
    if (t43 != 0u)
    {
        eax = t43;
        goto L_10129843;
    }
    eax = t43;
    edx = t44;
L_10129883: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    t45 = TextInputFiles_GetCurrentLogLine(XI_CAST(unsigned char *, xi_ld32(self + (409668))), machine_edx, &pnx_callee_edx);
    t46 = machine_edx;
    if (t45 == 0u) goto L_1012993e;
    eax = t45;
    edx = t46;
L_10129896: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_10129921;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60));
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    t47 = CTkMsgWinData_CTkMsgWinData_parse_log_line_header((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12)), eax, 0u, 0u, eax, 0u, ebx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12)), edi, edx, esi, 0u, 0u, 0u, 0u, 0u, ebx, edi, esi, eax, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t48 = machine_edx;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg1));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148));
    ecx = 0xfu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_eax = arg1;
    *out_edx = t48;
    t49 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101299f0u)(xi_ld32(pnx_sp0 + (-148)), xi_ld32(pnx_sp0 + (-144)), xi_ld32(pnx_sp0 + (-140)), xi_ld32(pnx_sp0 + (-136)), xi_ld32(pnx_sp0 + (-132)), xi_ld32(pnx_sp0 + (-128)), xi_ld32(pnx_sp0 + (-124)), xi_ld32(pnx_sp0 + (-120)), xi_ld32(pnx_sp0 + (-116)), xi_ld32(pnx_sp0 + (-112)), xi_ld32(pnx_sp0 + (-108)), xi_ld32(pnx_sp0 + (-104)), xi_ld32(pnx_sp0 + (-100)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12)), arg1);
    t50 = machine_edx;
    if ((uint8_t)t49 == 0u)
    {
        eax = t49;
        edx = t50;
        goto L_1012991f;
    }
    ebx = t47;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(1u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60));
    *out_edx = arg3;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    t51 = (uint32_t)(uintptr_t)(CTkMsgWinData_CTkMsgWinData_storeBuffSqdata((struct CTkMsgWinData *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, ebx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60)), arg3, 0u, 0u, ebx, (uint32_t)(uintptr_t)(self), edi, edx, esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edx));
    t52 = machine_edx;
    xi_st16(self + (409642), (uint16_t)((uint16_t)((uint16_t)t51 + xi_ld16(self + (409642)))));
    t53 = t51 + xi_ld32(self + (28));
    t54 = xi_ld16(self + (409642));
    xi_st32(self + (28), (uint32_t)(t53));
    if ((int16_t)t54 >= 50) goto L_10129936;
    eax = t51;
    edx = (t52 & 0xffff0000u) | t54;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    t55 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101293f0u)(arg1);
    t56 = machine_edx;
    if ((int16_t)t56 >= (int16_t)(uint8_t)t55) goto L_10129936;
    eax = (uint8_t)t55;
    edx = t56;
L_1012991f: ;
L_10129921: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    t57 = TextInputFiles_LogLineBack(XI_CAST(unsigned char *, xi_ld32(self + (409668))), (uint32_t)(uintptr_t)(xi_ld32(self + (409668))), machine_edx, &pnx_callee_edx);
    t58 = machine_edx;
    if (t57 != 0u)
    {
        eax = t57;
        edx = t58;
        goto L_10129896;
    }
    goto L_1012993e;
L_10129936: ;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    loc_44 = 0u;
    goto L_1012993e;
    return eax;
}
