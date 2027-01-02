/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028c430 */
#define XI_TYPED
#include "sqmdIOWriteTextures_1028c430.h"
#include "SqmdModel_FindItemName_10279bc0.h"
#include "SqmdModel_GetItemKind0_10279850.h"
#include "sqmdIOWriteTextures_step_GetItemKind1_1028c510.h"
#include "sqmdModel_GetItemName_wrapper_a_10279b20.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
/* not converted yet: fn_10314d95 */
#ifdef XI_JUDGE32
#include "fn_10314d95_10314d95.h"
#ifdef XI_STACK
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t fn_10314d95(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10314d95(sp, ...) (fn_10314d95)(__VA_ARGS__)
#endif
void sqmdIOWriteTextures(uint32_t pnx_entry, void *self, struct o_10278010_v911 *arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_n23005 *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_n23005 l_18;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d15;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    struct o_1028c430_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_10278010_v911 *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_1028c441;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1028c460;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1028c462;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1028c47e;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1028c49d;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1028c4a1;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1028c4c5;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1028c4f7;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1028c503;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1028c505;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_8.f_0 = in_edi;
    if (arg1->f_24 == 0)
    {
        ebx = in_ebx;
        esi = in_esi;
        loc_4 = in_ebp;
        loc_8 = in_edi;
    }
    else
    {
    E_1028c441:;
        l_c.f_0 = (uintptr_t)(&g_103b9b84);
        l_10.f_0 = arg2;
        *out_ecx = (uintptr_t)self;
        ((uint32_t)fn_10314d95(-20, (*out_ecx), arg2, (uintptr_t)(&g_103b9b84), (*out_ebx), (*out_edi), in_edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9b84)));
        t1 = (*out_ecx);
        t2 = (*out_edx);
        if (((int32_t)arg1->f_24) <= 0)
        {
            ebx = in_ebx;
            esi = in_esi;
            loc_4 = in_ebp;
            loc_8 = in_edi;
        }
        else
        {
            eax = arg1->f_24;
            ecx = t1;
            edx = t2;
        E_1028c460:;
            l_c.f_0 = in_ebx;
            l_10.f_0 = in_esi;
            ebp = 0u;
            loc_c = in_ebx;
            loc_10 = in_esi;
        L_1028c462:;
        E_1028c462:;
            *(&l_18.f_4) = ebp;
            l_18.f_0 = (uintptr_t)arg1;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t3 = ((XI_AT(-28) SqmdModel_GetItemKind0((struct o_10279850_0 *)arg1, ebp, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_1028c430_t3 *)pnx_callee_eax));
            }
            t4 = (*out_ecx);
            t5 = (*out_edx);
            l_1c.f_0 = ebp;
            l_20.f_0 = (uintptr_t)arg1;
            *out_ecx = t4;
            *out_edx = t5;
            {
                pnx_callee_eax = (*out_eax);
                t6 = (sqmdModel_GetItemName_wrapper_a((uintptr_t)arg1, ebp, (*out_esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t7 = ((struct o_10278010_v911 *)(*out_ecx));
            t8 = (*out_edx);
            if (!((uint32_t)t3->f_20 & 1u))
            {
                eax = t3->f_20;
                ecx = (uintptr_t)t7;
                edx = t8;
                ebx = (uintptr_t)t3;
                esi = t6;
            E_1028c49d:;
                if (((uint32_t)eax & 2u) == 0u)
                {
                E_1028c4c5:;
                    *(&l_18.f_4) = 0x222u;
                    l_18.f_0 = (uintptr_t)(&g_103b98f8);
                    l_1c.f_0 = (uintptr_t)(&g_103b379c);
                    *out_ebx = ebx;
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    {
                        l_18.f_0 = (uintptr_t)(&g_103b98f8);
                        t18 = sq_debug_printf(-32, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
                    }
                    t19 = (*out_ecx);
                    t20 = (*out_edx);
                    l_20.f_0 = esi;
                    l_24.f_0 = (uintptr_t)(&g_103b9b38);
                    *out_ebx = ebx;
                    *out_ecx = t19;
                    *out_edx = t20;
                    {
                        l_20.f_0 = esi;
                        sq_debug_printf(-40, (uintptr_t)(&g_103b9b38), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b9b38));
                    }
                    t21 = (*out_ecx);
                    t22 = (*out_edx);
                    l_28.f_0 = esi;
                    l_2c.f_0 = (uintptr_t)(&g_103b9b0c);
                    l_30.f_0 = arg2;
                    *out_ebx = ebx;
                    *out_ecx = t21;
                    {
                        l_28.f_0 = esi;
                        l_24.f_0 = (uintptr_t)(&g_103b9b38);
                        l_20.f_0 = l_20.f_0;
                        ((uint32_t)fn_10314d95(-52, (*out_ecx), arg2, (uintptr_t)(&g_103b9b0c), (*out_ebx), (*out_edi), t22, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9b0c)));
                    }
                    t23 = (*out_ecx);
                    t24 = (*out_edx);
                    ecx = t23;
                    edx = t24;
                }
                else
                {
                E_1028c4a1:;
                    *(&l_18.f_4) = ebx;
                    l_18.f_0 = (uintptr_t)arg1;
                    *out_eax = eax;
                    *out_ecx = (uintptr_t)((void *)ecx);
                    t13 = (XI_AT(-28) sqmdIOWriteTextures_step_GetItemKind1(((void *)(*out_ecx)), (struct o_10278010_v1035 *)arg1, ebx, (*out_edx), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
                    t14 = (uintptr_t)((void *)(*out_ecx));
                    d15 = xi_fpop(pnx_st, pnx_top);
                    *(double *)((unsigned char *)&l_18) = (double)d15;
                    l_1c.f_0 = 0x80u;
                    l_20.f_0 = esi;
                    l_24.f_0 = (uintptr_t)(&g_103b9b58);
                    l_28.f_0 = arg2;
                    *out_ebx = ebx;
                    *out_ecx = t14;
                    {
                        l_20.f_0 = esi;
                        l_1c.f_0 = 0x80u;
                        l_18.f_0 = (uint32_t)cow_dlo(d15);
                        ((uint32_t)fn_10314d95(-44, (*out_ecx), arg2, (uintptr_t)(&g_103b9b58), (*out_ebx), (*out_edi), arg2, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9b58)));
                    }
                    t16 = (*out_ecx);
                    t17 = (*out_edx);
                    ecx = t16;
                    edx = t17;
                }
            }
            else
            {
                eax = t3->f_20;
                ecx = (uintptr_t)t7;
                edx = t8;
                ebx = (uintptr_t)t3;
                esi = t6;
            E_1028c47e:;
                *(&l_18.f_4) = ebp;
                l_18.f_0 = 0u;
                l_1c.f_0 = (uintptr_t)arg1;
                *out_eax = eax;
                *out_edx = edx;
                t9 = (uintptr_t)SqmdModel_FindItemName((struct o_10279bc0_0 *)arg1, 0u, ebp);
                t10 = (*out_edx);
                l_20.f_0 = t9;
                l_24.f_0 = esi;
                l_28.f_0 = (uintptr_t)(&g_103b9b70);
                l_2c.f_0 = arg2;
                *out_ebx = ebx;
                *out_ecx = arg2;
                {
                    l_24.f_0 = esi;
                    l_20.f_0 = t9;
                    l_1c.f_0 = (uintptr_t)arg1;
                    ((uint32_t)fn_10314d95(-48, (*out_ecx), arg2, (uintptr_t)(&g_103b9b70), (*out_ebx), (*out_edi), t10, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9b70)));
                }
                t11 = (*out_ecx);
                t12 = (*out_edx);
                ecx = t11;
                edx = t12;
            }
        E_1028c4f7:;
            if (((int32_t)((uint32_t)ebp + 1u)) < ((int32_t)arg1->f_24))
            {
                eax = arg1->f_24;
                ebp = (uint32_t)ebp + 1u;
                loc_c = l_c.f_0;
                loc_10 = l_10.f_0;
                goto L_1028c462;
            }
        E_1028c503:;
            ebx = l_c.f_0;
            esi = l_10.f_0;
            loc_4 = l_4.f_0;
            loc_8 = l_8.f_0;
        }
    }
E_1028c505:;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = loc_8;
    *out_ebp = loc_4;
    return;
}

#undef sq_debug_printf
#undef fn_10314d95
#undef l_10
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdIOWriteTextures(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a12) sqmdIOWriteTextures(((a0) == 0x1028c441u ? 1u : (a0) == 0x1028c460u ? 2u : (a0) == 0x1028c462u ? 3u : (a0) == 0x1028c47eu ? 4u : (a0) == 0x1028c49du ? 5u : (a0) == 0x1028c4a1u ? 6u : (a0) == 0x1028c4c5u ? 7u : (a0) == 0x1028c4f7u ? 8u : (a0) == 0x1028c503u ? 9u : (a0) == 0x1028c505u ? 10u : 0u), (void *)(uintptr_t)(a1), (struct o_10278010_v911 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
