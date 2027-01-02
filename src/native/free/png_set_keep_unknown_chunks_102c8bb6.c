/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c8bb6 */
#define XI_TYPED
#include "png_set_keep_unknown_chunks_102c8bb6.h"
#include "fn_103169e0_103169e0.h"
#include "png_free_102c447c.h"
#include "png_malloc_102c43fc.h"

uintptr_t png_set_keep_unknown_chunks(uint32_t pnx_entry, uintptr_t self, uint32_t arg2, uintptr_t arg3, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_ebx, struct o_102c8bb6_11 *machine_edi, uint32_t machine_esi, uintptr_t arg_0x4, uint32_t arg_0x10, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uintptr_t loc_18;
    struct o_102c8bb6_14 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    struct o_102c8bb6_14 *t2;
    uint32_t t3;
    uint32_t t4;
    struct o_102c8bb6_14 *t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10005a40_v6162 *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            goto E_102c8bc1;
        case 2:
            eax = (uintptr_t)((struct o_10005a40_v6162 *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            goto E_102c8bc7;
        case 3:
            eax = (uintptr_t)((struct o_10005a40_v6162 *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            goto E_102c8bcd;
        case 4:
            eax = (uintptr_t)((struct o_10005a40_v6162 *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            goto E_102c8bd9;
        case 5:
            eax = (uintptr_t)((struct o_10005a40_v6162 *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            goto E_102c8be3;
        case 6:
            eax = (uintptr_t)((struct o_10005a40_v6162 *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            goto E_102c8be9;
        case 7:
            eax = (uintptr_t)((struct o_10005a40_v6162 *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            goto E_102c8bf2;
        case 8:
            in_eax = (uintptr_t)((struct o_10005a40_v6162 *)(*out_eax));
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            goto E_102c8bfb;
        case 9:
            eax = (uintptr_t)((struct o_10005a40_v6162 *)(*out_eax));
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            goto E_102c8c05;
        case 10:
            eax = (uintptr_t)((struct o_10005a40_v6162 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c8c20;
        case 11:
            eax = (uintptr_t)((struct o_10005a40_v6162 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c8c2f;
        case 12:
            eax = (uintptr_t)((struct o_10005a40_v6162 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c8c3c;
        case 13:
            eax = (uintptr_t)((struct o_10005a40_v6162 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c8c48;
        case 14:
            eax = (uintptr_t)((struct o_10005a40_v6162 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c8c52;
        case 15:
            eax = (uintptr_t)((struct o_10005a40_v6162 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c8c67;
        case 16:
            eax = (uintptr_t)((struct o_10005a40_v6162 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c8c71;
        case 17:
            eax = (uintptr_t)((struct o_10005a40_v6162 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c8c7c;
        case 18:
            eax = (uintptr_t)((struct o_10005a40_v6162 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            goto E_102c8c97;
        default:
            break;
    }
    if (arg_0x10 != 0u)
    {
        ebx = arg_0x10;
    E_102c8bfb:;
        if (arg3 == 0)
        {
            eax = in_eax;
            edx = in_edx;
        }
        else
        {
        E_102c8c05:;
            t3 = ebx + ((struct o_102c8bb6_14 *)arg_0x4)->f_220;
            t4 = ((struct o_102c8bb6_14 *)arg_0x4)->f_220;
            t5 = ((struct o_102c8bb6_14 *)arg_0x4);
            arg_0x10 = t3;
            *out_eax = t3 * 5u;
            {
                l_10.f_0 = in_edi;
                pnx_callee_eax = (*out_eax);
                t6 = (uint32_t)(XI_AT(-28) png_malloc(0u, (void *)self, (struct o_102c43fc_2 *)t5, t3 * 5u, (*out_ebx), (*out_edi), in_edx, (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t7 = (*out_edx);
            eax = t6;
            edx = t7;
            esi = t4;
            edi = (uintptr_t)t5;
            loc_14 = t3 * 5u;
            loc_18 = (uintptr_t)t5;
        E_102c8c20:;
            arg_0x4 = eax;
            if (((struct o_102c8bb6_v137 *)edi)->f_224 == 0)
            {
                ecx = loc_14;
            }
            else
            {
                eax = ((struct o_102c8bb6_v137 *)edi)->f_224;
            E_102c8c2f:;
                t8 = arg_0x4;
                *out_eax = eax;
                *out_ecx = ((uint32_t)esi) * 5u;
                *out_edx = edx;
                {
                    l_10.f_0 = in_edi;
                    l_c.f_0 = in_esi;
                    t9 = fn_103169e0(0u, t8, eax, ((uint32_t)esi) * 5u, 0u, (*out_eax), (*out_ecx), (struct o_10023290_v4 *)(*out_edi), (struct o_10023290_v4 *)(*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                }
                t10 = (*out_ecx);
                t11 = (*out_edx);
                eax = t9;
                ecx = t10;
                edx = t11;
            E_102c8c3c:;
                t12 = ((struct o_102c8bb6_v137 *)edi)->f_224;
                *out_ecx = ecx;
                (XI_AT(-40) png_free(0u, (struct o_102c447c_1 *)((struct o_102c8bb6_v137 *)edi), t12, (*out_eax), edx, out_edx));
                t13 = (*out_ecx);
                t14 = (*out_edx);
                ecx = t13;
                edx = t14;
            E_102c8c48:;
                ((struct o_102c8bb6_v137 *)edi)->f_224 = 0u;
            }
        E_102c8c52:;
            t15 = (((uint32_t)esi) * 5u) + (uint32_t)arg_0x4;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                l_10.f_0 = in_edi;
                l_c.f_0 = in_esi;
                fn_103169e0(0u, t15, arg3, ebx * 5u, 0u, (*out_eax), (*out_ecx), (struct o_10023290_v4 *)(*out_edi), (struct o_10023290_v4 *)(*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            }
            t16 = (*out_ecx);
            t17 = (*out_edx);
            ecx = t16;
            edx = t17;
            esi = t15;
        E_102c8c67:;
            if (((int32_t)ebx) <= 0)
            {
                goto L_102c8c7c;
            }
            eax = (uint32_t)esi + 4u;
        L_102c8c71:;
        E_102c8c71:;
            ((struct o_102c8bb6_v200 *)eax)->f_0 = (uint8_t)((uint8_t)arg2);
            if (ebx != 1u)
            {
                eax = (uintptr_t)((((struct o_102c8bb6_v200 *)eax) + (1)));
                ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)arg2);
                ebx = ebx - 1u;
                goto L_102c8c71;
            }
        L_102c8c7c:;
        E_102c8c7c:;
            t18 = arg_0x10;
            ((struct o_102c8bb6_v208 *)edi)->f_215 = (uint8_t)(((struct o_102c8bb6_v208 *)edi)->f_215 | 4u);
            ((struct o_102c8bb6_v208 *)edi)->f_220 = t18;
            t19 = arg_0x4;
            ((struct o_102c8bb6_v208 *)edi)->f_224 = t19;
            eax = t19;
        }
    }
    else
    {
    E_102c8bc1:;
        if (arg2 == 3u)
        {
            goto L_102c8bd9;
        }
    E_102c8bc7:;
        if (arg2 == 2u)
        {
            goto L_102c8bd9;
        }
    E_102c8bcd:;
        t1 = ((struct o_102c8bb6_14 *)arg_0x4);
        t1->f_6d = (uint8_t)(t1->f_6d & 0x7fu);
        eax = (uintptr_t)(&t1->p_6c);
    L_102c8be3:;
    E_102c8be3:;
        if (arg2 != 3u)
        {
        E_102c8bf2:;
            ((struct o_1003ebf0_v275 *)eax)->f_2 = (uint8_t)(((struct o_1003ebf0_v275 *)eax)->f_2 & 0xfeu);
            edx = in_edx;
        }
        else
        {
        E_102c8be9:;
            ((struct o_1003ebf0_v275 *)eax)->f_2 = (uint8_t)(((struct o_1003ebf0_v275 *)eax)->f_2 | 1u);
            edx = in_edx;
        }
    }
E_102c8c97:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_102c8bd9:;
E_102c8bd9:;
    t2 = ((struct o_102c8bb6_14 *)arg_0x4);
    t2->f_6d = (uint8_t)(t2->f_6d | 0x80u);
    eax = (uintptr_t)(&t2->p_6c);
    goto L_102c8be3;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_keep_unknown_chunks(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a13) png_set_keep_unknown_chunks(((a0) == 0x102c8bc1u ? 1u : (a0) == 0x102c8bc7u ? 2u : (a0) == 0x102c8bcdu ? 3u : (a0) == 0x102c8bd9u ? 4u : (a0) == 0x102c8be3u ? 5u : (a0) == 0x102c8be9u ? 6u : (a0) == 0x102c8bf2u ? 7u : (a0) == 0x102c8bfbu ? 8u : (a0) == 0x102c8c05u ? 9u : (a0) == 0x102c8c20u ? 10u : (a0) == 0x102c8c2fu ? 11u : (a0) == 0x102c8c3cu ? 12u : (a0) == 0x102c8c48u ? 13u : (a0) == 0x102c8c52u ? 14u : (a0) == 0x102c8c67u ? 15u : (a0) == 0x102c8c71u ? 16u : (a0) == 0x102c8c7cu ? 17u : (a0) == 0x102c8c97u ? 18u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (struct o_102c8bb6_11 *)(uintptr_t)(a11), (a12), (uintptr_t)(uintptr_t)(a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
