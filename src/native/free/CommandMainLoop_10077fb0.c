/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10077fb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CommandMainLoop_10077fb0.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "cmd_use_item_by_name_show_message_10077ed0.h"
#include "gcZoneActIndex_100fc2e0.h"
#include "gcZonePosSet_100fc0f0.h"
#include "gzZonePintPrintFlgSet_100fc140.h"

void CommandMainLoop(unsigned char *self, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(void))(uintptr_t)0x10078090u)();
    t2 = in_ecx;
    t3 = machine_edx;
    *out_ebx = 0u;
    *out_edx = t3;
    t4 = CTkInputCtrl_fn_10123a70(0x3fu, 0u, 1u, t2, machine_edx, machine_edx, 0u, 0xffffffffu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t5 = in_ecx;
    t6 = machine_edx;
    if ((uint8_t)t4 == 0u)
    {
        ecx = t5;
        edx = t6;
        goto L_10078005;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    *out_ebx = 0u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t7 = CTkInputCtrl_fn_10123a70(0x3fu, 0xfu, 4u, ecx, machine_edx, machine_edx, 0xfu, 0xffffffffu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t8 = in_ecx;
    t9 = machine_edx;
    if ((uint8_t)t7 == 0u)
    {
        ecx = t8;
        edx = t9;
        goto L_10078005;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
    if ((XI_GLOBAL(uint8_t, 0x1047d4a7u)) == 0u)
    {
        t10 = (eax & 0xffffff00u) | ((XI_GLOBAL(uint8_t, 0x1047d4a6u)) ^ 1u);
        XI_GLOBAL(uint8_t, 0x1047d4a6u) = (uint8_t)((uint8_t)t10);
;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        gzZonePintPrintFlgSet(ecx, t10);
        t11 = in_ecx;
        t12 = machine_edx;
        XI_GLOBAL(uint8_t, 0x1047d4a7u) = (uint8_t)(1u);
;
        ecx = t11;
        edx = t12;
    }
L_1007800b: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t13 = (gcZoneActIndex(&pnx_callee_eax), 0u);
    t14 = in_ecx;
    t15 = machine_edx;
    if ((uint16_t)t13 == 0u)
    {
        eax = t13;
        ecx = t14;
        edx = t15;
    }
    else
    {
        ecx = t14;
        edx = t15;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t16 = (gcZoneActIndex(&pnx_callee_eax), 0u);
        t17 = in_ecx;
        t18 = machine_edx;
        if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t16 * 4u)) == 0u)
        {
            eax = (uint16_t)t16;
            ecx = t17;
            edx = t18;
        }
        else
        {
            ecx = t17;
            edx = t18;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            t19 = (gcZoneActIndex(&pnx_callee_eax), 0u);
            t20 = in_ecx;
            t21 = machine_edx;
            *out_ecx = t20;
            *out_edx = t21;
            t22 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t19 * 4u));
            t23 = (gcZoneActIndex(&pnx_callee_eax), 0u);
            t24 = in_ecx;
            t25 = machine_edx;
            *out_ecx = t24;
            *out_edx = t25;
            t26 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t23 * 4u));
            t27 = (gcZoneActIndex(&pnx_callee_eax), 0u);
            t28 = in_ecx;
            t29 = machine_edx;
            t30 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t27 * 4u));
            t31 = (gcZoneActIndex(&pnx_callee_eax), 0u);
            t32 = xi_ld32(XI_PTR(unsigned char *, t22) + (24));
            t33 = xi_ld32(XI_PTR(unsigned char *, t26) + (12));
            t34 = xi_ld32(XI_PTR(unsigned char *, t30) + (8));
            t35 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t31 * 4u))) + (4));
            *out_ecx = t34;
            *out_edx = t35;
            t36 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t31 * 4u));
            t37 = gcZonePosSet(t35, t34, t33, t32);
            t38 = in_ecx;
            t39 = machine_edx;
            eax = t37;
            ecx = t38;
            edx = t39;
        }
    }
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));
    *out_ebx = in_ebx;
    *out_edx = edx;
    cmd_use_item_by_name_show_message(0u, 0u, eax, 0u, 0u, ecx, 0u, edx, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ebx), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return;
    return;
L_10078005: ;
    XI_GLOBAL(uint8_t, 0x1047d4a7u) = (uint8_t)(0u);
;
    goto L_1007800b;
}
