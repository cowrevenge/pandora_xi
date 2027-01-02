/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f5574 */
#define XI_TYPED
#include "CD3DXBufferA16_ctor_a_native_102f5574.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"

uintptr_t CD3DXBufferA16_ctor_a_native(uint32_t pnx_entry, struct o_102f5574_1 *self, uintptr_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10001520_v178 *machine_ebp, struct o_102f5574_1 *machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    struct o_10001520_v178 *t1;
    uint32_t t2;
    uintptr_t t3;
    struct o_10001520_v178 *t4;
    uintptr_t t5;
    uint32_t t6;
    switch (pnx_entry)
    {
        case 1:
            self = ((struct o_102f5574_1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            goto E_102f5581;
        case 2:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102f5574_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            goto E_102f5587;
        case 3:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102f5574_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            goto E_102f558e;
        case 4:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102f5574_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            goto E_102f5595;
        case 5:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102f5574_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f55b5;
        case 6:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102f5574_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_14 = l_14.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            goto E_102f55c2;
        case 7:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102f5574_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_14 = l_14.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            goto E_102f55c4;
        default:
            break;
    }
    if ((uint32_t)arg1 <= (uint32_t)self->f_8)
    {
        edx = in_edx;
        goto L_102f55c2;
    }
E_102f5581:;
    *out_eax = arg1;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t1 = ((struct o_10001520_v178 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(arg1), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t2 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t1;
    edx = t2;
E_102f5587:;
    if (((struct o_10001520_v178 *)eax) != 0)
    {
        ebp = (uintptr_t)((struct o_10001520_v178 *)eax);
        goto L_102f5595;
    }
E_102f558e:;
    eax = 0x8007000eu;
L_102f55c4:;
E_102f55c4:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_102f5595:;
E_102f5595:;
    t3 = self->f_8;
    t4 = self->f_c;
    esi = (uintptr_t)t4;
    edi = (uintptr_t)((struct o_10001520_v178 *)ebp);
    ecx = (uint32_t)t3 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)t3 & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    t5 = (uintptr_t)self->f_c;
    (XI_AT(-24) operator_delete(t5, &pnx_callee_eax, out_ecx));
    t6 = (uint32_t)(*out_edx);
    edx = t6;
    loc_14 = t5;
E_102f55b5:;
    self->f_c = ((struct o_10001520_v178 *)ebp);
    self->f_8 = arg1;
L_102f55c2:;
E_102f55c2:;
    eax = 0u;
    goto L_102f55c4;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXBufferA16_ctor_a_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a13) CD3DXBufferA16_ctor_a_native(((a0) == 0x102f5581u ? 1u : (a0) == 0x102f5587u ? 2u : (a0) == 0x102f558eu ? 3u : (a0) == 0x102f5595u ? 4u : (a0) == 0x102f55b5u ? 5u : (a0) == 0x102f55c2u ? 6u : (a0) == 0x102f55c4u ? 7u : 0u), (struct o_102f5574_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (struct o_10001520_v178 *)(uintptr_t)(a9), (struct o_102f5574_1 *)(uintptr_t)(a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
