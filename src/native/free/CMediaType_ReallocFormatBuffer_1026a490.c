/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026a490 */
#define XI_TYPED
#include "CMediaType_ReallocFormatBuffer_1026a490.h"

uintptr_t CMediaType_ReallocFormatBuffer(uint32_t pnx_entry, struct o_1026a490_1 *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10001e70_v187 *machine_ebp, struct o_1026a490_1 *machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uint32_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    struct o_10001e70_v187 *t1;
    uint32_t t2;
    struct o_10001e70_v187 *t3;
    uintptr_t t4;
    uint32_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1026a490_1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1026a4a0;
        case 2:
            eax = (uint32_t)(*out_eax);
            self = ((struct o_1026a490_1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1026a4a9;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1026a490_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1026a4b9;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1026a490_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1026a4bd;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1026a490_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1026a4c6;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1026a490_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1026a4ce;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1026a490_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1026a4d2;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1026a490_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1026a4d6;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1026a490_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1026a4d8;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1026a490_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1026a4fb;
        default:
            break;
    }
E_1026a490:;
    if (self->f_40 != arg1)
    {
        eax = self->f_40;
        goto L_1026a4a9;
    }
E_1026a4a0:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)self->f_44;
L_1026a4a9:;
E_1026a4a9:;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = (struct o_10001e70_v187 *)((struct o_10001e70_v187 *)(XI_CALL_AT(-12, (uintptr_t)g_103294ac, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)arg1)));
    t2 = (uint32_t)(*out_edx);
    if (t1 != 0)
    {
        eax = self->f_40;
        edx = t2;
        ebp = (uintptr_t)t1;
        goto L_1026a4ce;
    }
    eax = self->f_40;
    edx = t2;
E_1026a4b9:;
    if (arg1 > eax)
    {
        goto L_1026a4c6;
    }
E_1026a4bd:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uintptr_t)self->f_44;
L_1026a4c6:;
E_1026a4c6:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 0u;
L_1026a4ce:;
E_1026a4ce:;
    if (eax != 0u)
    {
    E_1026a4d2:;
        if (arg1 < eax)
        {
        E_1026a4d6:;
            eax = arg1;
        }
    E_1026a4d8:;
        t3 = self->f_44;
        esi = (uintptr_t)t3;
        edi = (uintptr_t)((struct o_10001e70_v187 *)ebp);
        ecx = eax >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = eax & 3u;
        while ((uint32_t)ecx)
        {
            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        t4 = (uintptr_t)self->f_44;
        *out_edx = edx;
        XI_CALL_AT(-16, (uintptr_t)g_103294a8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t4);
        t5 = (uint32_t)(*out_edx);
        edx = t5;
    }
E_1026a4fb:;
    self->f_40 = arg1;
    self->f_44 = ((struct o_10001e70_v187 *)ebp);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uintptr_t)((struct o_10001e70_v187 *)ebp);
    return eax;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaType_ReallocFormatBuffer(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a13) CMediaType_ReallocFormatBuffer(((a0) == 0x1026a4a0u ? 1u : (a0) == 0x1026a4a9u ? 2u : (a0) == 0x1026a4b9u ? 3u : (a0) == 0x1026a4bdu ? 4u : (a0) == 0x1026a4c6u ? 5u : (a0) == 0x1026a4ceu ? 6u : (a0) == 0x1026a4d2u ? 7u : (a0) == 0x1026a4d6u ? 8u : (a0) == 0x1026a4d8u ? 9u : (a0) == 0x1026a4fbu ? 10u : 0u), (struct o_1026a490_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (struct o_10001e70_v187 *)(uintptr_t)(a9), (struct o_1026a490_1 *)(uintptr_t)(a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
