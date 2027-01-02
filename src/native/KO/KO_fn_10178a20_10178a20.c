/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10178a20 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "KO_fn_10178a20_10178a20.h"
#include "GetIndoorPos_thunk_101779b0.h"
#include "KO_fn_10178ac0_10178ac0.h"
#include "XiZone_request_indoor_change_shared_step_10176dd0.h"
#include "gcZoneSubMapChangeSet_100fc680.h"

void KO_fn_10178a20(uint32_t pnx_entry, struct o_10178a20_1 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_edi, uintptr_t in_esi, struct o_10178a20_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct x_YmMcb l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            self = machine_esi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10178a32;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            self = machine_esi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10178a40;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10178a44;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10178a49;
        case 5:
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10178a5b;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10178a63;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            self = machine_esi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10178a86;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_10178a97;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_10178ab5;
        default:
            break;
    }
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    if (self->a_14[3].f_0_4 != 0)
    {
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_10178ab5;
    }
E_10178a32:;
    if (self->f_17c == arg2)
    {
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_10178ab5;
    }
    eax = self->f_17c;
E_10178a40:;
    if (arg2 != 0)
    {
        goto L_10178a86;
    }
E_10178a44:;
    if (eax == 0xffffffffu)
    {
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_10178ab5;
    }
E_10178a49:;
    if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x60, 0xc0) + ((int32_t)((uint32_t)arg1)) * XI_BY(120, 240))) == 0)
    {
        eax = (uint32_t)arg1 * 0xfu;
        ecx = arg1;
        edx = *(uintptr_t *)((unsigned char *)self + XI_BY(0x60, 0xc0) + ((int32_t)((uint32_t)arg1)) * XI_BY(120, 240));
    }
    else
    {
        edx = *(uintptr_t *)((unsigned char *)self + XI_BY(0x60, 0xc0) + ((int32_t)((uint32_t)arg1)) * XI_BY(120, 240));
    E_10178a5b:;
        l_1c.f_0 = arg1;
        *out_eax = (uint32_t)arg1 * 0xfu;
        t1 = (XI_AT(-32) KO_fn_10178ac0((struct o_10178ac0_0 *)self, arg1, reg_ebp, reg_ebx, (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_edx));
        t2 = (uintptr_t)((void *)(*out_ecx));
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
    }
E_10178a63:;
    l_1c.f_0 = 0u;
    l_20.f_0 = 1u;
    self->f_17c = 0xffffffffu;
    *out_eax = eax;
    t4 = gcZoneSubMapChangeSet(((void *)(*out_ecx)), 1u, 0u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    g_10376ee8.f_0_1 = (uint8_t)((uint8_t)t4);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10178a86:;
E_10178a86:;
    l_1c.f_0 = arg2;
    l_20.f_0 = (uintptr_t)(&l_10);
    *out_eax = eax;
    {
        *out_ecx = (uintptr_t)self;
        GetIndoorPos_thunk((*out_eax), out_ecx, out_edx);
        t5 = 0u;
    }
    if (t5 == 0u)
    {
        loc_14 = in_esi;
        loc_18 = in_edi;
    }
    else
    {
        eax = t5;
    E_10178a97:;
        l_1c.f_0 = 0u;
        self->a_14[3].f_4_4 = arg2;
        self->a_14[2].f_4_4 = arg1;
        XiZone_request_indoor_change_shared_step((void *)(&self->p_34330), 0u);
        self->a_14[3].f_0_4 = 1u;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
    }
L_10178ab5:;
E_10178ab5:;
    *out_esi = loc_14;
    *out_edi = loc_18;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_fn_10178a20(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) KO_fn_10178a20(((a0) == 0x10178a32u ? 1u : (a0) == 0x10178a40u ? 2u : (a0) == 0x10178a44u ? 3u : (a0) == 0x10178a49u ? 4u : (a0) == 0x10178a5bu ? 5u : (a0) == 0x10178a63u ? 6u : (a0) == 0x10178a86u ? 7u : (a0) == 0x10178a97u ? 8u : (a0) == 0x10178ab5u ? 9u : 0u), (struct o_10178a20_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_10178a20_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
