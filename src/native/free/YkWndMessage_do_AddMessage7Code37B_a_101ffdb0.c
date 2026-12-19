/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ffdb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMessage_do_AddMessage7Code37B_a_101ffdb0.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "KaHelpMes_SetLoadMes_10221270.h"
#include "NT_NT_SYS_getWorldNameForKita_100db7b0.h"
#include "NetCellFont_GetRecordWordFwd_100db780.h"
#include "YkWndMessage_load_knock_file_101fef20.h"
#include "fn_10312031_10312031.h"
#include "gcPMsgSendKnockMessage2_100f7130.h"

void YkWndMessage_do_AddMessage7Code37B_a(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[444];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 404;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    case 0x101ffdc2u: eax = machine_eax; ecx = in_ecx; in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-324)); *out_esi = xi_ld32(pnx_sp0 + (-324)); goto E_101ffdc2;
    case 0x101ffdd9u: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-324)); *out_esi = xi_ld32(pnx_sp0 + (-324)); goto E_101ffdd9;
    case 0x101ffdedu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_101ffded;
    case 0x101ffe53u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_101ffe53;
    case 0x101ffe75u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_101ffe75;
    case 0x101ffe94u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_101ffe94;
    case 0x101ffef6u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_101ffef6;
    case 0x101ffeffu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_101ffeff;
    case 0x101fff09u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_101fff09;
    case 0x101fff1bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; goto E_101fff1b;
    default: break;
    }
E_101ffdb0:
    xi_st32(pnx_sp0 + (-324), (uint32_t)(in_esi));
    if ((XI_GLOBAL(uint32_t, 0x10663ac8u)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10663ac8u));
        goto L_101ffdd9;
    }
    eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10663ac8u));
E_101ffdc2:
    xi_st32(pnx_sp0 + (-328), (uint32_t)(0x7au));
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-376), xi_ld32(pnx_sp0 + (-324)));
    t1 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x7au, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, edx, 0x7au, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t2 = machine_edx;
    *out_esi = in_esi;
    *out_edx = t2;
    return;
L_101ffdd9: ;
E_101ffdd9:
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (324), xi_ld32(pnx_sp0 + (-324)));
    t3 = pnx_gcall(0x100dc080u, 0x0u, 0u, 0u, 0u, 0u);
    t4 = machine_edx;
    if (t3 - xi_ld32(self + (524)) < 0x1eu)
    {
        eax = t3 - xi_ld32(self + (524));
        edx = t4;
    }
    else
    {
        edx = t4;
E_101ffded:
        xi_st32(pnx_sp0 + (-328), (uint32_t)(arg5));
        xi_st32(pnx_sp0 + (-332), (uint32_t)(arg4));
        xi_st32(pnx_sp0 + (324), xi_ld32(pnx_sp0 + (-324)));
        YkWndMessage_load_knock_file((unsigned char *)(uintptr_t)(uintptr_t)(self), arg4, arg5, eax, 0u, (uint32_t)(uintptr_t)(self), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edx);
        xi_st16(self + (20), (uint16_t)(4u));
        xi_st32(self + (464), (uint32_t)(arg1));
        xi_st32(self + (468), (uint32_t)(arg2));
        xi_st32(self + (472), (uint32_t)(arg3));
        t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103601bcu))) + (128));
        xi_st32(pnx_sp0 + (-328), (uint32_t)(t5));
        *out_eax = t5;
        *out_edx = arg1;
        t6 = (NetCellFont_GetRecordWordFwd(t5, eax, ecx, edx), 0u);
        t7 = machine_edx;
        xi_st32(pnx_sp0 + (-328), (uint32_t)(t6));
        t8 = (XI_GLOBAL(uint32_t, 0x103601bcu));
        t9 = (NT_NT_SYS_getWorldNameForKita(t8, t6, eax, edx, &pnx_callee_eax), 0u);
        t10 = in_ecx;
        if (t9 == 0u)
        {
            eax = t9;
E_101ffe75:
            t14 = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x3c3a4u;
            xi_st32(pnx_sp0 + (-328), (uint32_t)(t14));
            xi_st32(pnx_sp0 + (-332), (uint32_t)(0x1034f7e0u));
            xi_st32(pnx_sp0 + (-336), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320))));
            *out_ecx = t14;
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320));
            xi_st32(pnx_sp0 + (324), xi_ld32(pnx_sp0 + (-316)));
            fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320))), 0x1034f7e0u, t14, eax, in_ebp, ecx, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
            t15 = in_ecx;
            t16 = machine_edx;
            ecx = t15;
            edx = t16;
        }
        else
        {
            eax = t9;
            ecx = t10;
E_101ffe53:
            xi_st32(pnx_sp0 + (-328), (uint32_t)(eax));
            t11 = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x3c3a4u;
            xi_st32(pnx_sp0 + (-332), (uint32_t)(t11));
            xi_st32(pnx_sp0 + (-336), (uint32_t)(0x10385224u));
            xi_st32(pnx_sp0 + (-340), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320))));
            *out_ecx = ecx;
            *out_edx = t11;
            xi_st32(pnx_sp0 + (316), xi_ld32(pnx_sp0 + (-320)));
            fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320))), 0x10385224u, t11, eax, in_ebp, ecx, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
            t12 = in_ecx;
            t13 = machine_edx;
            ecx = t12;
            edx = t13;
        }
E_101ffe94:
        t17 = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x3c3a4u;
        xi_st32(pnx_sp0 + (-328), (uint32_t)(t17));
        xi_st32(pnx_sp0 + (-332), (uint32_t)(0x21u));
        xi_st32(pnx_sp0 + (-336), (uint32_t)(0xau));
        *out_eax = t17;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (320), xi_ld32(pnx_sp0 + (-328)));
        t18 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xau, 0x21u);
        t19 = machine_edx;
        xi_st32(pnx_sp0 + (-332), (uint32_t)(t18));
        xi_st32(pnx_sp0 + (-336), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        xi_st32(pnx_sp0 + (328), xi_ld32(pnx_sp0 + (-316)));
        pnx_gcall(0x10312031u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-256))), (uint32_t)(uintptr_t)(t18), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-328))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-324))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-320))));
        xi_st32(pnx_sp0 + (-340), (uint32_t)(0x13u));
        xi_st32(pnx_sp0 + (-344), (uint32_t)(0x101ff8a0u));
        t20 = xi_ld32(self + (516));
        xi_st32(pnx_sp0 + (-348), (uint32_t)(t20));
        t21 = xi_ld32(self + (512));
        xi_st32(pnx_sp0 + (-352), (uint32_t)(t21));
        xi_st32(pnx_sp0 + (-356), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        xi_st32(pnx_sp0 + (-360), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320))));
        t22 = xi_ld32(self + (472));
        xi_st32(pnx_sp0 + (-364), (uint32_t)(t22));
        t23 = xi_ld32(self + (468));
        xi_st32(pnx_sp0 + (-368), (uint32_t)(t23));
        t24 = xi_ld32(self + (464));
        xi_st32(pnx_sp0 + (-372), (uint32_t)(t24));
        *out_eax = t22;
        *out_ecx = t23;
        *out_edx = t24;
        xi_st32(pnx_sp0 + (316), xi_ld32(pnx_sp0 + (-336)));
        t25 = gcPMsgSendKnockMessage2(t24, t23, t22, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)), t21, t20);
        t26 = in_ecx;
        t27 = machine_edx;
        if (t25 != 0u)
        {
            eax = t25;
            edx = t27;
        }
        else
        {
            ecx = t26;
            edx = t27;
E_101ffef6:
            if ((XI_GLOBAL(uint32_t, 0x105781f8u)) == 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
            }
            else
            {
                eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
E_101ffeff:
                xi_st32(pnx_sp0 + (-328), (uint32_t)(0x10u));
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (336), xi_ld32(pnx_sp0 + (-324)));
                t28 = (KaHelpMes_SetLoadMes(XI_CAST(unsigned char *, eax + 0x20u), 0x10u, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
                t29 = in_ecx;
                t30 = machine_edx;
                eax = t28;
                ecx = t29;
                edx = t30;
            }
E_101fff09:
            XI_GLOBAL(uint32_t, 0x10663ac8u) = (uint8_t)(1u);
;
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (324), xi_ld32(pnx_sp0 + (-324)));
            t31 = pnx_gcall(0x100dc080u, 0x0u, 0u, 0u, 0u, 0u);
            t32 = machine_edx;
            xi_st32(self + (524), (uint32_t)(t31));
            eax = t31;
            edx = t32;
        }
    }
E_101fff1b:
    *out_esi = xi_ld32(pnx_sp0 + (-324));
    *out_edx = edx;
    return;
}
