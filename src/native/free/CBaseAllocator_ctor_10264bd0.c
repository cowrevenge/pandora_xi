/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10264bd0 */
#define XI_TYPED
#include "CBaseAllocator_ctor_10264bd0.h"
#include "CUnknown_ctor_102659d0.h"

uintptr_t CBaseAllocator_ctor(uint32_t pnx_entry, struct o_10264bd0_1 *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, struct o_10264bd0_6 *arg3, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10264bd0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10264c27;
        case 2:
            self = ((struct o_10264bd0_1 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10264c3e;
        case 3:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10264c4d;
        case 4:
            self = ((struct o_10264bd0_1 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10264c4f;
        default:
            break;
    }
    *out_eax = arg2;
    t1 = (CUnknown_ctor((struct o_102659d0_0 *)self, arg1, 0u, (*out_eax), (*out_edi), in_edx, &pnx_callee_eax), pnx_callee_eax);
    t2 = (uint32_t)(*out_ecx);
    *out_ecx = t2;
    *out_edx = (uintptr_t)(&self->a_0[0].a_0[4]);
    XI_CALL_AT(-8, (uintptr_t)g_10329184, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&self->a_0[0].a_0[4]));
    t3 = (uint32_t)(*out_ecx);
    t4 = (*out_edx);
    self->f_28 = 0u;
    self->f_2c = 0u;
    self->f_5c = arg5;
    self->f_30 = 0u;
    self->f_34 = 0u;
    self->f_38 = 0u;
    self->f_3c = 0u;
    self->f_40 = 0u;
    self->f_44 = 0u;
    self->f_48 = 0u;
    self->f_4c = 0u;
    self->f_50 = 0u;
    self->f_54 = 0u;
    self->f_58 = 0u;
    if (arg4 == 0u)
    {
        goto L_10264c4d;
    }
    ecx = t3;
    edx = t4;
E_10264c27:;
    *out_eax = arg4;
    t5 = XI_CALL_AT(-8, (uintptr_t)g_103291d0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0x7fffffffu, (uintptr_t)0u);
    self->f_30 = t5;
    if (t5 != 0)
    {
        goto L_10264c4f;
    }
E_10264c3e:;
    arg3->f_0 = 0x8007000eu;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uintptr_t)self;
L_10264c4d:;
E_10264c4d:;
L_10264c4f:;
E_10264c4f:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uintptr_t)self;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseAllocator_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a11) CBaseAllocator_ctor(((a0) == 0x10264c27u ? 1u : (a0) == 0x10264c3eu ? 2u : (a0) == 0x10264c4du ? 3u : (a0) == 0x10264c4fu ? 4u : 0u), (struct o_10264bd0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (struct o_10264bd0_6 *)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_10264bd0_1 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
