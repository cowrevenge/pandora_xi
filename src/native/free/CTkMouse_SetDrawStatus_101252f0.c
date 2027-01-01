/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101252f0 */
#define XI_TYPED
#include "CTkMouse_SetDrawStatus_101252f0.h"
#include "KO_MapLocation_fn_10009780_10009780.h"
#include "KO_MapLocation_fn_100097f0_100097f0.h"

uintptr_t CTkMouse_SetDrawStatus(uint32_t pnx_entry, struct o_101252f0_1 *self, uint32_t arg1, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, struct o_101252f0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101252f0_11 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10125302;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101252f0_11 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            in_ebx = l_8.f_0;
            in_esi = l_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_4;
            goto E_1012530b;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101252f0_11 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_ebx = l_8.f_0;
            in_esi = l_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_4;
            goto E_10125317;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101252f0_11 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_ebx = l_8.f_0;
            in_esi = l_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_4;
            goto E_1012531c;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101252f0_11 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_ebx = l_8.f_0;
            in_esi = l_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_4;
            goto E_10125321;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101252f0_11 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_ebx = l_8.f_0;
            in_esi = l_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_4;
            goto E_10125325;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101252f0_11 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_ebx = l_8.f_0;
            in_esi = l_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_4;
            goto E_10125332;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101252f0_11 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1012533d;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101252f0_11 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10125341;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101252f0_11 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10125353;
        default:
            break;
    }
    if (g_10456bf8 == 0)
    {
        eax = g_10456bf8;
        ecx = g_1045666c;
        goto L_1012533d;
    }
    eax = g_10456bf8;
    ecx = g_1045666c;
E_10125302:;
    if (ecx == 0)
    {
        edx = in_edx;
    }
    else
    {
    E_1012530b:;
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = ((XI_AT(-16) KO_MapLocation_fn_10009780((struct o_10009780_0 *)ecx, (*out_edx), arg1, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t2 = (*out_edx);
        eax = t1;
        ecx = g_1045666c;
        edx = t2;
    }
E_10125317:;
    if (self->f_4e != ((uint8_t)arg1))
    {
    E_1012531c:;
        if (((uint8_t)arg1) == 1u)
        {
        E_10125321:;
            if (ecx != 0)
            {
            E_10125325:;
                t3 = self->f_4c;
                *out_eax = t3;
                {
                    l_c.f_0 = 1u;
                    pnx_callee_eax = (*out_eax);
                    t4 = (XI_AT(-20) KO_MapLocation_fn_100097f0(0u, (struct o_100097f0_1 *)((struct o_101252f0_11 *)ecx), t3, reg_edi, edx, (uint32_t)(*out_esi), (struct o_100097f0_1 *)reg_edi, (uint32_t)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t5 = (*out_edx);
                eax = t4;
                edx = t5;
            }
        }
    }
E_10125332:;
    self->f_4e = (uint8_t)((uint8_t)arg1);
    self->f_4e = (uint8_t)((uint8_t)arg1);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_1012533d:;
E_1012533d:;
    if (ecx == 0)
    {
        goto L_10125353;
    }
E_10125341:;
    *out_eax = eax;
    *out_edx = in_edx;
    t6 = ((XI_AT(-12) KO_MapLocation_fn_10009780((struct o_10009780_0 *)ecx, (*out_edx), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    self->f_4e = (uint8_t)((uint8_t)arg1);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t8;
    return t6;
L_10125353:;
E_10125353:;
    self->f_4e = (uint8_t)((uint8_t)arg1);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = ((uint32_t)in_edx & 0xffffff00u) | ((uint8_t)arg1);
    return eax;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMouse_SetDrawStatus(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) CTkMouse_SetDrawStatus(((a0) == 0x10125302u ? 1u : (a0) == 0x1012530bu ? 2u : (a0) == 0x10125317u ? 3u : (a0) == 0x1012531cu ? 4u : (a0) == 0x10125321u ? 5u : (a0) == 0x10125325u ? 6u : (a0) == 0x10125332u ? 7u : (a0) == 0x1012533du ? 8u : (a0) == 0x10125341u ? 9u : (a0) == 0x10125353u ? 10u : 0u), (struct o_101252f0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_101252f0_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
