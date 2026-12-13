/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012a730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMsgWinData_StoreStrageNextData_1012a730.h"
#include "CTkMsgWinData_CTkMsgWinData_parse_log_line_header_10128060.h"
#include "CTkMsgWinData_CTkMsgWinData_storeBuffSqdata_10129090.h"
#include "CTkMsgWinData_seekStrageData_1012a820.h"
#include "TextInputFiles_LogLineForward_1018ece0.h"

uint32_t CTkMsgWinData_StoreStrageNextData(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1012a749u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_1012a749;
    case 0x1012a755u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_1012a755;
    case 0x1012a761u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1012a761;
    case 0x1012a76bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1012a76b;
    case 0x1012a77eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1012a77e;
    case 0x1012a7b3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1012a7b3;
    case 0x1012a7c2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1012a7c2;
    case 0x1012a7d0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1012a7d0;
    case 0x1012a7d4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1012a7d4;
    case 0x1012a7e0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1012a7e0;
    case 0x1012a805u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1012a805;
    default: break;
    }
E_1012a730:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_edi));
    xi_st8(pnx_sp0 + (-65), (uint8_t)(0u));
    if ((int32_t)xi_ld32(self + (4)) < (int32_t)(xi_ld32(self + (16)) - 1u))
    {
        eax = xi_ld32(self + (4));
        goto L_1012a755;
    }
    eax = xi_ld32(self + (4));
E_1012a749:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax & 0xffffff00u;
L_1012a755: ;
E_1012a755:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(eax));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-152), xi_ld32(pnx_sp0 + (-84)));
    t1 = (uint32_t)(uintptr_t)(CTkMsgWinData_seekStrageData((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, eax, edi, machine_edx, esi, machine_edx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t2 = machine_edx;
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_1012a76b;
    }
    eax = t1;
E_1012a761:
    *out_ebx = xi_ld32(pnx_sp0 + (-72));
    *out_esi = xi_ld32(pnx_sp0 + (-80));
    *out_edi = xi_ld32(pnx_sp0 + (-84));
    *out_ebp = xi_ld32(pnx_sp0 + (-76));
    return eax;
L_1012a76b: ;
E_1012a76b:
    t3 = xi_ld32(self + (409668));
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    t4 = TextInputFiles_LogLineForward(XI_CAST(unsigned char *, t3), t3, machine_edx, &pnx_callee_edx);
    t5 = in_ecx;
    if (t4 == 0u)
    {
        eax = t4;
        goto L_1012a805;
    }
    eax = t4;
    ecx = t5;
L_1012a77e: ;
E_1012a77e:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    t6 = CTkMsgWinData_CTkMsgWinData_parse_log_line_header(ecx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), eax, 0u, 0u, eax, 0u, ebx, ecx, edi, edx, esi, 0u, 0u, 0u, 0u, 0u, ebx, edi, esi, eax, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t7 = machine_edx;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg1));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148));
    ecx = 0xfu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_edx = t7;
    t8 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101299f0u)(xi_ld32(pnx_sp0 + (-148)), xi_ld32(pnx_sp0 + (-144)), xi_ld32(pnx_sp0 + (-140)), xi_ld32(pnx_sp0 + (-136)), xi_ld32(pnx_sp0 + (-132)), xi_ld32(pnx_sp0 + (-128)), xi_ld32(pnx_sp0 + (-124)), xi_ld32(pnx_sp0 + (-120)), xi_ld32(pnx_sp0 + (-116)), xi_ld32(pnx_sp0 + (-112)), xi_ld32(pnx_sp0 + (-108)), xi_ld32(pnx_sp0 + (-104)), xi_ld32(pnx_sp0 + (-100)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), arg1);
    t9 = machine_edx;
    if ((uint8_t)t8 != 0u)
    {
        eax = t8;
        ebx = t6;
        goto L_1012a7d0;
    }
    eax = t8;
    edx = t9;
E_1012a7b3:
    t10 = xi_ld32(self + (409668));
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    t11 = TextInputFiles_LogLineForward(XI_CAST(unsigned char *, t10), t10, machine_edx, &pnx_callee_edx);
    t12 = in_ecx;
    if (t11 != 0u)
    {
        eax = t11;
        ecx = t12;
        goto L_1012a77e;
    }
    eax = t11;
E_1012a7c2:
    *out_ebx = xi_ld32(pnx_sp0 + (-72));
    *out_esi = xi_ld32(pnx_sp0 + (-80));
    *out_edi = xi_ld32(pnx_sp0 + (-84));
    *out_ebp = xi_ld32(pnx_sp0 + (-76));
    return (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-65));
L_1012a7d0: ;
E_1012a7d0:
    if (ebx != 0u) goto L_1012a7e0;
E_1012a7d4:
    *out_ebx = xi_ld32(pnx_sp0 + (-72));
    *out_esi = xi_ld32(pnx_sp0 + (-80));
    *out_edi = xi_ld32(pnx_sp0 + (-84));
    *out_ebp = xi_ld32(pnx_sp0 + (-76));
    return eax & 0xffffff00u;
L_1012a7e0: ;
E_1012a7e0:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg2));
    t13 = xi_ld32(pnx_sp0 + (-64));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
    *out_eax = t13;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    t14 = (uint32_t)(uintptr_t)(CTkMsgWinData_CTkMsgWinData_storeBuffSqdata((struct CTkMsgWinData *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, ebx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60)), t13, 0u, 0u, ebx, (uint32_t)(uintptr_t)(self), edi, edx, esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edx));
    t15 = xi_ld32(pnx_sp0 + (-48));
    xi_st8(pnx_sp0 + (-65), (uint8_t)(1u));
    xi_st32(self + (4), (uint32_t)(t15));
    eax = t14;
L_1012a805: ;
E_1012a805:
    *out_ebx = xi_ld32(pnx_sp0 + (-72));
    *out_esi = xi_ld32(pnx_sp0 + (-80));
    *out_edi = xi_ld32(pnx_sp0 + (-84));
    *out_ebp = xi_ld32(pnx_sp0 + (-76));
    return (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-65));
    return eax;
}
