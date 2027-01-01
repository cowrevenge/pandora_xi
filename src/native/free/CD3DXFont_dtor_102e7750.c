/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e7750 */
#define XI_TYPED
#include "CD3DXFont_dtor_102e7750.h"
#include "CD3DXText_OnDeleteFont_102f4b1d.h"
#include "CD3DXText_Release_102f4b40.h"

void CD3DXFont_dtor(uint32_t pnx_entry, struct o_102e7750_1 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, struct o_102e7750_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_102e7750_v24 *t1;
    uint32_t t2;
    uintptr_t t3;
    struct o_102e7750_v24 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_102e7750_8 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102e7760;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_102e7750_8 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102e776d;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_102e7750_8 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102e7774;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_102e7750_8 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102e777b;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_102e7750_8 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102e7782;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_102e7750_8 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102e7788;
        default:
            break;
    }
    t1 = self->f_48;
    self->f_0 = (struct o_100030c0_v5 *)c_10346468;
    if (t1 == 0)
    {
        ecx = (uintptr_t)t1;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)t1;
    E_102e7760:;
        *out_eax = in_eax;
        *out_edx = in_edx;
        t2 = (XI_AT(-8) CD3DXText_OnDeleteFont(0u, (struct o_102f4b1d_1 *)((struct o_102e7750_8 *)ecx), (*out_eax), (uint32_t)(*out_esi), (uint32_t)(*out_esi), out_ecx, out_edx, &pnx_callee_esi));
        t3 = (*out_edx);
        t4 = self->f_48;
        {
            *out_edx = t3;
            (XI_AT(-8) CD3DXText_Release((struct o_102f4b40_0 *)t4, (*out_eax), out_edx));
        }
        t5 = (*out_ecx);
        t6 = (*out_edx);
        ecx = t5;
        edx = t6;
    }
E_102e776d:;
    if (self->f_8 != 0)
    {
        eax = (uint32_t)self->f_8;
    E_102e7774:;
        *out_ecx = ecx;
        *out_edx = edx;
        XI_CALL_AT(-4, (uintptr_t)g_1032905c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)eax);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        ecx = t7;
        edx = t8;
    }
E_102e777b:;
    if (self->f_4c != 0)
    {
        esi = (uintptr_t)self->f_4c;
    E_102e7782:;
        XI_CALL_AT(-4, (uintptr_t)(*((struct o_100030c0_v5 **)esi))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)esi));
    }
E_102e7788:;
    *out_esi = in_esi;
    return;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXFont_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) CD3DXFont_dtor(((a0) == 0x102e7760u ? 1u : (a0) == 0x102e776du ? 2u : (a0) == 0x102e7774u ? 3u : (a0) == 0x102e777bu ? 4u : (a0) == 0x102e7782u ? 5u : (a0) == 0x102e7788u ? 6u : 0u), (struct o_102e7750_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_102e7750_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
