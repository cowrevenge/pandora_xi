/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10067ae0 */
#define XI_TYPED
#include "script_copy_block_routine_10067ae0.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"

uintptr_t script_copy_block_routine(uint32_t pnx_entry, struct o_10067ae0_1 *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10067ae0_1 *machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    struct o_10001520_v178 *t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            self = ((struct o_10067ae0_1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            goto E_10067aeb;
        case 2:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10067ae0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            goto E_10067af4;
        case 3:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10067ae0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            goto E_10067b0b;
        case 4:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10067ae0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            goto E_10067b2c;
        default:
            break;
    }
E_10067ae0:;
    if (self->f_8 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)self->f_8;
    E_10067aeb:;
        *out_eax = (XI_AT(-16) operator_delete(eax, out_eax, out_ecx));
        t1 = (uint32_t)(*out_ecx);
        t2 = (uint32_t)(*out_edx);
        ecx = t1;
        edx = t2;
    }
E_10067af4:;
    *out_eax = arg1 + 1u;
    t3 = ((struct o_10001520_v178 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(arg1 + 1u), out_eax, out_ecx, out_edx)));
    t4 = (uint32_t)(*out_edx);
    self->f_8 = (uint8_t *)t3;
    if (t3 == 0)
    {
        edx = t4;
    }
    else
    {
        eax = (uintptr_t)t3;
    E_10067b0b:;
        t5 = self->f_4;
        t6 = self->f_0;
        esi = ((t6 + t5) - arg1) - 1u;
        edi = (uintptr_t)((struct o_10001520_v178 *)eax);
        ecx = arg1 >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = arg1 & 3u;
        while ((uint32_t)ecx)
        {
            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        edx = t5 - arg1;
    }
E_10067b2c:;
    self->f_8[(int32_t)arg1] = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uintptr_t)self->f_8;
    return eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_copy_block_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) script_copy_block_routine(((a0) == 0x10067aebu ? 1u : (a0) == 0x10067af4u ? 2u : (a0) == 0x10067b0bu ? 3u : (a0) == 0x10067b2cu ? 4u : 0u), (struct o_10067ae0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (struct o_10067ae0_1 *)(uintptr_t)(a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
