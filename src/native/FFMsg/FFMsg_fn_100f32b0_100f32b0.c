/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f32b0 */
#define XI_TYPED
#include "FFMsg_fn_100f32b0_100f32b0.h"

uintptr_t FFMsg_fn_100f32b0(uint32_t pnx_entry, struct o_100f32b0_1 *self, struct o_100013c0_t3 *arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_100f32b0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            self = ((struct o_100f32b0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f32ce;
        case 2:
            eax = (*out_eax);
            self = ((struct o_100f32b0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f32d4;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f32e0;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f32ee;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f32f3;
        case 6:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f32fa;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f32ff;
        default:
            break;
    }
    self->f_8 = 0u;
    self->f_105a = (uint16_t)0u;
    self->f_105c = (uintptr_t)arg1;
    if (arg1 == 0)
    {
        goto L_100f32fa;
    }
E_100f32ce:;
    if (arg1->f_0 == 0u)
    {
        goto L_100f32fa;
    }
    eax = arg1->f_0;
E_100f32d4:;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-8, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)0u);
    t2 = (*out_edx);
    if (t1 != 0x17u)
    {
        eax = t1;
        edx = t2;
        goto L_100f32ee;
    }
    edx = t2;
E_100f32e0:;
    self->f_105a = (uint16_t)((uint16_t)(self->f_105a + 1u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0u;
L_100f32ee:;
E_100f32ee:;
    if (eax != 0x16u)
    {
        goto L_100f32ff;
    }
E_100f32f3:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0u;
L_100f32fa:;
E_100f32fa:;
    eax = 0x10u;
    edx = in_edx;
L_100f32ff:;
E_100f32ff:;
    self->f_1058 = (uint16_t)0u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_fn_100f32b0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) FFMsg_fn_100f32b0(((a0) == 0x100f32ceu ? 1u : (a0) == 0x100f32d4u ? 2u : (a0) == 0x100f32e0u ? 3u : (a0) == 0x100f32eeu ? 4u : (a0) == 0x100f32f3u ? 5u : (a0) == 0x100f32fau ? 6u : (a0) == 0x100f32ffu ? 7u : 0u), (struct o_100f32b0_1 *)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_100f32b0_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
