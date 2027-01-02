/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10267dc0 */
#define XI_TYPED
#include "CRendererPosPassThru_EOS_10267dc0.h"

uintptr_t CRendererPosPassThru_EOS(uint32_t pnx_entry, struct o_10267dc0_1 *self, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, struct o_10267dc0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_1006bba0_0 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_1006bba0_0 l_8;
#endif
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edx;
    struct o_10005a40_v6471 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_10267dcd;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_10267dd8;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_10267de9;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            goto E_10267e10;
        default:
            break;
    }
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    if (self->f_48 != 1u)
    {
        goto L_10267dd8;
    }
E_10267dcd:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = (uint32_t)in_edi;
    return 0x80004005u;
L_10267dd8:;
E_10267dd8:;
    l_14.f_0 = (uintptr_t)(&l_8);
    l_18.f_0 = (uintptr_t)self;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = XI_CALL_AT(-16, (uintptr_t)t1->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_8), (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)(&l_8));
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    if (((int32_t)t2) < 0)
    {
        ebx = t2;
    }
    else
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        ebx = t2;
    E_10267de9:;
        l_14.f_0 = in_edi;
        l_18.f_0 = (uintptr_t)(&self->p_1c);
        *out_edx = edx;
        XI_CALL_AT(-20, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&self->p_1c));
        t5 = (uint32_t)(*out_edx);
        l_18.f_0 = (uintptr_t)(&self->p_1c);
        t6 = l_8.f_0;
        t7 = ((struct o_100013c0_t3 *)&l_8.p_4)->f_0;
        self->f_40 = t6;
        self->f_44 = t7;
        self->f_38 = t6;
        self->f_3c = t7;
        XI_CALL_AT(-20, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&self->p_1c));
    }
E_10267e10:;
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edi = (uint32_t)in_edi;
    return ebx;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CRendererPosPassThru_EOS(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) CRendererPosPassThru_EOS(((a0) == 0x10267dcdu ? 1u : (a0) == 0x10267dd8u ? 2u : (a0) == 0x10267de9u ? 3u : (a0) == 0x10267e10u ? 4u : 0u), (struct o_10267dc0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (struct o_10267dc0_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
