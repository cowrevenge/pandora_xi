/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a5f40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMacroButtonEdit_OnDrawCalc_101a5f40.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMenuCtrlData_SetButtonHelpString_1011adb0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMouse_IsLockedByMenu_101262e0.h"
#include "CTkTitle_SetMessageNoUpper_10150cd0.h"
#include "FsMacro_getName_101a19a0.h"

uint32_t YkWndMacroButtonEdit_OnDrawCalc(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_edi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_14;
    uint32_t loc_18;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x101a5f50u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101a5f50;
    case 0x101a5f55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101a5f55;
    case 0x101a5f68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101a5f68;
    case 0x101a5f7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101a5f7b;
    case 0x101a5f92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101a5f92;
    case 0x101a5f98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101a5f98;
    case 0x101a5f9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101a5f9c;
    case 0x101a5fa5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_101a5fa5;
    case 0x101a5fb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_101a5fb9;
    case 0x101a5fbdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_101a5fbd;
    case 0x101a5fbfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_101a5fbf;
    case 0x101a600au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_101a600a;
    case 0x101a601du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_101a601d;
    case 0x101a6021u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_101a6021;
    case 0x101a6023u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_101a6023;
    case 0x101a603fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101a603f;
    case 0x101a604fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_101a604f;
    case 0x101a605eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101a605e;
    case 0x101a606fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101a606f;
    case 0x101a607du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101a607d;
    case 0x101a608au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101a608a;
    case 0x101a6098u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101a6098;
    case 0x101a60a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101a60a2;
    default: break;
    }

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) < 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    E_101a5f50: ;
        if ((int32_t)eax >= 20)
        {
            ecx = (uint32_t)(uintptr_t)(self);
            edx = in_edx;
        }
        else
        {
    E_101a5f55: ;
            if (eax * 0x17cu + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 4u == 0u)
            {
                ecx = eax * 0x17cu + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 4u;
                edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
            }
            else
            {
                ecx = eax * 0x17cu + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 4u;
                edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    E_101a5f68: ;
                xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
                *out_eax = eax;
                *out_edx = edx;
                { pnx_callee_eax = (*out_eax); t1 = (FsMacro_getName(ecx, &pnx_callee_eax), pnx_callee_eax); }
                t2 = (*out_edx);
                xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
                *out_edx = t2;
                t3 = (XI_GLOBAL(uint32_t, 0x1057847cu));
                t4 = CTkTitle_SetMessageNoUpper(XI_CAST(unsigned char *, t3), t3, (pnx_sp0_src - 0x1cu), t1, 2u, (*out_edx));
                t5 = (*out_ecx);
                t6 = (*out_edx);
                eax = t4;
                ecx = t5;
                edx = t6;
            }
        }
    }
    E_101a5f7b: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0xa8u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x3eu));
    *out_ebx = 0u;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(0x3eu)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx)); xi_st32(pnx_sp0 + (-8), (uint32_t)(xi_ld32(pnx_sp0 + (-8)))); t7 = CTkInputCtrl_fn_10123a70(4u, eax, (*out_ebx), (*out_edx), (pnx_sp0_src - 0x24u), 0xa8u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx); }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if ((uint8_t)t7 == 0u)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
    E_101a5f98: ;
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eu), (uint16_t)(0u));
    }
    else
    {
        eax = t7;
        ecx = t8;
        edx = t9;
    E_101a5f92: ;
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eu), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eu)) + 1u)));
    }
    E_101a5f9c: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eu)) <= 30)
    {
    E_101a600a: ;
        t28 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1du), (uint8_t)(0u));
        if (xi_ld8(XI_PTR(unsigned char *, t28 + 0x235cu)) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t28 + 0x235cu));
            ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    E_101a6021: ;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(5u));
            loc_18 = 5u;
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t28 + 0x235cu));
            ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    E_101a601d: ;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0xbu));
            loc_18 = 0xbu;
        }
    E_101a6023: ;
        *out_eax = eax;
        *out_edx = edx;
        t29 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, ecx), loc_18, 2u, reg_edi, (*out_edx), (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t30 = (*out_edx);
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
        *out_edx = t30;
        { pnx_callee_eax = (*out_eax); t31 = (CTkMenuCtrlData_SetButtonHelpString(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)), 1u, 0u, 0u, 0u, reg_ebp, (*out_ebx), reg_edi, (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_edx), pnx_callee_eax); }
        t32 = (*out_edx);
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(2u));
        *out_edx = t32;
        { pnx_callee_eax = (*out_eax); t33 = (CTkMenuCtrlData_SetButtonHelpString(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)), 2u, 0u, 0u, 0u, reg_ebp, (*out_ebx), reg_edi, (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_edx), pnx_callee_eax); }
        t34 = (*out_edx);
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
        eax = t33;
        edx = t34;
        loc_14 = 0u;
    }
    else
    {
    E_101a5fa5: ;
        t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1du), (uint8_t)(1u));
        if (xi_ld8(XI_PTR(unsigned char *, t10 + 0x235du)) == 0u)
        {
            eax = t10;
            ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    E_101a5fbd: ;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(5u));
            loc_18 = 5u;
        }
        else
        {
            eax = t10;
            ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    E_101a5fb9: ;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0xbu));
            loc_18 = 0xbu;
        }
    E_101a5fbf: ;
        *out_eax = eax;
        *out_edx = edx;
        t11 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, ecx), loc_18, 2u, reg_edi, (*out_edx), (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x29cu));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0xeu));
        *out_edx = t13;
        t14 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x29cu, (*out_edx), (pnx_sp0_src - 0x1cu), 0xeu, 0x29cu, &pnx_callee_eax, out_ecx, out_edx);
        t15 = (*out_edx);
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t14));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
        *out_edx = t15;
        t16 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        { pnx_callee_eax = (*out_eax); t17 = (CTkMenuCtrlData_SetButtonHelpString(t16, 1u, t14, 0u, 0u, reg_ebp, (*out_ebx), reg_edi, (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_edx), pnx_callee_eax); }
        t18 = (*out_ecx);
        t19 = (*out_edx);
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x29du));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0xeu));
        *out_edx = t19;
        t20 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x29du, (*out_edx), (pnx_sp0_src - 0x1cu), 0xeu, 0x29du, &pnx_callee_eax, out_ecx, out_edx);
        t21 = (*out_edx);
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t20));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(2u));
        *out_edx = t21;
        t22 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        { pnx_callee_eax = (*out_eax); t23 = (CTkMenuCtrlData_SetButtonHelpString(t22, 2u, t20, 0u, 0u, reg_ebp, (*out_ebx), reg_edi, (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_edx), pnx_callee_eax); }
        t24 = (*out_ecx);
        t25 = (*out_edx);
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x29eu));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0xeu));
        *out_edx = t25;
        t26 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x29eu, (*out_edx), (pnx_sp0_src - 0x1cu), 0xeu, 0x29eu, &pnx_callee_eax, out_ecx, out_edx);
        t27 = (*out_edx);
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t26));
        eax = t26;
        edx = t27;
        loc_14 = t26;
    }
    E_101a603f: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(3u));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t35 = (CTkMenuCtrlData_SetButtonHelpString(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)), 3u, loc_14, 0u, 0u, reg_ebp, (*out_ebx), reg_edi, (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t36 = (*out_edx);
    if ((uint8_t)arg1 == 0u)
    {
        eax = t35;
        edx = t36;
    }
    else
    {
        eax = t35;
        edx = t36;
    E_101a604f: ;
        *out_edx = edx;
        { pnx_callee_eax = eax; t37 = (CTkMouse_IsLockedByMenu((XI_GLOBAL(uint32_t, 0x104e1d4cu)), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
        t38 = (*out_edx);
        if ((uint8_t)t37 == 0u)
        {
            eax = t37;
            edx = t38;
        }
        else
        {
            edx = t38;
    E_101a605e: ;
            xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
            if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) == 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
            }
            else
            {
                eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
    E_101a606f: ;
                t39 = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
                xi_st32(pnx_sp0 + (-8), (uint32_t)(t39));
                t40 = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
                xi_st32(pnx_sp0 + (-4), (uint32_t)(t40));
                eax = t40;
                edx = t39;
            }
    E_101a607d: ;
            if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627b4u)) + 8u)) != 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627b4u)) + 8u));
    E_101a608a: ;
                xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
                *out_eax = eax;
                *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
                t41 = CTkMenuCtrlData_IsOnWindow(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)));
                t42 = (*out_edx);
                if ((uint8_t)t41 == 0u)
                {
                    eax = t41;
                    edx = t42;
                }
                else
                {
                    edx = t42;
    E_101a6098: ;
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(8u));
                    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                    *out_edx = edx;
                    t43 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                    t44 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t43 + 0x18u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 2u, 8u, 0u);
                    t45 = (*out_edx);
                    eax = t44;
                    edx = t45;
                }
            }
        }
    }
    E_101a60a2: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edx = edx;
    return eax;
}
