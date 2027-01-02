/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bce30 */
#define XI_TYPED
#include "gamepad_config_is_running_101bce30.h"
#include "Input_SetFlagToggle_10005600.h"

void gamepad_config_is_running(uint32_t pnx_entry, struct o_101bce30_1 *self, uint32_t in_edx, uint32_t in_esi, struct o_101bce30_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    uintptr_t l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t loc_4;
    uint32_t loc_8;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_101bce3c;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_101bce4c;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_101bce56;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_101bce67;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_101bce6e;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_101bce76;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_101bce87;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_101bce97;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_101bcea1;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_101bcea5;
        default:
            break;
    }
    l_4 = (uintptr_t)self;
    l_8.f_0 = in_esi;
    if (self->f_c == 0xffffffffu)
    {
        eax = self->f_c;
        ecx = (uintptr_t)self;
        edx = in_edx;
        loc_4 = (uintptr_t)self;
        loc_8 = in_esi;
    }
    else
    {
        eax = self->f_c;
    E_101bce3c:;
        l_c.f_0 = (uintptr_t)(&l_4);
        l_10.f_0 = eax;
        *out_eax = eax;
        *out_ecx = (uintptr_t)(&l_4);
        *out_edx = in_edx;
        t1 = XI_CALL_AT(-8, (uintptr_t)g_103291f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)(&l_4));
        t2 = (*out_ecx);
        t3 = (uint32_t)(*out_edx);
        if (t1 == 0)
        {
            eax = t1;
            ecx = t2;
            edx = t3;
            loc_4 = (uintptr_t)self;
            loc_8 = in_esi;
        }
        else
        {
            eax = t1;
            ecx = t2;
            edx = t3;
        E_101bce4c:;
            if (l_4 == 0x103u)
            {
                loc_4 = l_4;
                loc_8 = l_8.f_0;
            }
            else
            {
            E_101bce56:;
                t4 = self->f_c;
                l_c.f_0 = t4;
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = t4;
                t5 = XI_CALL_AT(-8, (uintptr_t)g_10329104, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t4);
                t6 = (*out_ecx);
                t7 = (uint32_t)(*out_edx);
                self->f_c = 0xffffffffu;
                eax = t5;
                ecx = t6;
                edx = t7;
                loc_4 = l_4;
                loc_8 = l_8.f_0;
            }
        }
    }
E_101bce67:;
    if (self->f_4 == 0u)
    {
        goto L_101bcea5;
    }
E_101bce6e:;
    if (((int32_t)self->f_8) <= 90)
    {
        eax = self->f_8;
        goto L_101bcea1;
    }
    eax = self->f_8;
E_101bce76:;
    l_c.f_0 = (uintptr_t)(&g_1037ca70);
    l_10.f_0 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t8 = XI_CALL_AT(-8, (uintptr_t)g_10329324, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0u, (uintptr_t)(&g_1037ca70));
    t9 = (uint32_t)(*out_edx);
    if (t8 == 0)
    {
        eax = t8;
        edx = t9;
    E_101bce87:;
        l_c.f_0 = eax;
        Input_SetFlagToggle((struct o_10005600_0 *)g_10455c20, eax, eax);
        self->f_4 = (uint8_t)0u;
    }
E_101bce97:;
    self->f_8 = 0u;
    *out_esi = l_8.f_0;
    return;
L_101bcea1:;
E_101bcea1:;
    self->f_8 = (uint32_t)((uint32_t)eax + 1u);
L_101bcea5:;
E_101bcea5:;
    *out_esi = loc_8;
    return;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define gamepad_config_is_running(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) gamepad_config_is_running(((a0) == 0x101bce3cu ? 1u : (a0) == 0x101bce4cu ? 2u : (a0) == 0x101bce56u ? 3u : (a0) == 0x101bce67u ? 4u : (a0) == 0x101bce6eu ? 5u : (a0) == 0x101bce76u ? 6u : (a0) == 0x101bce87u ? 7u : (a0) == 0x101bce97u ? 8u : (a0) == 0x101bcea1u ? 9u : (a0) == 0x101bcea5u ? 10u : 0u), (struct o_101bce30_1 *)(uintptr_t)(a1), (a2), (a3), (struct o_101bce30_1 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
