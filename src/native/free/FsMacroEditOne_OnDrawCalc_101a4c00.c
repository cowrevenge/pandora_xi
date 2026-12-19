/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a4c00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroEditOne_OnDrawCalc_101a4c00.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMouse_IsLockedByMenu_101262e0.h"
#include "CTkTitle_SetMessageNoUpper_10150cd0.h"
#include "FsMacroContainer_getName_101a1c30.h"
#include "FsMacroEdit_OpenSubMenu_101a4540.h"

void FsMacroEditOne_OnDrawCalc(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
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
    case 0x101a4c1fu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101a4c1f;
    case 0x101a4c4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_101a4c4c;
    case 0x101a4c65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_101a4c65;
    case 0x101a4c73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_101a4c73;
    case 0x101a4c7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_101a4c7f;
    case 0x101a4c8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_101a4c8d;
    case 0x101a4c9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_101a4c9a;
    case 0x101a4ca7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_101a4ca7;
    case 0x101a4cb5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_101a4cb5;
    case 0x101a4cc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101a4cc3;
    case 0x101a4ccau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101a4cca;
    case 0x101a4ccdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101a4ccd;
    case 0x101a4cd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101a4cd0;
    case 0x101a4cdcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_101a4cdc;
    case 0x101a4ce7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_101a4ce7;
    case 0x101a4cf3u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101a4cf3;
    case 0x101a4cf9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101a4cf9;
    case 0x101a4d05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_101a4d05;
    case 0x101a4d0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_101a4d0b;
    case 0x101a4d17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101a4d17;
    case 0x101a4d23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_101a4d23;
    case 0x101a4d2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_101a4d2e;
    case 0x101a4d32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101a4d32;
    default: break;
    }
E_101a4c00:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    t1 = xi_ld32(self + (8));
    t2 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76));
    xi_st8(pnx_sp0 + (-12), (uint8_t)((uint8_t)(t2 - 1u)));
    if ((uint8_t)arg1 == 0u)
    {
        eax = t1;
E_101a4cf3:
        xi_st8(XI_PTR(unsigned char *, eax) + (99), (uint8_t)(0u));
        edx = in_edx;
        loc_10 = in_ebx;
        loc_14 = in_esi;
    }
    else
    {
        eax = t1;
        ebx = (in_ebx & 0xffffff00u) | (uint8_t)(t2 - 1u);
E_101a4c1f:
        xi_st8(XI_PTR(unsigned char *, eax) + (99), (uint8_t)(1u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(int8_t)ebx));
        *out_eax = (uint32_t)(int8_t)ebx;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-24)));
        t3 = FsMacroContainer_getName(XI_CAST(unsigned char *, xi_ld32(self + (32))), (uint32_t)(int8_t)ebx, edx, (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_edx);
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t3));
        *out_edx = t4;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-20)));
        t5 = (CTkTitle_SetMessageNoUpper(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), t3, 2u, 2u), 0u);
        t6 = (*out_edx);
        *out_edx = t6;
        t7 = (CTkMouse_IsLockedByMenu((XI_GLOBAL(uint32_t, 0x104e1d4cu)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t8 = (*out_edx);
        if ((uint8_t)t7 == 0u)
        {
            edx = t8;
            loc_10 = in_ebx;
            loc_14 = in_esi;
        }
        else
        {
            edx = t8;
E_101a4c4c:
            xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
            if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) != 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
E_101a4c65:
                t9 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
                xi_st32(pnx_sp0 + (-8), (uint32_t)(t9));
                t10 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
                xi_st32(pnx_sp0 + (-4), (uint32_t)(t10));
                edx = t10;
            }
E_101a4c73:
            if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627b0u))) + (8)) == 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x106627b0u));
            }
            else
            {
                eax = (XI_GLOBAL(uint32_t, 0x106627b0u));
                ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627b0u))) + (8));
E_101a4c7f:
                xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
                *out_eax = eax;
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
                xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
                t11 = CTkMenuCtrlData_IsOnWindow(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)));
                t12 = (*out_edx);
                if ((uint8_t)t11 == 0u)
                {
                    eax = t11;
                    edx = t12;
                }
                else
                {
                    edx = t12;
E_101a4c8d:
                    t13 = xi_ld32(pnx_sp0 + (-12));
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(t13));
                    *out_ebx = ebx;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
                    t14 = (FsMacroEdit_OpenSubMenu(XI_CAST(unsigned char *, xi_ld32(self + (36))), t13, ebx, 0u, (*out_edx), 0u, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t15 = (*out_edx);
                    eax = t14;
                    edx = t15;
                }
            }
E_101a4c9a:
            if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627b8u))) + (8)) == 0u)
            {
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
            }
            else
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627b8u))) + (8));
E_101a4ca7:
                xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
                *out_eax = eax;
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
                xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
                t16 = CTkMenuCtrlData_IsOnWindow(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)));
                t17 = (*out_ecx);
                t18 = (*out_edx);
                if ((uint8_t)t16 == 0u)
                {
                    edx = t18;
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                    loc_14 = xi_ld32(pnx_sp0 + (-20));
                }
                else
                {
                    ecx = t17;
                    edx = t18;
E_101a4cb5:
                    t19 = (ecx & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)ebx;
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(t19));
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(8u));
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
                    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 8u, (uint32_t)(uintptr_t)(t19));
                    t20 = (*out_edx);
                    edx = t20;
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                    loc_14 = xi_ld32(pnx_sp0 + (-20));
                }
            }
        }
    }
E_101a4cc3:
    if ((uint32_t)(int8_t)xi_ld8(self + (72)) == 1u)
    {
        eax = (uint32_t)(int8_t)xi_ld8(self + (72)) - 1u;
        goto L_101a4d17;
    }
    eax = (uint32_t)(int8_t)xi_ld8(self + (72)) - 1u;
E_101a4cca:
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_101a4cf9;
    }
    eax = eax - 1u;
E_101a4ccd:
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_101a4d32;
    }
    eax = eax - 1u;
E_101a4cd0:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t21 = CTkMenuCtrlData_GetDrawCtrlFrame(XI_CAST(unsigned char *, xi_ld32(self + (8))), eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, ebx, 0u, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    t22 = (*out_edx);
    if (t21 == 0u)
    {
        eax = t21;
        edx = t22;
    }
    else
    {
        eax = t21;
        edx = t22;
E_101a4cdc:
        xi_st8(XI_PTR(unsigned char *, eax) + (68), (uint8_t)(3u));
        xi_st32(XI_PTR(unsigned char *, eax) + (72), (uint32_t)(0x14u));
    }
E_101a4ce7:
    xi_st8(self + (72), (uint8_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = edx;
    return;
L_101a4cf9: ;
E_101a4cf9:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t23 = CTkMenuCtrlData_GetDrawCtrlFrame(XI_CAST(unsigned char *, xi_ld32(self + (8))), eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, ebx, 0u, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    t24 = (*out_edx);
    if (t23 == 0u)
    {
        eax = t23;
        edx = t24;
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_101a4d32;
    }
    eax = t23;
    edx = t24;
E_101a4d05:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (68)) != 1u)
    {
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_101a4d32;
    }
E_101a4d0b:
    xi_st8(self + (72), (uint8_t)(3u));
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = edx;
    return;
L_101a4d17: ;
E_101a4d17:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t25 = CTkMenuCtrlData_GetDrawCtrlFrame(XI_CAST(unsigned char *, xi_ld32(self + (8))), eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, ebx, 0u, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    t26 = (*out_edx);
    if (t25 == 0u)
    {
        eax = t25;
        edx = t26;
    }
    else
    {
        eax = t25;
        edx = t26;
E_101a4d23:
        xi_st8(XI_PTR(unsigned char *, eax) + (68), (uint8_t)(2u));
        xi_st32(XI_PTR(unsigned char *, eax) + (72), (uint32_t)(0x14u));
    }
E_101a4d2e:
    xi_st8(self + (72), (uint8_t)(2u));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
L_101a4d32: ;
E_101a4d32:
    *out_ebx = loc_10;
    *out_esi = loc_14;
    *out_edx = edx;
    return;
}
