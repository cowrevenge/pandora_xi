/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c7d40 */
#define XI_TYPED
#include "CTkMenuResource_load_101c7d40.h"
#include "Allocator_Generic_10311bfb.h"

void CTkMenuResource_load(uint32_t pnx_entry, struct o_101c7d40_1 *self, uintptr_t in_df, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_edi, struct o_101c7d40_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    struct o_10001e70_v187 *t10;
    uintptr_t t11;
    struct o_10001e70_v187 *t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_10001e70_v187 *t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101c7d5c;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101c7d6e;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101c7d91;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101c7da3;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101c7dac;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101c7dbf;
        default:
            break;
    }
    *out_eax = self->f_0;
    t1 = self->f_0;
    t2 = XI_CALL_AT(-4, (uintptr_t)((struct o_100a2dd0_v187 *)t1)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t3 = self->f_0;
    self->f_4 = t2;
    *out_edx = t3;
    t4 = XI_CALL_AT(-4, (uintptr_t)((struct o_100a2dd0_v187 *)t3)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t5 = (*out_edx);
    t6 = (uintptr_t)self->f_c;
    self->f_8 = t4;
    if (t6 == 0)
    {
        eax = t4;
        edx = t5;
    E_101c7d5c:;
        t7 = (uint32_t)self->f_4 * (uint32_t)eax;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t8 = ((struct o_10001e70_v187 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(t7), &pnx_callee_eax, out_ecx, out_edx)));
        }
        self->f_c = t8;
    }
E_101c7d6e:;
    t9 = (uint32_t)self->f_8 * (uint32_t)self->f_4;
    t10 = self->f_c;
    edi = (uintptr_t)t10;
    eax = 0u;
    ecx = t9 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = t9 & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    if (self->f_10 == 0)
    {
        edx = t9;
    E_101c7d91:;
        t11 = (uint32_t)self->f_8 << 2u;
        *out_eax = t11;
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t12 = ((struct o_10001e70_v187 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(t11), &pnx_callee_eax, out_ecx, out_edx)));
        }
        self->f_10 = (uint32_t *)t12;
    }
E_101c7da3:;
    if (((int32_t)self->f_8) <= 0)
    {
        goto L_101c7dbf;
    }
    eax = 0u;
L_101c7dac:;
E_101c7dac:;
    self->f_10[(int32_t)((uint32_t)eax)] = 0xfffffffeu;
    if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)self->f_8))
    {
        eax = (uint32_t)eax + 1u;
        goto L_101c7dac;
    }
L_101c7dbf:;
E_101c7dbf:;
    self->f_14 = 0u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuResource_load(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) CTkMenuResource_load(((a0) == 0x101c7d5cu ? 1u : (a0) == 0x101c7d6eu ? 2u : (a0) == 0x101c7d91u ? 3u : (a0) == 0x101c7da3u ? 4u : (a0) == 0x101c7dacu ? 5u : (a0) == 0x101c7dbfu ? 6u : 0u), (struct o_101c7d40_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_101c7d40_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
