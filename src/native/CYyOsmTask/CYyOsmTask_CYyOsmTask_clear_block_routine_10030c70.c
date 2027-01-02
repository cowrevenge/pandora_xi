/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10030c70 */
#define XI_TYPED
#include "CYyOsmTask_CYyOsmTask_clear_block_routine_10030c70.h"
#include "Allocator_Generic_10311bfb.h"
#include "CYyOsmTask_CYyOsmTask_global_state_routine_10030ea0.h"

uintptr_t CYyOsmTask_CYyOsmTask_clear_block_routine(uint32_t pnx_entry, struct o_10030c70_1 *self, uintptr_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, struct o_10030c70_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    uint32_t l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_10001520_v178 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t3;
    struct o_10001520_v178 *t4;
    uint32_t t5;
    uintptr_t t6;
    struct o_10001520_v178 *t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_10030cfb;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_10030d03;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_10030d65;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_10030d7e;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_10030d84;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_10030d95;
        default:
            break;
    }
    self->f_10 = arg1;
    *out_eax = (uint32_t)arg1 << 5u;
    {
        l_10.f_0 = in_edi;
        l_c = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = in_edx;
        t1 = ((struct o_10001520_v178 *)(XI_AT(-24) Allocator_Generic(XI_ROOM((uint32_t)arg1 << 5u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t2 = (uint32_t)self->f_10 << 5u;
    self->f_4 = (uintptr_t)t1;
    edi = (uintptr_t)t1;
    eax = 0u;
    ecx = t2 >> 2u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = t2 & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    t3 = (uint32_t)self->f_10 << 2u;
    *out_eax = t3;
    {
        l_14.f_0 = (uint32_t)((uint32_t)arg1 << 5u);
        l_10.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        *out_edx = t2;
        t4 = ((struct o_10001520_v178 *)(XI_AT(-28) Allocator_Generic(XI_ROOM(t3), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t5 = (uint32_t)self->f_10 << 2u;
    self->f_8 = (uintptr_t *)t4;
    edi = (uintptr_t)t4;
    eax = 0u;
    ecx = t5 >> 2u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = t5 & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    t6 = (uint32_t)self->f_10 << 2u;
    *out_eax = t6;
    {
        l_18.f_0 = t3;
        l_14.f_0 = (uint32_t)((uint32_t)arg1 << 5u);
        pnx_callee_eax = (*out_eax);
        *out_edx = t5;
        t7 = ((struct o_10001520_v178 *)(XI_AT(-32) Allocator_Generic(XI_ROOM(t6), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t8 = (uint32_t)self->f_10 << 2u;
    self->f_c = (uintptr_t *)t7;
    edi = (uintptr_t)t7;
    eax = 0u;
    ecx = t8 >> 2u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = t8 & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    if (((int32_t)self->f_10) <= 0)
    {
        eax = self->f_10;
    }
    else
    {
    E_10030cfb:;
        ebx = g_103291b8;
        ebp = 0u;
        edi = 0u;
    L_10030d03:;
    E_10030d03:;
        t9 = self->f_4;
        *(uintptr_t *)(edi + t9 + 24) = (uintptr_t)self;
        t10 = self->f_4;
        *(uint32_t *)(edi + t10) = ebp;
        t11 = self->f_4;
        *(uint8_t *)(edi + t11 + 20) = (uint8_t)0u;
        *out_eax = t9;
        t12 = XI_CALL_AT(-16, (uintptr_t)ebx, 0x12u, (uintptr_t)0u, (uintptr_t)t10, (uintptr_t)0u, 4u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u);
        t13 = self->f_4;
        *(uintptr_t *)(edi + t13 + 8) = t12;
        t14 = self->f_4;
        *(uintptr_t *)(edi + t14 + 24) = (uintptr_t)self;
        t15 = self->f_4;
        *(uint32_t *)(edi + t15 + 28) = 0u;
        *out_eax = t15;
        t16 = XI_CALL_AT(-16, (uintptr_t)ebx, 0x12u, (uintptr_t)0u, (uintptr_t)t13, (uintptr_t)0u, 4u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u);
        self->f_c[(int32_t)ebp] = t16;
        t17 = self->f_c[(int32_t)ebp];
        *(uintptr_t *)(edi + self->f_4 + 12) = t17;
        if (((int32_t)(ebp + 1u)) < ((int32_t)self->f_10))
        {
            ebp = ebp + 1u;
            edi = (uint32_t)edi + 0x20u;
            goto L_10030d03;
        }
        eax = self->f_10;
    }
E_10030d65:;
    t18 = self->f_10;
    *out_edx = t18;
    ((XI_AT(-28) CYyOsmTask_CYyOsmTask_global_state_routine(0u, (struct o_10030ea0_1 *)self, t18, (uintptr_t)c_10030f30, (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (uint32_t)(*out_esi), (uint32_t)(*out_ebx), (struct o_10030ea0_1 *)(*out_edi), (uint32_t)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    t19 = (*out_edx);
    if (((int32_t)self->f_10) <= 0)
    {
        eax = self->f_10;
        edx = t19;
    }
    else
    {
        edx = t19;
    E_10030d7e:;
        ebx = g_103290fc;
        edi = 0u;
    L_10030d84:;
    E_10030d84:;
        t20 = (uint32_t)self->f_8[(int32_t)((uint32_t)edi)];
        *out_edx = edx;
        XI_CALL_AT(-16, (uintptr_t)ebx, 0x12u, (uintptr_t)0u, (uintptr_t)t20, (uintptr_t)0u, 1u, (uintptr_t)t20);
        t21 = (*out_edx);
        if (((int32_t)(((uint32_t)edi) + 1u)) < ((int32_t)self->f_10))
        {
            edx = t21;
            edi = ((uint32_t)edi) + 1u;
            goto L_10030d84;
        }
        eax = self->f_10;
        edx = t21;
    }
E_10030d95:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyOsmTask_CYyOsmTask_clear_block_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a13) CYyOsmTask_CYyOsmTask_clear_block_routine(((a0) == 0x10030cfbu ? 1u : (a0) == 0x10030d03u ? 2u : (a0) == 0x10030d65u ? 3u : (a0) == 0x10030d7eu ? 4u : (a0) == 0x10030d84u ? 5u : (a0) == 0x10030d95u ? 6u : 0u), (struct o_10030c70_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (struct o_10030c70_1 *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
