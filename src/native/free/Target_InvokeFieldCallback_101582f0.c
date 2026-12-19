/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101582f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Target_InvokeFieldCallback_101582f0.h"
#include "TargetMenu_GetByte75_10157880.h"
#include "TargetMenu_GetByte76_10157890.h"
#include "TargetMenu_GetByte77_101578a0.h"
#include "TargetMenu_GetWord80_101578b0.h"
#include "Target_InvokeFieldCallback_get_member_helper_101578c0.h"
#include "Target_InvokeFieldCallback_step_ReleaseSlotCC_1009ade0.h"
#include "config_get_value_10193850.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

void Target_InvokeFieldCallback(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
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
    switch (pnx_entry)
    {
    case 0x10158307u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10158307;
    case 0x10158311u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10158311;
    case 0x1015833fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1015833f;
    case 0x10158379u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10158379;
    case 0x10158380u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10158380;
    case 0x10158392u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10158392;
    case 0x10158396u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10158396;
    case 0x1015839au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1015839a;
    case 0x101583a2u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101583a2;
    case 0x101583a9u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101583a9;
    case 0x101583abu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101583ab;
    case 0x101583deu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101583de;
    default: break;
    }
E_101582f0:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    t1 = menu_fulllog_fn_101cc4f0();
    t2 = machine_edx;
    if (t1 != 0u)
    {
        edx = t2;
        loc_4 = t1;
E_10158307:
        if (xi_ld32(self + (208)) == 0u)
        {
            eax = xi_ld32(self + (208));
        }
        else
        {
            eax = xi_ld32(self + (208));
E_10158311:
            t3 = xi_ld32(self + (120));
            *out_eax = eax;
            *out_edx = t3;
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t4 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x75u)), (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x75u)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x76u)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x77u)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x80u)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7cu)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x82u)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x83u))));
            t5 = machine_edx;
            eax = t4;
            edx = t5;
        }
E_1015833f:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-32)));
    t6 = (uint32_t)(uintptr_t)((TargetMenu_GetByte75((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, &pnx_callee_eax), 0u));
        t7 = in_ecx;
        t8 = machine_edx;
        *out_edx = t8;
        t9 = xi_ld32(pnx_sp0 + (-8));
        t10 = (TargetMenu_GetByte77(XI_CAST(uint32_t *, t7), t6, &pnx_callee_eax), 0u);
        t11 = in_ecx;
        t12 = machine_edx;
        *out_edx = t12;
        t13 = xi_ld32(pnx_sp0 + (-12));
        t14 = (TargetMenu_GetByte76(XI_CAST(uint32_t *, t11), t10, &pnx_callee_eax), 0u);
        t15 = in_ecx;
        t16 = machine_edx;
        *out_edx = t16;
        t17 = xi_ld32(pnx_sp0 + (-16));
        t18 = (TargetMenu_GetWord80(XI_CAST(uint32_t *, t15), t14, &pnx_callee_eax), 0u);
        t19 = in_ecx;
        t20 = machine_edx;
        *out_edx = t20;
        t21 = (Target_InvokeFieldCallback_get_member_helper(XI_CAST(uint32_t *, t19), &pnx_callee_eax), 0u);
        t22 = in_ecx;
        t23 = machine_edx;
        if (xi_ld32(self + (208)) == 0u)
        {
            ebp = t18;
            edi = t21;
            loc_8 = (t9 & 0xffffff00u) | (uint8_t)t6;
            loc_c = (t13 & 0xffffff00u) | (uint8_t)t10;
            loc_10 = (t17 & 0xffffff00u) | (uint8_t)t14;
            goto L_101583a9;
        }
        eax = xi_ld32(self + (208));
        ecx = t22;
        edx = t23;
        ebx = (in_ebx & 0xffffff00u) | (uint8_t)t6;
        ebp = t18;
        edi = t21;
        loc_8 = (t9 & 0xffffff00u) | (uint8_t)t6;
        loc_c = (t13 & 0xffffff00u) | (uint8_t)t10;
        loc_10 = (t17 & 0xffffff00u) | (uint8_t)t14;
E_10158379:
        if (xi_ld8(self + (34)) != 0u) goto L_101583a9;
        eax = (eax & 0xffffff00u) | xi_ld8(self + (34));
E_10158380:
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
        t24 = (config_get_value(0xc0u, eax, in_ecx, machine_edx, &pnx_callee_eax), 0u);
        if (t24 != 1u) goto L_101583a9;
        eax = t24;
E_10158392:
        if (edi == 0u) goto L_101583a9;
E_10158396:
        if ((uint8_t)ebx == 0u) goto L_101583a9;
E_1015839a:
        if ((uint8_t)loc_10 == 0u) goto L_101583a9;
E_101583a2:
        eax = 1u;
L_101583ab: ;
E_101583ab:
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
        (Target_InvokeFieldCallback_step_ReleaseSlotCC(XI_CAST(unsigned char *, loc_4), eax, (uint8_t)loc_8, (uint8_t)loc_10, (uint8_t)loc_c, (uint32_t)(int16_t)ebp, edi, edx, &pnx_callee_edx), 0u);
    }
E_101583de:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101583a9: ;
E_101583a9:
    eax = 0u;
    goto L_101583ab;
}
