/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006aa30 */
#define XI_TYPED
#include "Batch_DrawPrimitives_1006aa30.h"
#include "Gfx_CalcFVFStride_1006a560.h"
#include "KO_MapLocation_fn_1000cb20_1000cb20.h"

uint32_t Batch_DrawPrimitives(uint32_t pnx_entry, struct o_1006aa30_1 *self, uintptr_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, struct o_1006aa30_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t pnx_callee_ebx = 0u;
    uint32_t ebp;
    uint32_t edi;
    uintptr_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    struct o_1006aa30_t3 **t14;
    struct o_1006aa30_t3 *t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_1006aa30_t3 *t19;
    struct o_1006aa30_t3 **t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    struct o_1006aa30_t3 *t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_1006aa30_t3 *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1006aa48;
        case 2:
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1006aa51;
        case 3:
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1006aab8;
        case 4:
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1006aabf;
        case 5:
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1006ab07;
        default:
            break;
    }
    if (self->f_18 == 0)
    {
        edx = in_edx;
        ebp = 0u;
        loc_4 = 0u;
    }
    else
    {
    E_1006aa48:;
        if (((int32_t)self->f_c) <= 0)
        {
            edx = in_edx;
            ebp = 0u;
            loc_4 = 0u;
            goto L_1006aab8;
        }
        edi = 0u;
        loc_4 = 0u;
    L_1006aa51:;
    E_1006aa51:;
        t1 = (uint32_t)self->f_20;
        t2 = ((struct o_1006aa30_2 *)arg1)->f_ebc;
        t3 = *t2;
        XI_CALL_AT(-20, (uintptr_t)t3->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)t3, (uintptr_t)0u, 2u, (uintptr_t)t2, (uintptr_t)t1);
        t4 = (uint32_t)(*out_ecx);
        t5 = self->f_20;
        *out_eax = t5;
        *out_edx = (uintptr_t)((struct o_1006aa30_2 *)arg1)->f_ebc;
        t6 = (uintptr_t)((struct o_1006aa30_2 *)arg1)->f_ebc;
        t7 = *((struct o_1006aa30_2 *)arg1)->f_ebc;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t8 = (Gfx_CalcFVFStride(t5, &pnx_callee_eax), pnx_callee_eax);
        }
        t9 = (*out_edx);
        t10 = self->f_4;
        XI_CALL_AT(-20, (uintptr_t)t7->f_14c, 0x12u, (uintptr_t)0u, (uintptr_t)t10, (uintptr_t)0u, 4u, (uintptr_t)t9, (uintptr_t)0u, (uintptr_t)t10, (uintptr_t)t8);
        t11 = ((uint32_t)((int16_t)self->f_18->a_0[(int32_t)edi])) - 2u;
        *out_ebx = arg1;
        (XI_AT(-36) KO_MapLocation_fn_1000cb20((struct o_1000cb20_0 *)((struct o_1006aa30_2 *)arg1)->f_dc8, 5u, loc_4, t11, (uint32_t)(*out_ebp), (*out_ebx), (uint32_t)(*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
        t12 = loc_4 + ((uint32_t)((int16_t)self->f_18->a_0[(int32_t)edi]));
        if (((int32_t)(edi + 1u)) < ((int32_t)self->f_c))
        {
            edi = edi + 1u;
            loc_4 = t12;
            goto L_1006aa51;
        }
        edx = (uint32_t)((int16_t)self->f_18->a_0[(int32_t)edi]);
        ebp = t12;
        loc_4 = t12;
    }
L_1006aab8:;
E_1006aab8:;
    if (self->f_8 != 0u)
    {
    E_1006aabf:;
        t13 = (uint32_t)self->f_20;
        t14 = ((struct o_1006aa30_2 *)arg1)->f_ebc;
        t15 = *t14;
        XI_CALL_AT(-20, (uintptr_t)t15->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)t15, (uintptr_t)0u, 2u, (uintptr_t)t14, (uintptr_t)t13);
        t16 = (uint32_t)(*out_ecx);
        t17 = self->f_20;
        *out_eax = t17;
        *out_edx = (uintptr_t)((struct o_1006aa30_2 *)arg1)->f_ebc;
        t18 = (uintptr_t)((struct o_1006aa30_2 *)arg1)->f_ebc;
        t19 = *((struct o_1006aa30_2 *)arg1)->f_ebc;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t20 = (Gfx_CalcFVFStride(t17, &pnx_callee_eax), pnx_callee_eax);
        }
        t21 = (*out_edx);
        t22 = self->f_8;
        t23 = XI_CALL_AT(-20, (uintptr_t)t19->f_14c, 0x12u, (uintptr_t)0u, (uintptr_t)t22, (uintptr_t)0u, 4u, (uintptr_t)t21, (uintptr_t)0u, (uintptr_t)t22, (uintptr_t)t20);
        t24 = self->f_14;
        *out_ebx = arg1;
        *out_edx = t24;
        (XI_AT(-36) KO_MapLocation_fn_1000cb20((struct o_1000cb20_0 *)((struct o_1006aa30_2 *)arg1)->f_dc8, 4u, 0u, t24, (uint32_t)(*out_ebp), (*out_ebx), (uint32_t)(*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
        t25 = (*out_edx);
        edx = t25;
    }
E_1006ab07:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return ebp + self->f_14;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Batch_DrawPrimitives(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) Batch_DrawPrimitives(((a0) == 0x1006aa48u ? 1u : (a0) == 0x1006aa51u ? 2u : (a0) == 0x1006aab8u ? 3u : (a0) == 0x1006aabfu ? 4u : (a0) == 0x1006ab07u ? 5u : 0u), (struct o_1006aa30_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (struct o_1006aa30_1 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
