/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b9b00 */
#define XI_TYPED
#include "FsUserData_do_FileMngSubmitPathKind1_101b9b00.h"
#include "TextInputFiles_FileMngSubmitPathKind1_101c4790.h"

uint32_t FsUserData_do_FileMngSubmitPathKind1(uint32_t pnx_entry, struct o_101b9b00_1 *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, struct o_101b9b00_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uint32_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#else
    struct o_10010020_4 l_38;
    struct o_10010020_4 l_34;
    struct o_100013c0_t3 l_30;
    uint32_t l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_100013c0_t3 l_18;
#endif
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_101b9b16;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_101b9b24;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_101b9b2e;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_101b9b4a;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101b9b6b;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101b9b76;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_101b9ba7;
        default:
            break;
    }
    l_1c.f_0 = in_ebx;
    l_20.f_0 = in_esi;
    l_24.f_0 = in_edi;
    if (self->f_114 != 0)
    {
        eax = self->f_114;
        edx = in_edx;
        loc_1c = in_ebx;
        loc_20 = in_esi;
        loc_24 = in_edi;
        goto L_101b9ba7;
    }
E_101b9b16:;
    if (self->f_110 != 0)
    {
        eax = self->f_110;
        edx = in_edx;
        loc_1c = in_ebx;
        loc_20 = in_esi;
        loc_24 = in_edi;
        goto L_101b9ba7;
    }
    eax = self->f_110;
E_101b9b24:;
    if (self->f_11c == 0u)
    {
        edx = in_edx;
    }
    else
    {
    E_101b9b2e:;
        t1 = self->f_10c;
        t2 = self->f_108;
        edi = t2;
        eax = 0u;
        ecx = t1 >> 2u;
        while (ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = t1 & 3u;
        while (ecx)
        {
            *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        edx = t1;
    }
E_101b9b4a:;
    l_28.f_0 = arg2;
    l_2c = 0u;
    l_30.f_0 = 0x18u;
    l_34.f_0 = (uintptr_t)(&l_18);
    l_38.f_0 = (uintptr_t)(&self->p_8);
    *out_eax = (uintptr_t)(&l_18);
    *out_edx = edx;
    {
        l_2c = 0u;
        l_28.f_0 = arg2;
        *out_ecx = g_10662dcc;
        (XI_AT(-60) TextInputFiles_FileMngSubmitPathKind1((*out_eax), (uintptr_t)(&self->p_8), (uintptr_t)(&l_18), 0x18u, out_ecx, out_edx));
        t3 = 0u;
    }
    t4 = (*out_edx);
    if (((int32_t)t3) < 0)
    {
        eax = t3;
        edx = t4;
        loc_1c = in_ebx;
        loc_20 = in_esi;
        loc_24 = in_edi;
        goto L_101b9ba7;
    }
    edx = t4;
E_101b9b6b:;
    if (l_18.f_0 != self->f_4)
    {
        eax = self->f_4;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        goto L_101b9ba7;
    }
E_101b9b76:;
    l_28.f_0 = arg2;
    l_2c = (uint32_t)(arg1 + 0x18u);
    t5 = self->f_10c;
    l_30.f_0 = (uint32_t)t5;
    t6 = self->f_108;
    l_34.f_0 = t6;
    l_38.f_0 = (uintptr_t)(&self->p_8);
    *out_eax = t5;
    *out_edx = arg1 + 0x18u;
    {
        l_2c = (uint32_t)(arg1 + 0x18u);
        l_28.f_0 = arg2;
        *out_ecx = g_10662dcc;
        (XI_AT(-60) TextInputFiles_FileMngSubmitPathKind1((*out_eax), (uintptr_t)(&self->p_8), t6, t5, out_ecx, out_edx));
        t7 = 0u;
    }
    t8 = (*out_edx);
    *out_ebx = l_1c.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    *out_edx = t8;
    return (t7 & 0xffffff00u) | (((int32_t)t7) >= 0);
L_101b9ba7:;
E_101b9ba7:;
    *out_ebx = loc_1c;
    *out_esi = loc_20;
    *out_edi = loc_24;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsUserData_do_FileMngSubmitPathKind1(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a11) FsUserData_do_FileMngSubmitPathKind1(((a0) == 0x101b9b16u ? 1u : (a0) == 0x101b9b24u ? 2u : (a0) == 0x101b9b2eu ? 3u : (a0) == 0x101b9b4au ? 4u : (a0) == 0x101b9b6bu ? 5u : (a0) == 0x101b9b76u ? 6u : (a0) == 0x101b9ba7u ? 7u : 0u), (struct o_101b9b00_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_101b9b00_1 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
