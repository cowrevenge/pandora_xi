/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100097f0 */
#define XI_TYPED
#include "KO_MapLocation_fn_100097f0_100097f0.h"
#include "CTkMouse_fn_101245c0_101245c0.h"

uintptr_t KO_MapLocation_fn_100097f0(uint32_t pnx_entry, struct o_100097f0_1 *self, uintptr_t arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_100097f0_1 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_100097f0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100097fd;
        case 2:
            self = ((struct o_100097f0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10009808;
        case 3:
            eax = (*out_eax);
            self = ((struct o_100097f0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1000980f;
        case 4:
            eax = (*out_eax);
            self = ((struct o_100097f0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10009813;
        case 5:
            ecx = (uintptr_t)((struct o_100097f0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1000981a;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100097f0_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10009828;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100097f0_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10009833;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100097f0_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10009846;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100097f0_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1000984d;
        default:
            break;
    }
E_100097f0:;
    if (g_10456bf8 == 0)
    {
        eax = g_10456bf8;
        edx = in_edx;
        goto L_1000984d;
    }
E_100097fd:;
    if ((uint32_t)arg1 > 6u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        esi = 0u;
        goto L_10009828;
    }
E_10009808:;
    switch ((uint32_t)arg1)
    {
        case 0:
            ;
        case 3:
            ;
        case 6:
            goto L_1000980f;
        case 1:
            ;
        case 2:
            goto L_10009813;
        case 4:
            ;
        case 5:
            goto L_1000981a;
        default:
            XI_TRAP(0x009808u, "switch");
    }
    return 0;
L_1000980f:;
E_1000980f:;
    ecx = (uintptr_t)self;
    edx = in_edx;
    esi = 0u;
L_10009828:;
E_10009828:;
    if (self->a_a04[(int32_t)((uint32_t)esi)] != 0)
    {
        eax = self->a_a04[(int32_t)((uint32_t)esi)];
    }
    else
    {
        eax = self->a_a04[(int32_t)((uint32_t)esi)];
    E_10009833:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t6 = XI_CALL_AT(-8, (uintptr_t)g_1032937c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)0x7f00u);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        self->a_a04[(int32_t)((uint32_t)esi)] = t6;
        eax = t6;
        ecx = t7;
        edx = t8;
    }
E_10009846:;
    *out_eax = eax;
    *out_edx = edx;
    t9 = XI_CALL_AT(-8, (uintptr_t)g_10329380, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)eax);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
L_1000984d:;
E_1000984d:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_10009813:;
E_10009813:;
    ecx = (uintptr_t)self;
    edx = in_edx;
    esi = 1u;
    goto L_10009828;
L_1000981a:;
E_1000981a:;
    *out_edx = in_edx;
    t2 = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
    t3 = (CTkMouse_fn_101245c0((struct o_101245c0_0 *)t2, out_eax), (uint32_t)(*out_eax));
    t4 = (uintptr_t)((struct o_100097f0_1 *)(*out_ecx));
    t5 = (*out_edx);
    ecx = t4;
    edx = t5;
    esi = (uint32_t)((int16_t)t3);
    goto L_10009828;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_fn_100097f0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) KO_MapLocation_fn_100097f0(((a0) == 0x100097fdu ? 1u : (a0) == 0x10009808u ? 2u : (a0) == 0x1000980fu ? 3u : (a0) == 0x10009813u ? 4u : (a0) == 0x1000981au ? 5u : (a0) == 0x10009828u ? 6u : (a0) == 0x10009833u ? 7u : (a0) == 0x10009846u ? 8u : (a0) == 0x1000984du ? 9u : 0u), (struct o_100097f0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_100097f0_1 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
