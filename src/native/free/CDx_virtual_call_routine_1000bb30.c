/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000bb30 */
#define XI_TYPED
#include "CDx_virtual_call_routine_1000bb30.h"

uintptr_t CDx_virtual_call_routine(uint32_t pnx_entry, struct o_1000bb30_1 *self, uint32_t arg1, uint32_t in_edi, uint32_t in_esi, struct o_1000bb30_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    struct o_1000bb30_v15 *t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_1000bb30_v15 *t2;
    uint32_t t3;
    uintptr_t t4;
    struct o_1000bb30_v15 *t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_1000bb30_v15 *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1000bb49;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1000bb5a;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1000bb6b;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1000bb7c;
        default:
            break;
    }
E_1000bb30:;
    t1 = (uintptr_t)self->f_c;
    t2 = *self->f_c;
    XI_CALL_AT(-8, (uintptr_t)t2->f_fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t2, (uintptr_t)t1, (uintptr_t)0u, (uintptr_t)0x14u, (uintptr_t)arg1);
    t3 = (uint32_t)(*out_ecx);
    ecx = t3;
E_1000bb49:;
    t4 = (uintptr_t)self->f_c;
    *out_edx = (uintptr_t)(*self->f_c);
    t5 = *self->f_c;
    XI_CALL_AT(-8, (uintptr_t)t5->f_fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)ecx, (uintptr_t)t4, (uintptr_t)1u, (uintptr_t)0x14u, (uintptr_t)arg1);
    t6 = (*out_edx);
    edx = t6;
E_1000bb5a:;
    t7 = (uintptr_t)self->f_c;
    *out_eax = t7;
    t8 = *self->f_c;
    t9 = XI_CALL_AT(-8, (uintptr_t)t8->f_fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t8, (uintptr_t)t7, (uintptr_t)2u, (uintptr_t)0x14u, (uintptr_t)arg1);
    t10 = (uint32_t)(*out_ecx);
    eax = t9;
    ecx = t10;
E_1000bb6b:;
    t11 = (uintptr_t)self->f_c;
    *out_eax = eax;
    *out_edx = (uintptr_t)(*self->f_c);
    t12 = *self->f_c;
    t13 = XI_CALL_AT(-8, (uintptr_t)t12->f_fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)ecx, (uintptr_t)t11, (uintptr_t)3u, (uintptr_t)0x14u, (uintptr_t)arg1);
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
E_1000bb7c:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDx_virtual_call_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a6) CDx_virtual_call_routine(((a0) == 0x1000bb49u ? 1u : (a0) == 0x1000bb5au ? 2u : (a0) == 0x1000bb6bu ? 3u : (a0) == 0x1000bb7cu ? 4u : 0u), (struct o_1000bb30_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (struct o_1000bb30_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
