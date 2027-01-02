/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102cd350 */
#define XI_TYPED
#include "atrac3_dec_state_alloc_init_102cd350.h"
#include "atrac3_dec_select_cpu_routines_102cd470.h"

uintptr_t atrac3_dec_state_alloc_init(uint32_t pnx_entry, struct o_102ca080_v33 *arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, struct o_102ca080_v33 *machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    struct o_102ca080_v33 *t2;
    uint32_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_102ca080_v33 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_102cd35e;
        case 2:
            eax = (uintptr_t)((struct o_102ca080_v33 *)(*out_eax));
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_102cd364;
        case 3:
            eax = (uintptr_t)((struct o_102ca080_v33 *)(*out_eax));
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_102cd36f;
        case 4:
            eax = (uintptr_t)((struct o_102ca080_v33 *)(*out_eax));
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_102cd371;
        case 5:
            eax = (uintptr_t)((struct o_102ca080_v33 *)(*out_eax));
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_102cd379;
        case 6:
            eax = (uintptr_t)((struct o_102ca080_v33 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_102cd392;
        case 7:
            eax = (uintptr_t)((struct o_102ca080_v33 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_102cd39b;
        case 8:
            eax = (uintptr_t)((struct o_102ca080_v33 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_102cd39f;
        case 9:
            eax = (uintptr_t)((struct o_102ca080_v33 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102cd3ca;
        case 10:
            eax = (uintptr_t)((struct o_102ca080_v33 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102cd3d8;
        case 11:
            eax = (uintptr_t)((struct o_102ca080_v33 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102cd3e1;
        case 12:
            eax = (uintptr_t)((struct o_102ca080_v33 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102cd3e5;
        case 13:
            eax = (uintptr_t)((struct o_102ca080_v33 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102cd3f8;
        case 14:
            eax = (uintptr_t)((struct o_102ca080_v33 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102cd403;
        case 15:
            eax = (uintptr_t)((struct o_102ca080_v33 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102cd407;
        case 16:
            eax = (uintptr_t)((struct o_102ca080_v33 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102cd418;
        case 17:
            eax = (uintptr_t)((struct o_102ca080_v33 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102cd420;
        default:
            break;
    }
    if (((int32_t)arg3) <= 256)
    {
        goto L_102cd364;
    }
E_102cd35e:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_102cd364:;
E_102cd364:;
    if (((int32_t)((uint32_t)arg1 - 2u)) >= 0)
    {
        esi = (uint32_t)arg1 - 2u;
    }
    else
    {
    E_102cd36f:;
        esi = 0u;
    }
E_102cd371:;
    if (arg4 != 0)
    {
        ebx = (uintptr_t)arg4;
        goto L_102cd39f;
    }
E_102cd379:;
    t1 = ((uint32_t)esi * 0x1b40u) + 0x36e0u;
    *out_eax = (uint32_t)esi * 0x1bu;
    t2 = (struct o_102ca080_v33 *)XI_CALL_AT(-12, (uintptr_t)(*(uint32_t *)((uintptr_t)c_1034b4e4)), 0x12u, (uintptr_t)0u, (uintptr_t)t1, (uintptr_t)0u, 1u, (uintptr_t)t1);
    eax = (uintptr_t)t2;
E_102cd392:;
    if (((struct o_102ca080_v33 *)eax) != 0)
    {
        ebx = (uintptr_t)((struct o_102ca080_v33 *)eax);
        goto L_102cd39f;
    }
E_102cd39b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
L_102cd39f:;
E_102cd39f:;
    t3 = ((uint32_t)esi * 0x1b40u) + 0x36e0u;
    edi = (uintptr_t)((struct o_102ca080_v33 *)ebx);
    eax = 0u;
    ecx = t3 >> 2u;
    while ((uint32_t)ecx)
    {
        ((uintptr_t *)edi)[0] = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = t3 & 3u;
    while ((uint32_t)ecx)
    {
        ((struct o_102cd350_v124 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)eax));
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    (XI_AT(-24) atrac3_dec_select_cpu_routines((struct o_102cd470_0 *)((struct o_102ca080_v33 *)ebx), (*out_eax), out_ecx, out_edx));
E_102cd3ca:;
    ((struct o_102cd350_v133 *)ebx)->a_0[12] = arg1;
    if (arg2 == 0)
    {
    E_102cd3e1:;
        eax = arg3;
    }
    else
    {
    E_102cd3d8:;
        eax = (uint32_t)arg1 * (uint32_t)arg3;
    }
E_102cd3e5:;
    ((struct o_102cd350_v139 *)ebx)->a_0[13] = eax;
    ((struct o_102cd350_v139 *)ebx)->a_0[5] = 4u;
    edx = 0u;
    esi = (uintptr_t)(&((struct o_102cd350_v139 *)ebx)->a_1a90[0]);
L_102cd3f8:;
E_102cd3f8:;
    ((uintptr_t *)ebx)[(int32_t)((uint32_t)edx)] = (uintptr_t)(&g_103443fc);
    if (((int32_t)arg1) > 0)
    {
    E_102cd403:;
        eax = (uintptr_t)((struct o_102cd350_12 *)esi);
        ecx = arg1;
    L_102cd407:;
    E_102cd407:;
        ((struct o_102cd350_v148 *)eax)->f_4 = 4u;
        ((struct o_102cd350_v148 *)eax)->f_0 = 0xffu;
        if (ecx != 1u)
        {
            eax = (uintptr_t)((((struct o_102cd350_v148 *)eax) + (1)));
            ecx = (uint32_t)ecx - 1u;
            goto L_102cd407;
        }
    }
E_102cd418:;
    if (((int32_t)((uint32_t)edx + 1u)) < 4)
    {
        edx = (uint32_t)edx + 1u;
        esi = (uint32_t)esi + 0x40u;
        goto L_102cd3f8;
    }
E_102cd420:;
    ((struct o_102cd350_v156 *)ebx)->a_1a90[0].f_100 = arg2;
    esi = (uintptr_t)((struct o_102cd350_v156 *)ebx);
    edi = (uintptr_t)(&((struct o_102cd350_v156 *)ebx)->a_0[6]);
    ecx = 6u;
    while ((uint32_t)ecx)
    {
        *((uintptr_t *)edi) = ((uintptr_t *)esi)[0];
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_102cd350_v156 *)ebx)->a_1a90[0].f_108 = (uintptr_t)(&((struct o_102cd350_v156 *)ebx)->a_1a90[0].a_10c[3]);
    ((struct o_102cd350_v156 *)ebx)->a_0[22] = (uintptr_t)(&((struct o_102cd350_v156 *)ebx)->a_0[26]);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)((struct o_102cd350_v156 *)ebx);
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_dec_state_alloc_init(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a13) atrac3_dec_state_alloc_init(((a0) == 0x102cd35eu ? 1u : (a0) == 0x102cd364u ? 2u : (a0) == 0x102cd36fu ? 3u : (a0) == 0x102cd371u ? 4u : (a0) == 0x102cd379u ? 5u : (a0) == 0x102cd392u ? 6u : (a0) == 0x102cd39bu ? 7u : (a0) == 0x102cd39fu ? 8u : (a0) == 0x102cd3cau ? 9u : (a0) == 0x102cd3d8u ? 10u : (a0) == 0x102cd3e1u ? 11u : (a0) == 0x102cd3e5u ? 12u : (a0) == 0x102cd3f8u ? 13u : (a0) == 0x102cd403u ? 14u : (a0) == 0x102cd407u ? 15u : (a0) == 0x102cd418u ? 16u : (a0) == 0x102cd420u ? 17u : 0u), (struct o_102ca080_v33 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (struct o_102ca080_v33 *)(uintptr_t)(a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
