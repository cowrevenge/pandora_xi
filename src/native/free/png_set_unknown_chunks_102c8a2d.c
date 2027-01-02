/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c8a2d */
#define XI_TYPED
#include "png_set_unknown_chunks_102c8a2d.h"
#include "fn_103169e0_103169e0.h"
#include "fn_10317500_10317500.h"
#include "png_free_102c447c.h"
#include "png_malloc_102c43fc.h"
#include "png_malloc_warn_102c44bf.h"
#include "png_warning_102bca0a.h"

void png_set_unknown_chunks(uint32_t pnx_entry, void *self, uint32_t arg4, struct o_102c8a2d_3 *arg1, uintptr_t arg3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_102c8a2d_9 *machine_ebx, uintptr_t *machine_edi, struct o_102c627d_3 *machine_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t10;
    struct o_102c8a2d_v123 *t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t *t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t3;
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
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c8a41;
        case 2:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c8a4c;
        case 3:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c8a55;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c8a74;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c8a86;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c8abe;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c8ac4;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c8af4;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c8b05;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c8b21;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c8b2f;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c8b48;
        default:
            break;
    }
    if (arg1 != 0)
    {
    E_102c8a41:;
        if (arg_0x8 != 0)
        {
            esi = arg_0x8;
        E_102c8a4c:;
            if (arg4 != 0u)
            {
            E_102c8a55:;
                t1 = (arg4 * 0x14u) + (((struct o_102c8a2d_v68 *)esi)->f_c0 * 0x14u);
                *out_eax = t1;
                {
                    l_14.f_0 = in_edi;
                    l_10.f_0 = in_esi;
                    l_c.f_0 = in_ebx;
                    l_8.f_0 = (uintptr_t)self;
                    t2 = (uintptr_t)(XI_AT(-32) png_malloc_warn(self, (struct o_102c35cd_2 *)arg1, t1, (*out_eax), (*out_edi), in_edx));
                }
                t3 = (*out_edx);
                if (t2 != 0)
                {
                    ecx = t1;
                    edx = t3;
                    loc_8 = t2;
                E_102c8a86:;
                    t4 = ((struct o_102c8a2d_v82 *)esi)->f_c0 * 0x14u;
                    t5 = ((struct o_102c8a2d_v82 *)esi)->f_bc;
                    *out_eax = t4;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    {
                        l_14.f_0 = in_edi;
                        l_10.f_0 = in_esi;
                        t6 = fn_103169e0(0u, loc_8, t5, t4, 0u, (*out_eax), (*out_ecx), (struct o_10023290_v4 *)(*out_edi), (struct o_10023290_v4 *)(*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                    }
                    t7 = (*out_ecx);
                    t8 = (*out_edx);
                    t9 = ((struct o_102c8a2d_v82 *)esi)->f_bc;
                    (XI_AT(-44) png_free(0u, (struct o_102c447c_1 *)arg1, t9, (*out_eax), t8, out_edx));
                    t10 = (*out_edx);
                    ((struct o_102c8a2d_v82 *)esi)->f_bc = 0u;
                    arg_0x8 = 0u;
                    if (((int32_t)arg4) > 0)
                    {
                        edx = t10;
                    E_102c8abe:;
                        edi = (uint32_t)arg3 + 0xcu;
                    L_102c8ac4:;
                    E_102c8ac4:;
                        t11 = (struct o_102c8a2d_v123 *)XI_NARROW(((uint32_t)loc_8 + (((struct o_102c8a2d_v68 *)esi)->f_c0 * 0x14u)) + ((uint32_t)arg_0x8 * 0x14u));
                        *out_edi = (uintptr_t)((uintptr_t *)edi);
                        *out_eax = (uintptr_t)(((struct o_102c8a2d_v124 *)((unsigned char *)((uintptr_t *)edi) - 12)));
                        *out_ecx = loc_8;
                        {
                            l_18.f_0 = (uintptr_t)(((struct o_102c8a2d_v124 *)((unsigned char *)((uintptr_t *)edi) - 12)));
                            l_14.f_0 = in_edi;
                            t12 = (uint32_t)(XI_AT(-32) fn_10317500((void *)(*out_ecx), (uintptr_t)t11, (*out_eax), (uintptr_t)((uintptr_t *)(*out_edi)), edx, &pnx_callee_edi));
                        }
                        t13 = (*out_ecx);
                        t14 = (*out_edx);
                        t15 = ((uintptr_t *)(*out_edi));
                        {
                            l_1c.f_0 = (uintptr_t)t11;
                            pnx_callee_eax = (*out_eax);
                            t16 = (uint32_t)(XI_AT(-40) png_malloc(0u, (void *)t13, (struct o_102c43fc_2 *)arg1, t15[0], (*out_ebx), (uintptr_t)((uintptr_t *)(*out_edi)), t14, (*out_esi), (uintptr_t)((uintptr_t *)(*out_edi)), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                        }
                        t17 = (*out_ecx);
                        t18 = (*out_edx);
                        t11->f_8 = t16;
                        if (t16 != 0u)
                        {
                            eax = t16;
                            ecx = t17;
                            edx = t18;
                            ebx = (uintptr_t)t11;
                            edi = (uintptr_t)t15;
                        E_102c8b05:;
                            t20 = ((uintptr_t *)edi)[-1];
                            *out_edx = edx;
                            {
                                l_14.f_0 = in_edi;
                                l_10.f_0 = in_esi;
                                fn_103169e0(0u, eax, t20, *((uintptr_t *)edi), 0u, (*out_eax), (*out_ecx), (struct o_10023290_v4 *)(*out_edi), (struct o_10023290_v4 *)(*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                            }
                            t21 = (*out_edx);
                            ((struct o_102c8a2d_v173 *)ebx)->f_c = *((uintptr_t *)edi);
                            ((struct o_102c8a2d_v173 *)ebx)->f_10 = (uint8_t)arg1->f_68_1;
                            edx = t21;
                        }
                        else
                        {
                            eax = t16;
                            ecx = t17;
                            edx = t18;
                            edi = (uintptr_t)t15;
                        E_102c8af4:;
                            *out_edx = edx;
                            (XI_AT(-32) png_warning(0u, (uintptr_t)arg1, (struct o_102bc97e_v108 *)(&g_103c99e8), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
                            t19 = (*out_edx);
                            edx = t19;
                        }
                    E_102c8b21:;
                        arg_0x8 = (uint32_t)arg_0x8 + 1u;
                        if (((int32_t)arg_0x8) < ((int32_t)arg4))
                        {
                            edi = (uint32_t)edi + 0x14u;
                            goto L_102c8ac4;
                        }
                    }
                E_102c8b2f:;
                    ((struct o_102c8a2d_v196 *)esi)->f_bc = loc_8;
                    ((struct o_102c8a2d_v196 *)esi)->f_c0 = (uint32_t)(arg4 + ((struct o_102c8a2d_v196 *)esi)->f_c0);
                    ((struct o_102c8a2d_v196 *)esi)->f_b9 = (uint8_t)(((struct o_102c8a2d_v196 *)esi)->f_b9 | 2u);
                }
                else
                {
                    eax = t2;
                    ecx = t1;
                    edx = t3;
                E_102c8a74:;
                    (XI_AT(-32) png_warning(0u, (uintptr_t)arg1, (struct o_102bc97e_v108 *)(&g_103c99e8), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
                }
            }
        }
    }
E_102c8b48:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_unknown_chunks(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a12) png_set_unknown_chunks(((a0) == 0x102c8a41u ? 1u : (a0) == 0x102c8a4cu ? 2u : (a0) == 0x102c8a55u ? 3u : (a0) == 0x102c8a74u ? 4u : (a0) == 0x102c8a86u ? 5u : (a0) == 0x102c8abeu ? 6u : (a0) == 0x102c8ac4u ? 7u : (a0) == 0x102c8af4u ? 8u : (a0) == 0x102c8b05u ? 9u : (a0) == 0x102c8b21u ? 10u : (a0) == 0x102c8b2fu ? 11u : (a0) == 0x102c8b48u ? 12u : 0u), (void *)(uintptr_t)(a1), (a2), (struct o_102c8a2d_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_102c8a2d_9 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (struct o_102c627d_3 *)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
