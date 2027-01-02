/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10114120 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FDtXi_fn_10114120_10114120.h"
#include "fn_10312eed_10312eed.h"
#include "operator_delete_10311bf0.h"

uintptr_t FDtXi_fn_10114120(uint32_t pnx_entry, struct o_10114120_1 *self, struct o_10052800_0 *arg1, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, struct o_10114120_10 *machine_ebx, struct o_10114120_1 *machine_edi, struct o_10114120_12 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t in_fs_base)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct x_YmMcb l_10;
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10114120_14 *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            self = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            *out_ebp = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10114144;
        case 2:
            eax = (uintptr_t)((struct o_10114120_14 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            self = machine_edi;
            goto E_10114158;
        case 3:
            eax = (uintptr_t)((struct o_10114120_14 *)(*out_eax));
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_10114170;
        case 4:
            eax = (uintptr_t)((struct o_10114120_14 *)(*out_eax));
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_c = l_c.f_0;
            goto E_10114180;
        case 5:
            eax = (uintptr_t)((struct o_10114120_14 *)(*out_eax));
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_c = l_c.f_0;
            goto E_10114182;
        case 6:
            eax = (uintptr_t)((struct o_10114120_14 *)(*out_eax));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_ebx = l_20.f_0;
            loc_c = l_c.f_0;
            *out_ebx = l_20.f_0;
            goto E_1011419b;
        case 7:
            eax = (uintptr_t)((struct o_10114120_14 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_ebx = l_20.f_0;
            loc_c = l_c.f_0;
            *out_ebx = l_20.f_0;
            goto E_101141a7;
        case 8:
            eax = (uintptr_t)((struct o_10114120_14 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_ebx = l_20.f_0;
            loc_c = l_c.f_0;
            *out_ebx = l_20.f_0;
            goto E_101141b1;
        case 9:
            eax = (uintptr_t)((struct o_10114120_14 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_ebx = l_20.f_0;
            loc_c = l_c.f_0;
            *out_ebx = l_20.f_0;
            goto E_101141ba;
        case 10:
            eax = (uintptr_t)((struct o_10114120_14 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_ebx = l_20.f_0;
            loc_c = l_c.f_0;
            *out_ebx = l_20.f_0;
            goto E_101141c6;
        case 11:
            eax = (uintptr_t)((struct o_10114120_14 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_ebx = l_20.f_0;
            loc_c = l_c.f_0;
            *out_ebx = l_20.f_0;
            goto E_101141cd;
        case 12:
            eax = (uintptr_t)((struct o_10114120_14 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            goto E_101141e9;
        case 13:
            eax = (uintptr_t)((struct o_10114120_14 *)(*out_eax));
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            goto E_101141fc;
        case 14:
            eax = (uintptr_t)((struct o_10114120_14 *)(*out_eax));
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            goto E_1011420c;
        case 15:
            eax = (uintptr_t)((struct o_10114120_14 *)(*out_eax));
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            goto E_1011420e;
        case 16:
            eax = (uintptr_t)((struct o_10114120_14 *)(*out_eax));
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            goto E_10114212;
        case 17:
            eax = (uintptr_t)((struct o_10114120_14 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            goto E_1011421e;
        case 18:
            eax = (uintptr_t)((struct o_10114120_14 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            goto E_10114225;
        case 19:
            eax = (uintptr_t)((struct o_10114120_14 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            goto E_1011422e;
        case 20:
            eax = (uintptr_t)((struct o_10114120_14 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            goto E_10114237;
        default:
            break;
    }
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    l_c.f_0 = 0u;
    if (self->f_108_2 == self->f_10a)
    {
        edx = in_edx;
        ebp = 0u;
        esi = 0u;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        loc_c = 0u;
    }
    else
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | self->f_108_2;
    E_10114144:;
        l_20.f_0 = 0xffffffffu;
        l_24.f_0 = self->f_0;
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = XI_CALL_AT(-28, (uintptr_t)g_103291c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self->f_0, (uintptr_t)0xffffffffu);
        t2 = (*out_edx);
        if (t1 == 0xffffffffu)
        {
            edx = t2;
            ebp = 0u;
            esi = 0u;
            loc_14 = in_ebp;
            loc_18 = in_esi;
            loc_1c = in_edi;
            loc_c = 0u;
        }
        else
        {
        E_10114158:;
            if ((uintptr_t)(&l_10) == (uintptr_t)(((unsigned char *)self + XI_BY(0x8, 0xc) + (self->f_108_2) * XI_BY(16, 24))))
            {
                edx = ((uint32_t)self->f_108_2) << 4u;
                ebp = 0u;
                esi = 0u;
                loc_c = l_c.f_0;
            }
            else
            {
                eax = (uintptr_t)(((unsigned char *)self + XI_BY(0x8, 0xc) + (self->f_108_2) * XI_BY(16, 24)));
            E_10114170:;
                t3 = ((struct o_10114120_v135 *)eax)->f_4;
                l_c.f_0 = t3;
                if (((struct o_10114120_v135 *)eax)->f_8 == 0)
                {
                    edx = t3;
                    ebp = ((struct o_10114120_v135 *)eax)->f_0;
                    esi = (uintptr_t)((struct o_10114120_v135 *)eax)->f_8;
                    loc_c = t3;
                }
                else
                {
                    edx = t3;
                    ebp = ((struct o_10114120_v135 *)eax)->f_0;
                    esi = (uintptr_t)((struct o_10114120_v135 *)eax)->f_8;
                    loc_c = t3;
                E_10114180:;
                    *((uint32_t *)esi) = (uint32_t)((*((uint32_t *)esi)) + 1u);
                }
            }
        E_10114182:;
            l_20.f_0 = in_ebx;
            if ((*(struct o_n22146 **)((unsigned char *)self + XI_BY(0x10, 0x18) + (self->f_108_2) * XI_BY(16, 24))) == 0)
            {
                ecx = (uintptr_t)(&l_10);
            }
            else
            {
                eax = (uintptr_t)(*(struct o_n22146 **)((unsigned char *)self + XI_BY(0x10, 0x18) + (self->f_108_2) * XI_BY(16, 24)));
                ebx = (uintptr_t)(((unsigned char *)self + XI_BY(0x8, 0xc) + (self->f_108_2) * XI_BY(16, 24)));
            E_1011419b:;
                t4 = (*((uint32_t *)eax)) - 1u;
                t5 = *((uint32_t *)eax);
                *((uint32_t *)eax) = t4;
                if (t5 >= 2u)
                {
                    ecx = t5;
                    edx = t4;
                }
                else
                {
                    ecx = t5;
                    edx = t4;
                E_101141a7:;
                    if (((struct o_10114120_v153 *)ebx)->f_8->f_4 == 0)
                    {
                        eax = (uintptr_t)((struct o_10114120_v153 *)ebx)->f_8->f_4;
                    }
                    else
                    {
                        eax = (uintptr_t)((struct o_10114120_v153 *)ebx)->f_8->f_4;
                    E_101141b1:;
                        l_24.f_0 = (uintptr_t)((struct o_10114120_14 *)eax);
                        *out_ebx = ebx;
                        *out_eax = (uintptr_t)((struct o_10114120_14 *)eax);
                        {
                            l_20.f_0 = in_ebx;
                            l_1c.f_0 = l_1c.f_0;
                            t6 = (uint32_t)(XI_AT(-40) fn_10312eed((void *)ecx, (uintptr_t)((struct o_10114120_14 *)eax), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, out_ecx, out_edx));
                        }
                        t7 = (uint32_t)(*out_edx);
                        eax = t6;
                        edx = t7;
                        loc_c = l_c.f_0;
                    }
                E_101141ba:;
                    t8 = ((struct o_10074e60_v26 *)ebx)->f_8;
                    l_24.f_0 = t8;
                    (XI_AT(-40) operator_delete(t8, &pnx_callee_eax, out_ecx));
                    t9 = (*out_ecx);
                    t10 = (*out_edx);
                    ecx = t9;
                    edx = t10;
                    loc_c = l_c.f_0;
                }
            E_101141c6:;
                ((struct o_10074e60_v26 *)ebx)->f_8 = 0u;
            }
        E_101141cd:;
            l_24.f_0 = self->f_0;
            t11 = self->f_0;
            t12 = self->f_108_1;
            self->f_108_2 = (uint16_t)((t12 + 1u) & 0xfu);
            *out_edx = (t12 + 1u) & 0xfu;
            XI_CALL_AT(-32, (uintptr_t)g_103291cc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t11);
            t13 = (uint32_t)(*out_edx);
            edx = t13;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
            loc_1c = l_1c.f_0;
            loc_c = l_c.f_0;
        }
    }
E_101141e9:;
    arg1->f_8 = 0u;
    if ((uintptr_t)arg1 == (uintptr_t)(&l_10))
    {
        goto L_1011420e;
    }
E_101141fc:;
    arg1->f_0 = ebp;
    arg1->f_4 = loc_c;
    arg1->f_8 = esi;
    if (esi == 0)
    {
        goto L_10114237;
    }
    edx = loc_c;
E_1011420c:;
    *((uint32_t *)esi) = (uint32_t)((*((uint32_t *)esi)) + 1u);
L_1011420e:;
E_1011420e:;
    if (esi != 0)
    {
    E_10114212:;
        t14 = (*((uint32_t *)esi)) - 1u;
        t15 = *((uint32_t *)esi);
        *((uint32_t *)esi) = t14;
        if (t15 < 2u)
        {
            ecx = t14;
        E_1011421e:;
            if (((struct o_10114120_v206 *)esi)->f_4 == 0)
            {
                eax = (uintptr_t)((struct o_10114120_v206 *)esi)->f_4;
            }
            else
            {
                eax = (uintptr_t)((struct o_10114120_v206 *)esi)->f_4;
            E_10114225:;
                l_20.f_0 = (uintptr_t)((struct o_10114120_14 *)eax);
                *out_ebx = in_ebx;
                *out_eax = (uintptr_t)((struct o_10114120_14 *)eax);
                {
                    l_1c.f_0 = loc_1c;
                    l_18.f_0 = loc_18;
                    t16 = (uint32_t)(XI_AT(-36) fn_10312eed((void *)ecx, (uintptr_t)((struct o_10114120_14 *)eax), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, out_ecx, out_edx));
                }
                t17 = (uint32_t)(*out_ecx);
                t18 = (*out_edx);
                eax = t16;
                ecx = t17;
                edx = t18;
                loc_14 = l_14.f_0;
                loc_18 = l_18.f_0;
                loc_1c = l_1c.f_0;
            }
        E_1011422e:;
            l_20.f_0 = esi;
            (XI_AT(-36) operator_delete(esi, &pnx_callee_eax, out_ecx));
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
            loc_1c = l_1c.f_0;
        }
    }
L_10114237:;
E_10114237:;
    *out_ebx = in_ebx;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_ebp = loc_14;
    return (uintptr_t)arg1;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtXi_fn_10114120(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a13) FDtXi_fn_10114120(((a0) == 0x10114144u ? 1u : (a0) == 0x10114158u ? 2u : (a0) == 0x10114170u ? 3u : (a0) == 0x10114180u ? 4u : (a0) == 0x10114182u ? 5u : (a0) == 0x1011419bu ? 6u : (a0) == 0x101141a7u ? 7u : (a0) == 0x101141b1u ? 8u : (a0) == 0x101141bau ? 9u : (a0) == 0x101141c6u ? 10u : (a0) == 0x101141cdu ? 11u : (a0) == 0x101141e9u ? 12u : (a0) == 0x101141fcu ? 13u : (a0) == 0x1011420cu ? 14u : (a0) == 0x1011420eu ? 15u : (a0) == 0x10114212u ? 16u : (a0) == 0x1011421eu ? 17u : (a0) == 0x10114225u ? 18u : (a0) == 0x1011422eu ? 19u : (a0) == 0x10114237u ? 20u : 0u), (struct o_10114120_1 *)(uintptr_t)(a1), (struct o_10052800_0 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_10114120_10 *)(uintptr_t)(a10), (struct o_10114120_1 *)(uintptr_t)(a11), (struct o_10114120_12 *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t)(uintptr_t)(a21))))
