/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100058f0 */
#define XI_TYPED
#include "DirectInput_Create_100058f0.h"
#include "DirectInput_InstallJoystick_100083d0.h"
#include "DirectInput_InstallKeyboard_10007e20.h"
#include "DirectInput_InstallMouse_10007ef0.h"
#include "ime_identify_installed_version_10008020.h"

uintptr_t DirectInput_Create_100058f0(struct o_100058f0_0 *self, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    uint32_t l_10;
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_14.f_0 = in_esi;
    l_18.f_0 = 0u;
    l_1c.f_0 = (uintptr_t)(&self->f_84);
    l_20.f_0 = (uintptr_t)(&g_10341f1c);
    l_24.f_0 = 0x800u;
    l_28.f_0 = arg_0x4;
    reg_eax = (uintptr_t)(&self->f_84);
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-20, (uintptr_t)c_1030df72, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)arg_0x4, (uintptr_t)0x800u, (uintptr_t)(&g_10341f1c), (uintptr_t)(&self->f_84), (uintptr_t)0u);
    t2 = (uint32_t)(*out_edx);
    if (((int32_t)t1) >= 0)
    {
        eax = t1;
        edx = t2;
        goto L_10005920;
    }
    eax = t1;
    *out_esi = in_esi;
    return (uint32_t)eax & 0xffffff00u;
L_10005920:;
    reg_eax = eax;
    {
        *out_edx = (uint32_t)edx;
        t3 = (XI_AT(-24) DirectInput_InstallKeyboard((struct o_10007e20_0 *)self, (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi));
    }
    t4 = (*out_edx);
    if (((uint8_t)t3) != 0u)
    {
        eax = t3;
        edx = t4;
        goto L_10005932;
    }
    eax = t3;
    *out_esi = l_14.f_0;
    return eax;
L_10005932:;
    reg_eax = eax;
    {
        pnx_callee_eax = reg_eax;
        *out_edx = edx;
        t5 = (XI_AT(-24) DirectInput_InstallMouse(0u, (uintptr_t)self, reg_ebx, (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
    }
    t6 = (*out_edx);
    if (((uint8_t)t5) != 0u)
    {
        eax = t5;
        edx = t6;
        goto L_10005944;
    }
    eax = t5;
    *out_esi = l_14.f_0;
    return eax;
L_10005944:;
    t7 = (XI_AT(-24) DirectInput_InstallJoystick(0u, (uintptr_t)self, 0u, eax, reg_ebp, reg_ebx, reg_edi, edx, (*out_esi), reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t8 = (*out_edx);
    if (((uint8_t)t7) != 0u)
    {
        eax = t7;
        edx = t8;
        goto L_10005956;
    }
    eax = t7;
    *out_esi = l_14.f_0;
    return eax;
L_10005956:;
    {
        pnx_callee_eax = reg_eax;
        ((XI_AT(-24) ime_identify_installed_version(0u, (struct o_10008020_1 *)self, 0u, 0u, 0u, (uint32_t)reg_ebp, (uint32_t)reg_ebx, (uint32_t)reg_edi, edx, (*out_esi), 0u, 0u, 0u, 0u, reg_ebx, (uint32_t)reg_edi, (struct o_10008020_16 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t9 = (*out_ecx);
    if (g_10456a7c != 0)
    {
        eax = g_10456a7c;
    }
    else
    {
        ecx = t9;
        if (self->f_8c == 0)
        {
            eax = self->f_8c;
        }
        else
        {
            eax = self->f_8c;
            if (g_1034f92c != 0u)
            {
                l_18.f_0 = (uintptr_t)(&l_10);
                l_1c.f_0 = 0x10u;
                l_20.f_0 = eax;
                reg_eax = eax;
                t10 = XI_CALL_AT(-20, (uintptr_t)(*((struct o_n21786 **)eax))->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_10), (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)0x10u, (uintptr_t)(&l_10));
                if (t10 != 0)
                {
                    eax = t10;
                }
                else
                {
                    t11 = l_10;
                    t12 = l_c.f_0;
                    t13 = l_8.f_0;
                    self->f_a34 = t11;
                    t14 = l_4.f_0;
                    self->f_a38 = t12;
                    self->f_a3c = t13;
                    self->f_a40 = t14;
                    eax = t12;
                }
            }
        }
    }
    *out_esi = l_14.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define DirectInput_Create_100058f0(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) DirectInput_Create_100058f0((struct o_100058f0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
