/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000de20 */
#define XI_TYPED
#include "fn_1000de20_1000de20.h"

uint32_t fn_1000de20(uint32_t pnx_entry, struct o_1000de20_1 *self, struct o_1000de20_2 *arg1, uint32_t in_edi, uint32_t in_esi, struct o_1000de20_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint8_t *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1000de2d;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1000de40;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1000de60;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1000de70;
        default:
            break;
    }
    if ((uintptr_t)self->f_0 != self->f_4)
    {
        eax = self->f_4;
    }
    else
    {
        eax = self->f_4;
        ecx = (uintptr_t)self->f_0;
    E_1000de2d:;
        self->f_4 = (uint32_t)(((uint32_t)eax) * 2u);
        t1 = self->f_8;
        *out_eax = t1;
        t2 = XI_CALL_AT(-8, (uintptr_t)g_103294b0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)(((uint32_t)eax) * 2u));
        self->f_8 = t2;
        eax = t2;
    }
E_1000de40:;
    t3 = self->f_8;
    t4 = (uintptr_t)self->f_0;
    *(uint8_t *)(t4 + t3) = (uint8_t)arg1->f_0;
    t5 = (uintptr_t)(self->f_0 + (1));
    self->f_0 = (uint8_t *)t5;
    t6 = ((uint32_t)t3 & 0xffffff00u) | arg1->f_0;
    *out_eax = t5;
    *out_ecx = t6;
    t7 = XI_CALL_AT(-8, (uintptr_t)g_10329170, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t6);
    t8 = (uint32_t)(*out_ecx);
    if (t7 != 0)
    {
        ecx = t8;
    E_1000de60:;
        self->f_0[(int32_t)((uint32_t)self->f_8)] = (uint8_t)arg1->f_1;
        t9 = self->f_0 + (1);
        self->f_0 = t9;
    }
E_1000de70:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 1u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_1000de20(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) fn_1000de20(((a0) == 0x1000de2du ? 1u : (a0) == 0x1000de40u ? 2u : (a0) == 0x1000de60u ? 3u : (a0) == 0x1000de70u ? 4u : 0u), (struct o_1000de20_1 *)(uintptr_t)(a1), (struct o_1000de20_2 *)(uintptr_t)(a2), (a3), (a4), (struct o_1000de20_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
