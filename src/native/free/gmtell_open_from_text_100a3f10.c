/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a3f10 */
#define XI_TYPED
#include "gmtell_open_from_text_100a3f10.h"
#include "MakeGmQuery_100a4060.h"
#include "NpcChoiceListMenu_begin_1014df50.h"
#include "XiEvent_query_add_choice_object_1014df90.h"
#include "gmtell_close_window_100a3ed0.h"
#include "gmtell_next_token_100a3fe0.h"

uint32_t gmtell_open_from_text(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    void *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_100a3f10_v110 *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    struct o_100a3f10_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100a3f54;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100a3f5b;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100a3f66;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100a3f71;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100a3f80;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100a3f85;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100a3fa9;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100a3fac;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100a3fc4;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100a3fc9;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100a3fd4;
        default:
            break;
    }
    g_10487f10 = arg1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-16) MakeGmQuery(&pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t1 = ((void *)(*out_ecx));
    t2 = (*out_edx);
    ((struct o_10485bb6 *)&g_10485a78.p_13e)->a_0[(int32_t)((uint32_t)arg1)].f_0 = (uint16_t)0x2a30u;
    t3 = &((struct o_10485ab4 *)&g_10485a78.f_3c)->a_0[(int32_t)((uint32_t)arg1)];
    ((struct o_10485a90 *)&g_10485a78.a_18[0])->a_0[(int32_t)((uint32_t)arg1)].a_0[0] = (uintptr_t)t3;
    *out_eax = (uintptr_t)t3;
    *out_edx = t2;
    t4 = gmtell_next_token((uintptr_t)t1, (*out_ebx), (uintptr_t)t3);
    t5 = (uintptr_t)((void *)(*out_ecx));
    t6 = (*out_edx);
    if (((struct o_100384b0_v27 *)((struct o_10485a90 *)&g_10485a78.a_18[0])->a_0[(int32_t)((uint32_t)arg1)].a_0[0])->f_0_1 != 0x20u)
    {
        eax = ((struct o_10485a90 *)&g_10485a78.a_18[0])->a_0[(int32_t)((uint32_t)arg1)].a_0[0];
        ecx = t5;
        edx = t6;
        edi = t4;
    }
    else
    {
        eax = ((struct o_10485a90 *)&g_10485a78.a_18[0])->a_0[(int32_t)((uint32_t)arg1)].a_0[0];
        ecx = t5;
        edx = t6;
        edi = t4;
    E_100a3f54:;
        ((struct o_10485a90 *)&g_10485a78.a_18[0])->a_0[(int32_t)((uint32_t)arg1)].a_0[0] = (uint32_t)((uint32_t)eax + 1u);
        eax = (uint32_t)eax + 1u;
    }
E_100a3f5b:;
    if (((struct o_100384b0_v27 *)((struct o_10485a90 *)&g_10485a78.a_18[0])->a_0[(int32_t)((uint32_t)arg1)].a_0[0])->f_0_1 != 0u)
    {
        esi = ((struct o_10485a90 *)&g_10485a78.a_18[0])->a_0[(int32_t)((uint32_t)arg1)].a_0[0];
        goto L_100a3f71;
    }
E_100a3f66:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_ebx = (*out_ebx);
        t7 = ((XI_AT(-16) gmtell_close_window(&pnx_callee_eax, &pnx_callee_ebx, out_edx)), pnx_callee_eax);
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)t7 & 0xffffff00u;
L_100a3f71:;
E_100a3f71:;
    *out_eax = eax;
    *out_edx = edx;
    t8 = g_10487f14;
    {
        pnx_callee_eax = (*out_eax);
        t9 = ((XI_AT(-24) NpcChoiceListMenu_begin((struct o_1014df50_0 *)t8, ((struct o_100a3f10_v110 *)esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
    ebx = 0u;
L_100a3f80:;
E_100a3f80:;
    if ((*((uint8_t *)edi)) == 0u)
    {
        goto L_100a3fc4;
    }
E_100a3f85:;
    ((struct o_n22940 *)&((struct o_10485a94 *)&g_10485a78.a_18[1])->a_0[(int32_t)((uint32_t)arg1)])->a_0[(int32_t)((uint32_t)ebx)] = (struct o_100384b0_v27 *)((struct o_1004e8d0_v14858 *)edi);
    *out_ebx = ebx;
    *out_eax = ((uint32_t)arg1 * 0x50u) + (uint32_t)ebx;
    t12 = gmtell_next_token((uintptr_t)((void *)ecx), (*out_ebx), (uintptr_t)((struct o_1004e8d0_v14858 *)edi));
    if (((struct o_n22940 *)&((struct o_10485a94 *)&g_10485a78.a_18[1])->a_0[(int32_t)((uint32_t)arg1)])->a_0[(int32_t)((uint32_t)ebx)]->f_0_1 != 0x20u)
    {
        eax = (uintptr_t)((struct o_n22940 *)&((struct o_10485a94 *)&g_10485a78.a_18[1])->a_0[(int32_t)((uint32_t)arg1)])->a_0[(int32_t)((uint32_t)ebx)];
        esi = (uintptr_t)(&((struct o_n22940 *)&((struct o_10485a94 *)&g_10485a78.a_18[1])->a_0[(int32_t)((uint32_t)arg1)])->a_0[(int32_t)((uint32_t)ebx)]);
        edi = t12;
    }
    else
    {
        eax = (uintptr_t)((struct o_n22940 *)&((struct o_10485a94 *)&g_10485a78.a_18[1])->a_0[(int32_t)((uint32_t)arg1)])->a_0[(int32_t)((uint32_t)ebx)];
        esi = (uintptr_t)(&((struct o_n22940 *)&((struct o_10485a94 *)&g_10485a78.a_18[1])->a_0[(int32_t)((uint32_t)arg1)])->a_0[(int32_t)((uint32_t)ebx)]);
        edi = t12;
    E_100a3fa9:;
        *((uint32_t *)esi) = (uint32_t)((uint32_t)eax + 1u);
        eax = (uint32_t)eax + 1u;
    }
E_100a3fac:;
    *out_ebp = arg1;
    *out_eax = eax;
    *out_edx = (uintptr_t)(*((struct o_100a3f10_v110 **)esi));
    t13 = g_10487f14;
    t14 = *((struct o_100a3f10_v110 **)esi);
    t15 = (XI_AT(-28) XiEvent_query_add_choice_object((struct o_1014df90_0 *)t13, t14, (uint32_t)ebx + 1u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if (((int32_t)((uint32_t)ebx + 1u)) < 8)
    {
        eax = t15;
        ecx = t16;
        edx = t17;
        ebx = (uint32_t)ebx + 1u;
        goto L_100a3f80;
    }
    eax = t15;
    ecx = t16;
    edx = t17;
    ebx = (uint32_t)ebx + 1u;
L_100a3fc4:;
E_100a3fc4:;
    if (ebx != 0)
    {
        goto L_100a3fd4;
    }
E_100a3fc9:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_ebx = (*out_ebx);
        t18 = ((XI_AT(-16) gmtell_close_window(&pnx_callee_eax, &pnx_callee_ebx, out_edx)), pnx_callee_eax);
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)t18 & 0xffffff00u;
L_100a3fd4:;
E_100a3fd4:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define gmtell_open_from_text(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) gmtell_open_from_text(((a0) == 0x100a3f54u ? 1u : (a0) == 0x100a3f5bu ? 2u : (a0) == 0x100a3f66u ? 3u : (a0) == 0x100a3f71u ? 4u : (a0) == 0x100a3f80u ? 5u : (a0) == 0x100a3f85u ? 6u : (a0) == 0x100a3fa9u ? 7u : (a0) == 0x100a3facu ? 8u : (a0) == 0x100a3fc4u ? 9u : (a0) == 0x100a3fc9u ? 10u : (a0) == 0x100a3fd4u ? 11u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
