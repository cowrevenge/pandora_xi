/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a72e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "equip_window_OnInitialUpdatePrimitive_101a72e0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "equip_window_OnInitialUpdatePrimitive_step_GetButtonLocate_101a7040.h"

void equip_window_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
uint32_t eax;
    uint32_t ebp;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    if ((XI_GLOBAL(uint32_t, 0x106627ccu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106627ccu));
    ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        ebp = in_ebp;
        esi = in_esi;
    }
    else
    {
        xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebp));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        t1 = xi_ld32(self + (8));
        xi_st16(pnx_sp0 + (-16), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-14), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-12), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-10), (uint16_t)(0u));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-32)));
        t2 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10118f70u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)));
        t3 = machine_edx;
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        *out_ebx = 0u;
        *out_edi = (uint32_t)(uintptr_t)(self);
        (equip_window_OnInitialUpdatePrimitive_step_GetButtonLocate(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627ccu))), (uint32_t)(uintptr_t)(pnx_sp0 + (-8))), 0u);
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
        t4 = xi_ld32(pnx_sp0 + (-8));
        t5 = xi_ld16(pnx_sp0 + (-16));
        t6 = xi_ld16(pnx_sp0 + (-12));
        t7 = xi_ld16(pnx_sp0 + (-10));
        t8 = xi_ld16(pnx_sp0 + (-14));
        ((uint32_t (*)(uint32_t))(uintptr_t)0x10118f70u)((uint32_t)(uintptr_t)(pnx_sp0 + (-16)));
        t9 = machine_edx;
        if ((int32_t)xi_ld32(pnx_sp0 + (-4)) <= (int32_t)((uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-10)) - ((uint32_t)(int16_t)t7 - (uint32_t)(int16_t)t8)))
        {
            eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-10)) - ((uint32_t)(int16_t)t7 - (uint32_t)(int16_t)t8);
            ecx = xi_ld32(pnx_sp0 + (-4));
            edx = t9;
            ebp = t4 + (uint32_t)(int16_t)t5 - (uint32_t)(int16_t)t6;
        }
        else
        {
            eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-10)) - ((uint32_t)(int16_t)t7 - (uint32_t)(int16_t)t8);
            edx = t9;
            ebp = t4 + (uint32_t)(int16_t)t5 - (uint32_t)(int16_t)t6;
            ecx = eax;
        }
        xi_st32(pnx_sp0 + (-36), (uint32_t)(ecx));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(ebp));
        *out_edx = edx;
        t10 = xi_ld32(self + (8));
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
        t11 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10119110u)(ebp, ecx);
        t12 = in_ecx;
        t13 = machine_edx;
        eax = t11;
        ecx = t12;
        edx = t13;
        ebp = xi_ld32(pnx_sp0 + (-28));
        esi = xi_ld32(pnx_sp0 + (-32));
    }
    if ((XI_GLOBAL(uint32_t, 0x106627e8u)) == 0u)
    {
        xi_st32(pnx_sp0 + (-28), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(5u));
        *out_eax = eax;
        *out_edx = edx;
        t14 = xi_ld32(self + (8));
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-24)));
        t15 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t14), 5u, 4u, eax, t14, 0u, edx, esi, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t16 = in_ecx;
        t17 = machine_edx;
        eax = t15;
        ecx = t16;
        edx = t17;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t18 = ((uint32_t (*)(void))(uintptr_t)0x101a7d00u)();
    t19 = in_ecx;
    t20 = machine_edx;
    if ((uint8_t)t18 == 0u)
    {
        eax = t18;
        edx = t20;
        goto L_101a739c;
    }
    eax = t18;
    ecx = t19;
    edx = t20;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t21 = ((uint32_t (*)(void))(uintptr_t)0x10097d50u)();
    t22 = machine_edx;
    if ((uint8_t)t21 == 0u)
    {
        eax = t21;
        edx = t22;
        goto L_101a73a8;
    }
    eax = t21;
    edx = t22;
L_101a739c: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(5u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t23 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 8u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, edx, esi, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t24 = machine_edx;
    eax = t23;
    edx = t24;
L_101a73a8: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = esi;
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = ebp;
    *out_edx = edx;
    return;
}
