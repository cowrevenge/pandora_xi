/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a52e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroEditTwo_OnDrawCalc_101a52e0.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMouse_IsLockedByMenu_101262e0.h"
#include "CTkTitle_SetMessageNoUpper_10150cd0.h"
#include "FsMacroContainer_getName_101a1c30.h"
#include "FsMacroEdit_OpenSubMenu_101a4540.h"

uint32_t FsMacroEditTwo_OnDrawCalc(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_edi = 0u;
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
    uint32_t t27;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x101a52ffu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101a52ff;
    case 0x101a532fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_101a532f;
    case 0x101a5348u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_101a5348;
    case 0x101a5356u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_101a5356;
    case 0x101a5362u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_101a5362;
    case 0x101a5370u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_101a5370;
    case 0x101a537du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_101a537d;
    case 0x101a538au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_101a538a;
    case 0x101a5398u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_101a5398;
    case 0x101a53a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101a53a6;
    case 0x101a53adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101a53ad;
    case 0x101a53b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101a53b0;
    case 0x101a53b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101a53b3;
    case 0x101a53bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_101a53bf;
    case 0x101a53cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_101a53ca;
    case 0x101a53d6u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101a53d6;
    case 0x101a53dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101a53dc;
    case 0x101a53e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_101a53e8;
    case 0x101a53eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_101a53ee;
    case 0x101a53fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101a53fa;
    case 0x101a5406u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_101a5406;
    case 0x101a5411u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_101a5411;
    case 0x101a5415u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101a5415;
    default: break;
    }

    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t2 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu));
    xi_st8(pnx_sp0 + (-12), (uint8_t)((uint8_t)(t2 - 1u)));
    if ((uint8_t)arg1 == 0u)
    {
        eax = t1;
    E_101a53d6: ;
        xi_st8(XI_PTR(unsigned char *, eax + 0x63u), (uint8_t)(0u));
        edx = in_edx;
        loc_10 = in_ebx;
        loc_14 = in_esi;
    }
    else
    {
        eax = t1;
        ebx = (in_ebx & 0xffffff00u) | (uint8_t)(t2 - 1u);
    E_101a52ff: ;
        xi_st8(XI_PTR(unsigned char *, eax + 0x63u), (uint8_t)(1u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(2u));
        t3 = (uint32_t)(int8_t)ebx + 0xau;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t3));
        *out_eax = t3;
        *out_edx = in_edx;
        t4 = FsMacroContainer_getName(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u))), t3, (*out_edx), (pnx_sp0_src - 0x20u), out_edx);
        t5 = (*out_edx);
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t4));
        *out_edx = t5;
        t6 = CTkTitle_SetMessageNoUpper(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), (XI_GLOBAL(uint32_t, 0x1057847cu)), (pnx_sp0_src - 0x20u), t4, 2u, (*out_edx));
        t7 = (*out_edx);
        *out_edx = t7;
        { pnx_callee_eax = t6; t8 = (CTkMouse_IsLockedByMenu((XI_GLOBAL(uint32_t, 0x104e1d4cu)), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
        t9 = (*out_edx);
        if ((uint8_t)t8 == 0u)
        {
            edx = t9;
            loc_10 = in_ebx;
            loc_14 = in_esi;
        }
        else
        {
            edx = t9;
    E_101a532f: ;
            xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
            if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) != 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
    E_101a5348: ;
                t10 = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
                xi_st32(pnx_sp0 + (-8), (uint32_t)(t10));
                t11 = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
                xi_st32(pnx_sp0 + (-4), (uint32_t)(t11));
                edx = t11;
            }
    E_101a5356: ;
            if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627acu)) + 8u)) == 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x106627acu));
            }
            else
            {
                eax = (XI_GLOBAL(uint32_t, 0x106627acu));
                ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627acu)) + 8u));
    E_101a5362: ;
                xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
                *out_eax = eax;
                *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
                t12 = CTkMenuCtrlData_IsOnWindow(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)));
                t13 = (*out_edx);
                if ((uint8_t)t12 == 0u)
                {
                    eax = t12;
                    edx = t13;
                }
                else
                {
                    edx = t13;
    E_101a5370: ;
                    t14 = xi_ld32(pnx_sp0 + (-12));
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(t14));
                    *out_ebx = ebx;
                    *out_edx = edx;
                    t15 = FsMacroEdit_OpenSubMenu(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u))), t14, (*out_ebx), reg_edi, (*out_esi), 0u, (pnx_sp0_src - 0x1cu), out_ecx, out_edx);
                    t16 = (*out_edx);
                    eax = t15;
                    edx = t16;
                }
            }
    E_101a537d: ;
            if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627b8u)) + 8u)) == 0u)
            {
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
            }
            else
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627b8u)) + 8u));
    E_101a538a: ;
                xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
                *out_eax = eax;
                *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
                t17 = CTkMenuCtrlData_IsOnWindow(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)));
                t18 = (*out_ecx);
                t19 = (*out_edx);
                if ((uint8_t)t17 == 0u)
                {
                    edx = t19;
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                    loc_14 = xi_ld32(pnx_sp0 + (-20));
                }
                else
                {
                    ecx = t18;
                    edx = t19;
    E_101a5398: ;
                    t20 = (ecx & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)ebx;
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(t20));
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(8u));
                    *out_edx = edx;
                    pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)))) + 0x18u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 2u, 8u, t20);
                    t21 = (*out_edx);
                    edx = t21;
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                    loc_14 = xi_ld32(pnx_sp0 + (-20));
                }
            }
        }
    }
    E_101a53a6: ;
    if ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u)) == 1u)
    {
        eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u)) - 1u;
        goto L_101a53fa;
    }
    eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u)) - 1u;
    E_101a53ad: ;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_101a53dc;
    }
    eax = eax - 1u;
    E_101a53b0: ;
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_101a5415;
    }
    eax = eax - 1u;
    E_101a53b3: ;
    *out_eax = eax;
    *out_edx = edx;
    t22 = CTkMenuCtrlData_GetDrawCtrlFrame(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), (*out_eax), xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)), reg_ebp, (*out_ebx), reg_edi, (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    t23 = (*out_edx);
    if (t22 == 0u)
    {
        eax = t22;
        edx = t23;
    }
    else
    {
        eax = t22;
        edx = t23;
    E_101a53bf: ;
        xi_st8(XI_PTR(unsigned char *, eax + 0x44u), (uint8_t)(3u));
        xi_st32(XI_PTR(unsigned char *, eax + 0x48u), (uint32_t)(0x14u));
    }
    E_101a53ca: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u), (uint8_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = edx;
    return eax;
L_101a53dc: ;
    E_101a53dc: ;
    *out_eax = eax;
    *out_edx = edx;
    t24 = CTkMenuCtrlData_GetDrawCtrlFrame(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), (*out_eax), xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)), reg_ebp, (*out_ebx), reg_edi, (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    t25 = (*out_edx);
    if (t24 == 0u)
    {
        eax = t24;
        edx = t25;
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_101a5415;
    }
    eax = t24;
    edx = t25;
    E_101a53e8: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax + 0x44u)) != 1u)
    {
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_101a5415;
    }
    E_101a53ee: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u), (uint8_t)(3u));
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = edx;
    return eax;
L_101a53fa: ;
    E_101a53fa: ;
    *out_eax = eax;
    *out_edx = edx;
    t26 = CTkMenuCtrlData_GetDrawCtrlFrame(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), (*out_eax), xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)), reg_ebp, (*out_ebx), reg_edi, (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    t27 = (*out_edx);
    if (t26 == 0u)
    {
        eax = t26;
        edx = t27;
    }
    else
    {
        eax = t26;
        edx = t27;
    E_101a5406: ;
        xi_st8(XI_PTR(unsigned char *, eax + 0x44u), (uint8_t)(2u));
        xi_st32(XI_PTR(unsigned char *, eax + 0x48u), (uint32_t)(0x14u));
    }
    E_101a5411: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u), (uint8_t)(2u));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
L_101a5415: ;
    E_101a5415: ;
    *out_ebx = loc_10;
    *out_esi = loc_14;
    *out_edx = edx;
    return eax;
}
