/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074c30 */
#define XI_TYPED
#include "CMoTaskMng_DrawAll_10074c30.h"

uint32_t CMoTaskMng_DrawAll(uint32_t pnx_entry, struct o_10074c30_1 *self, struct o_10074c30_2 *in_eax, uint32_t in_edx, uint32_t in_esi, struct o_10074c30_1 *machine_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    struct o_10074c30_v24 *t1;
    struct o_10074c30_v24 *t2;
    struct o_10074c30_t3 *t3;
    uint32_t t4;
    struct o_10074c30_v24 *t5;
    uint32_t t6;
    uint32_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10074c4d;
        case 2:
            eax = (uintptr_t)in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10074c63;
        case 3:
            eax = (uintptr_t)in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10074c6a;
        case 4:
            eax = (uintptr_t)in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10074c6d;
        case 5:
            eax = (uintptr_t)in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10074c70;
        case 6:
            eax = (uintptr_t)in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10074c8d;
        default:
            break;
    }
E_10074c30:;
    t1 = self->f_d50;
    self->f_d48 = 0u;
    self->f_d4c = (struct o_10074c30_t3 *)t1;
    if (t1 == 0)
    {
        goto L_10074c8d;
    }
    edx = in_edx;
L_10074c4d:;
E_10074c4d:;
    t2 = self->f_d4c->f_c;
    t3 = self->f_d4c;
    self->f_d5c = t2;
    if (t3->f_4 != 0u)
    {
        eax = (uintptr_t)t3;
        ecx = t3->f_4;
    E_10074c63:;
        t4 = ((struct o_10074c30_v28 *)eax)->f_22;
        if (((uint16_t)t4) == 0u)
        {
        E_10074c6a:;
            XI_CALL_AT(-4, (uintptr_t)ecx, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)eax);
        E_10074c6d:;
        }
    }
E_10074c70:;
    t5 = self->f_d5c;
    t6 = self->f_d48;
    self->f_d4c = (struct o_10074c30_t3 *)t5;
    self->f_d48 = (uint32_t)(t6 + 1u);
    if (t5 != 0)
    {
        edx = t6 + 1u;
        goto L_10074c4d;
    }
L_10074c8d:;
E_10074c8d:;
    t7 = self->f_d48;
    self->f_d4c = 0;
    *out_esi = in_esi;
    return t7;
    return (uint32_t)eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoTaskMng_DrawAll(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) CMoTaskMng_DrawAll(((a0) == 0x10074c4du ? 1u : (a0) == 0x10074c63u ? 2u : (a0) == 0x10074c6au ? 3u : (a0) == 0x10074c6du ? 4u : (a0) == 0x10074c70u ? 5u : (a0) == 0x10074c8du ? 6u : 0u), (struct o_10074c30_1 *)(uintptr_t)(a1), (struct o_10074c30_2 *)(uintptr_t)(a2), (a3), (a4), (struct o_10074c30_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
