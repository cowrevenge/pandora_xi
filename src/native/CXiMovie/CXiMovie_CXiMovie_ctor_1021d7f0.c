/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021d7f0 */
#define XI_TYPED
#include "CXiMovie_CXiMovie_ctor_1021d7f0.h"

struct o_1021d7f0_v61 *CXiMovie_CXiMovie_ctor(uint32_t pnx_entry, struct o_1021d7f0_1 *self, struct o_1021d7f0_v35 **in_eax, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, struct o_1021d7f0_1 *machine_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_1021d7f0_v35 *t1;
    uint32_t t2;
    uint32_t t3;
    struct o_1021d7f0_v35 *t4;
    uint32_t t5;
    uintptr_t t6;
    struct o_1021d7f0_v35 *t7;
    uint32_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1021d812;
        case 2:
            eax = (uintptr_t)in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1021d818;
        case 3:
            eax = (uintptr_t)in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1021d822;
        case 4:
            eax = (uintptr_t)in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1021d828;
        case 5:
            eax = (uintptr_t)in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1021d832;
        case 6:
            eax = (uintptr_t)in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1021d838;
        case 7:
            eax = (uintptr_t)in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1021d842;
        case 8:
            eax = (uintptr_t)in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1021d848;
        default:
            break;
    }
E_1021d7f0:;
    self->f_10 = 0;
    self->f_14 = 0;
    self->f_18 = 0;
    self->f_1c = 0;
    self->f_0 = (struct o_10049570_v225 *)c_1033bdd0;
    self->f_4 = 0u;
    if (self->f_10 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)self->f_10;
    E_1021d812:;
        *out_edx = in_edx;
        t1 = *((struct o_1021d7f0_v35 **)eax);
        XI_CALL_AT(-8, (uintptr_t)t1->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)((struct o_1021d7f0_v35 **)eax));
        t2 = (uint32_t)(*out_ecx);
        t3 = (uint32_t)(*out_edx);
        ecx = t2;
        edx = t3;
    }
E_1021d818:;
    self->f_10 = 0;
    if (self->f_14 != 0)
    {
        eax = (uintptr_t)self->f_14;
    E_1021d822:;
        *out_edx = (uintptr_t)(*((struct o_1021d7f0_v35 **)eax));
        t4 = *((struct o_1021d7f0_v35 **)eax);
        XI_CALL_AT(-8, (uintptr_t)t4->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)((struct o_1021d7f0_v35 **)eax));
        t5 = (uint32_t)(*out_ecx);
        t6 = (*out_edx);
        ecx = t5;
        edx = t6;
    }
E_1021d828:;
    self->f_14 = 0;
    if (self->f_18 != 0)
    {
        eax = (uintptr_t)self->f_18;
    E_1021d832:;
        t7 = *((struct o_1021d7f0_v35 **)eax);
        XI_CALL_AT(-8, (uintptr_t)t7->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t7, (uintptr_t)((struct o_1021d7f0_v35 **)eax));
        t8 = (uint32_t)(*out_ecx);
        ecx = t8;
    }
E_1021d838:;
    self->f_18 = 0;
    if (self->f_1c != 0)
    {
        eax = (uintptr_t)self->f_1c;
    E_1021d842:;
        XI_CALL_AT(-8, (uintptr_t)(*((struct o_1021d7f0_v35 **)eax))->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)((struct o_1021d7f0_v35 **)eax));
    }
E_1021d848:;
    self->f_1c = 0;
    self->f_20 = 0u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (struct o_1021d7f0_v61 *)self;
    return ((struct o_1021d7f0_v61 *)eax);
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiMovie_CXiMovie_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) CXiMovie_CXiMovie_ctor(((a0) == 0x1021d812u ? 1u : (a0) == 0x1021d818u ? 2u : (a0) == 0x1021d822u ? 3u : (a0) == 0x1021d828u ? 4u : (a0) == 0x1021d832u ? 5u : (a0) == 0x1021d838u ? 6u : (a0) == 0x1021d842u ? 7u : (a0) == 0x1021d848u ? 8u : 0u), (struct o_1021d7f0_1 *)(uintptr_t)(a1), (struct o_1021d7f0_v35 **)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (struct o_1021d7f0_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
