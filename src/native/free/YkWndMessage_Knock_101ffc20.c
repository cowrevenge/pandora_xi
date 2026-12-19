/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ffc20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMessage_Knock_101ffc20.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "KaHelpMes_SetLoadMes_10221270.h"
#include "NT_NT_SYS_getWorldNameForKita_100db7b0.h"
#include "NetCellFont_GetRecordWordFwd_100db780.h"
#include "YkWndMessage_load_knock_file_101fef20.h"
#include "fn_10312031_10312031.h"
#include "gcPMsgSendKnockMessage_100f70e0.h"

void YkWndMessage_Knock(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[440];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 400;
uint32_t eax;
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
    case 0x101ffc32u: eax = machine_eax; ecx = in_ecx; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-324)); *out_ebx = xi_ld32(pnx_sp0 + (-324)); goto E_101ffc32;
    case 0x101ffc49u: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-324)); *out_ebx = xi_ld32(pnx_sp0 + (-324)); goto E_101ffc49;
    case 0x101ffc5du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; goto E_101ffc5d;
    case 0x101ffcb2u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_101ffcb2;
    case 0x101ffcd4u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_101ffcd4;
    case 0x101ffcf3u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_101ffcf3;
    case 0x101ffd80u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_101ffd80;
    case 0x101ffd89u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_101ffd89;
    case 0x101ffd93u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_101ffd93;
    case 0x101ffda5u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_101ffda5;
    default: break;
    }
E_101ffc20:
    xi_st32(pnx_sp0 + (-324), (uint32_t)(in_ebx));
    if ((XI_GLOBAL(uint32_t, 0x10663ac8u)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10663ac8u));
        goto L_101ffc49;
    }
    eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10663ac8u));
E_101ffc32:
    xi_st32(pnx_sp0 + (-328), (uint32_t)(0x7au));
    *out_ebx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (-372), xi_ld32(pnx_sp0 + (-324)));
    ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x7au, 0u, 0u, 0u, 0u, edi, edx, esi, 0u, 0u, 0u, 0u, edx, 0x7au, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_101ffc49: ;
E_101ffc49:
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (324), xi_ld32(pnx_sp0 + (-324)));
    t1 = pnx_gcall(0x100dc080u, 0x0u, 0u, 0u, 0u, 0u);
    t2 = machine_edx;
    if (t1 - xi_ld32(self + (524)) < 0x1eu)
    {
        esi = in_esi;
        edi = in_edi;
    }
    else
    {
        edx = t2;
E_101ffc5d:
        xi_st32(pnx_sp0 + (-328), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-332), (uint32_t)(in_edi));
        xi_st32(pnx_sp0 + (-336), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-340), (uint32_t)(arg2));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (324), xi_ld32(pnx_sp0 + (-332)));
        YkWndMessage_load_knock_file((unsigned char *)(uintptr_t)(uintptr_t)(self), arg2, arg3, eax, 0u, (uint32_t)(uintptr_t)(self), edi, edx, esi, edx, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edx);
        t3 = machine_edx;
        xi_st16(self + (20), (uint16_t)(3u));
        esi = arg1;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x184u);
        ecx = 0x12u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103601bcu))) + (128));
        xi_st32(pnx_sp0 + (-336), (uint32_t)(t4));
        *out_eax = t4;
        *out_edx = t3;
        t5 = (NetCellFont_GetRecordWordFwd(t4, eax, ecx, edx), 0u);
        t6 = machine_edx;
        xi_st32(pnx_sp0 + (-336), (uint32_t)(t5));
        t7 = (XI_GLOBAL(uint32_t, 0x103601bcu));
        t8 = (NT_NT_SYS_getWorldNameForKita(t7, t5, eax, edx, &pnx_callee_eax), 0u);
        t9 = in_ecx;
        if (t8 == 0u)
        {
            eax = t8;
E_101ffcd4:
            t13 = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x3c3a4u;
            xi_st32(pnx_sp0 + (-336), (uint32_t)(t13));
            xi_st32(pnx_sp0 + (-340), (uint32_t)(0x1034f7e0u));
            xi_st32(pnx_sp0 + (-344), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320))));
            *out_ebx = (uint32_t)(uintptr_t)(self);
            *out_ecx = t13;
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320));
            xi_st32(pnx_sp0 + (332), xi_ld32(pnx_sp0 + (-324)));
            fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320))), 0x1034f7e0u, t13, eax, in_ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
            t14 = in_ecx;
            t15 = machine_edx;
            ecx = t14;
            edx = t15;
        }
        else
        {
            eax = t8;
            ecx = t9;
E_101ffcb2:
            xi_st32(pnx_sp0 + (-336), (uint32_t)(eax));
            t10 = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x3c3a4u;
            xi_st32(pnx_sp0 + (-340), (uint32_t)(t10));
            xi_st32(pnx_sp0 + (-344), (uint32_t)(0x10385224u));
            xi_st32(pnx_sp0 + (-348), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320))));
            *out_ebx = (uint32_t)(uintptr_t)(self);
            *out_ecx = ecx;
            *out_edx = t10;
            xi_st32(pnx_sp0 + (324), xi_ld32(pnx_sp0 + (-328)));
            fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320))), 0x10385224u, t10, eax, in_ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
            t11 = in_ecx;
            t12 = machine_edx;
            ecx = t11;
            edx = t12;
        }
E_101ffcf3:
        t16 = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x3c3a4u;
        xi_st32(pnx_sp0 + (-336), (uint32_t)(t16));
        xi_st32(pnx_sp0 + (-340), (uint32_t)(0x21u));
        xi_st32(pnx_sp0 + (-344), (uint32_t)(0xau));
        *out_eax = t16;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (328), xi_ld32(pnx_sp0 + (-336)));
        t17 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xau, 0x21u);
        t18 = machine_edx;
        xi_st32(pnx_sp0 + (-340), (uint32_t)(t17));
        xi_st32(pnx_sp0 + (-344), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        *out_ebx = (uint32_t)(uintptr_t)(self);
        xi_st32(pnx_sp0 + (336), xi_ld32(pnx_sp0 + (-324)));
        pnx_gcall(0x10312031u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-256))), (uint32_t)(uintptr_t)(t17), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-336))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-332))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-328))));
        xi_st32(pnx_sp0 + (-336), (uint32_t)(0x13u));
        xi_st32(pnx_sp0 + (-340), (uint32_t)(0x101ff8a0u));
        t19 = xi_ld32(self + (516));
        xi_st32(pnx_sp0 + (-344), (uint32_t)(t19));
        t20 = xi_ld32(self + (512));
        xi_st32(pnx_sp0 + (-348), (uint32_t)(t20));
        xi_st32(pnx_sp0 + (-352), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        xi_st32(pnx_sp0 + (-356), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320))));
        xi_st32(pnx_sp0 + (-360), (uint32_t)(0u));
        t21 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103601bcu))) + (128));
        xi_st32(pnx_sp0 + (-364), (uint32_t)(t21));
        *out_eax = t21;
        t22 = xi_ld32(self + (412));
        xi_st32(pnx_sp0 + (324), xi_ld32(pnx_sp0 + (-360)));
        t23 = (NetCellFont_GetRecordWordFwd(t21, eax, ecx, edx), 0u);
        t24 = ((uint32_t)(uint8_t)t23 << 8u | (t22 & 0xf0000u)) << 8u | (uint16_t)t22;
        xi_st32(pnx_sp0 + (-364), (uint32_t)(t24));
        t25 = xi_ld32(self + (408));
        xi_st32(pnx_sp0 + (-368), (uint32_t)(t25));
        *out_eax = t25;
        *out_ecx = t24;
        *out_edx = t22 & 0xf0000u;
        xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-332)));
        t26 = (gcPMsgSendKnockMessage(t25, t24, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)), xi_ld32(pnx_sp0 + (-348)), xi_ld32(pnx_sp0 + (-344)), 0x101ff8a0u, 0x13u, eax, ecx, edx, &pnx_callee_eax), 0u);
        t27 = in_ecx;
        t28 = machine_edx;
        if (t26 != 0u)
        {
            esi = xi_ld32(pnx_sp0 + (-328));
            edi = xi_ld32(pnx_sp0 + (-332));
        }
        else
        {
            ecx = t27;
            edx = t28;
            esi = xi_ld32(pnx_sp0 + (-328));
            edi = xi_ld32(pnx_sp0 + (-332));
E_101ffd80:
            if ((XI_GLOBAL(uint32_t, 0x105781f8u)) == 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
            }
            else
            {
                eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
E_101ffd89:
                xi_st32(pnx_sp0 + (-328), (uint32_t)(0x10u));
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (332), xi_ld32(pnx_sp0 + (-324)));
                t29 = (KaHelpMes_SetLoadMes(XI_CAST(unsigned char *, eax + 0x20u), 0x10u, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
                t30 = in_ecx;
                t31 = machine_edx;
                eax = t29;
                ecx = t30;
                edx = t31;
            }
E_101ffd93:
            XI_GLOBAL(uint32_t, 0x10663ac8u) = (uint8_t)(1u);
;
            *out_eax = eax;
            xi_st32(pnx_sp0 + (324), xi_ld32(pnx_sp0 + (-324)));
            t32 = pnx_gcall(0x100dc080u, 0x0u, 0u, 0u, 0u, 0u);
            xi_st32(self + (524), (uint32_t)(t32));
        }
    }
E_101ffda5:
    *out_ebx = xi_ld32(pnx_sp0 + (-324));
    *out_esi = esi;
    *out_edi = edi;
    return;
}
