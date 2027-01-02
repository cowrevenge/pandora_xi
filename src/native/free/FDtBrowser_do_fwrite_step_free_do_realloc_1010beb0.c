/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010beb0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FDtBrowser_do_fwrite_step_free_do_realloc_1010beb0.h"
#include "FDtBrowser_do_IsDone_1010c190.h"
#include "FDtBrowser_do__InputCB_shared_step_1010bda0.h"
#include "FDtBrowser_do_text_ctor_1010c000.h"
#include "fn_1010c7c0_1010c7c0.h"

void FDtBrowser_do_fwrite_step_free_do_realloc(uint32_t pnx_entry, void *self, struct o_100394d0_v48 *arg4, struct o_1010beb0_3 *arg1, struct o_1010beb0_4 *arg2, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, struct o_1010beb0_14 *machine_edi, uintptr_t machine_esi, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(void **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    void *l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp = in_ebp;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uintptr_t loc_8;
    struct o_1010beb0_17 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_10002760_0 *t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_10.f_0;
            goto E_1010bed2;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_14.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_1010beda;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_14.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_1010bee4;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_14.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            loc_8 = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_1010bef0;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_14.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            loc_8 = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_1010bf0e;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            loc_8 = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_1010bf30;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            loc_8 = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_1010bf3a;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            loc_8 = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_1010bf42;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            loc_8 = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_1010bf48;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            loc_8 = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_1010bf4c;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            loc_8 = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_1010bf54;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            loc_8 = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_1010bf5a;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            loc_8 = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_1010bf6a;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            loc_8 = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_1010bf6e;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            loc_8 = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_1010bf70;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            loc_8 = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_1010bf73;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_14.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_1010bfcd;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_14.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_1010bfdc;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_14.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_1010bfe2;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_10.f_0;
            goto E_1010bfef;
        default:
            break;
    }
E_1010beb0:;
    t1 = ((struct o_1010beb0_17 *)arg_0xc);
    t2 = (uintptr_t)(XI_AT(-28) fn_1010c7c0(0u, (struct o_1010c7c0_1 *)t1, 0, 8u, in_df, ebp, in_ebx, edi, in_edx, esi, (struct o_1010c7c0_1 *)in_ebx, (struct o_10001520_v178 *)edi, esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u));
    t3 = (*out_edx);
    if (t2 != 0)
    {
        edx = t3;
        ebp = t2;
        edi = (uintptr_t)t1;
    E_1010bed2:;
        if (((struct o_1010beb0_v143 *)edi)->f_8 == 0)
        {
            eax = ((struct o_1010beb0_v143 *)edi)->f_8;
        E_1010bee4:;
            esi = 0u;
            loc_8 = 0u;
        }
        else
        {
            eax = ((struct o_1010beb0_v143 *)edi)->f_8;
        E_1010beda:;
            esi = (uint32_t)ebp - (uint32_t)eax;
            loc_8 = (uint32_t)ebp - (uint32_t)eax;
        }
    E_1010bef0:;
        *((uintptr_t *)ebp) = 0xff000101u;
        *out_eax = eax;
        t4 = (uintptr_t)(XI_AT(-32) fn_1010c7c0(0u, (struct o_1010c7c0_1 *)edi, 0, 0x18u, in_df, (uintptr_t)((uintptr_t *)ebp), in_ebx, edi, edx, esi, (struct o_1010c7c0_1 *)in_ebx, (struct o_10001520_v178 *)edi, esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u));
        t5 = (*out_edx);
        arg_0xc = t4;
        if (t4 == 0)
        {
            eax = t4;
            edx = t5;
        }
        else
        {
            eax = t4;
            edx = t5;
        E_1010bf0e:;
            *out_eax = eax;
            t6 = (uintptr_t)(XI_AT(-36) fn_1010c7c0(0u, (struct o_1010c7c0_1 *)arg2, 0, 8u, in_df, ebp, in_ebx, (uintptr_t)((struct o_1010beb0_14 *)edi), edx, esi, (struct o_1010c7c0_1 *)in_ebx, (struct o_10001520_v178 *)((struct o_1010beb0_14 *)edi), esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u));
            t7 = (uint32_t)((struct o_1010beb0_14 *)edi)->f_8->f_4 + 1u;
            ((struct o_1010beb0_14 *)edi)->f_8->f_4 = t7;
            if (t6 == 0)
            {
                eax = t6;
            }
            else
            {
                eax = t6;
            E_1010bf30:;
                if (arg2->f_8->f_4 == 0)
                {
                    ecx = (uintptr_t)arg2->f_8;
                    edx = arg2->f_8->f_4;
                    goto L_1010bf42;
                }
                ecx = (uintptr_t)arg2->f_8;
                edx = arg2->f_8->f_4;
            E_1010bf3a:;
                if (((struct o_1010beb0_v205 *)ecx)->f_8 <= arg1->f_4)
                {
                    goto L_1010bf48;
                }
            L_1010bf42:;
            E_1010bf42:;
                t8 = arg1->f_4;
                ((struct o_10063b80_v94 *)ecx)->f_8 = t8;
            L_1010bf48:;
            E_1010bf48:;
                if (edx == 0)
                {
                    goto L_1010bf54;
                }
            E_1010bf4c:;
                if (((struct o_1010beb0_v211 *)ecx)->f_c >= arg1->f_4)
                {
                    goto L_1010bf5a;
                }
            L_1010bf54:;
            E_1010bf54:;
                t9 = arg1->f_4;
                ((struct o_1010beb0_v214 *)ecx)->f_c = t9;
            L_1010bf5a:;
            E_1010bf5a:;
                ((struct o_1004e8d0_v14007 *)ecx)->f_4 = (uint32_t)((uint32_t)edx + 1u);
                t10 = arg1->f_4;
                *((uintptr_t *)eax) = t10;
                if (((struct o_100bbd80_v287 *)edi)->f_8 == 0)
                {
                E_1010bf6e:;
                    ebp = 0u;
                }
                else
                {
                    ecx = ((struct o_100bbd80_v287 *)edi)->f_8;
                E_1010bf6a:;
                    ebp = (uint32_t)ebp - (uint32_t)ecx;
                }
            E_1010bf70:;
                ((struct o_10039410_0 *)eax)->f_4 = ebp;
            }
        E_1010bf73:;
            *out_eax = eax;
            t11 = (XI_AT(-36) FDtBrowser_do__InputCB_shared_step(0u, (struct o_1004e8d0_v14020 *)arg4, (uintptr_t)(&arg1->a_8[0]), in_df, ebp, in_ebx, (uintptr_t)((struct o_1010beb0_v233 *)edi), esi, in_zf, in_ebx, (uintptr_t)((struct o_1010beb0_v233 *)edi), esi, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            ((struct o_1010beb0_v245 *)arg_0xc)->f_4 = t11;
            t12 = (XI_AT(-36) FDtBrowser_do__InputCB_shared_step(0u, (struct o_1004e8d0_v14020 *)arg4, (uintptr_t)(&arg1->p_18), in_df, ebp, in_ebx, (uintptr_t)((struct o_1010beb0_v233 *)edi), esi, in_zf, in_ebx, (uintptr_t)((struct o_1010beb0_v233 *)edi), esi, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            ((struct o_1010beb0_v245 *)arg_0xc)->f_8 = t12;
            *out_edx = (uintptr_t)(&arg1->p_10);
            t13 = (XI_AT(-36) FDtBrowser_do__InputCB_shared_step(0u, (struct o_1004e8d0_v14020 *)arg4, (uintptr_t)(&arg1->p_10), in_df, ebp, in_ebx, (uintptr_t)((struct o_1010beb0_v233 *)edi), esi, in_zf, in_ebx, (uintptr_t)((struct o_1010beb0_v233 *)edi), esi, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t14 = (*out_edx);
            ((struct o_1010beb0_v245 *)arg_0xc)->f_c = t13;
            *out_edx = t14;
            t15 = ((XI_AT(-40) FDtBrowser_do_text_ctor(self, (struct o_1010c000_1 *)arg1, (struct o_1010c000_2 *)((struct o_1010beb0_v233 *)edi), arg4, in_df, ebp, 0u, (uintptr_t)((struct o_1010beb0_v233 *)edi), edx, esi, in_zf, out_eax, out_edx)), (*out_eax));
            t16 = (*out_edx);
            t17 = ((XI_AT(-40) FDtBrowser_do_IsDone(self, (struct o_1010c190_1 *)((struct o_1010beb0_v233 *)edi), arg4, (uintptr_t)arg4, ebp, 0u, (uintptr_t)((struct o_1010beb0_v233 *)edi), t16, esi, in_zf, (uintptr_t)arg1, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
            t18 = (*out_edx);
            eax = t17;
            edx = t18;
            esi = loc_8;
        }
    E_1010bfcd:;
        *out_eax = eax;
        t19 = ((struct o_10002760_0 *)(XI_AT(-32) fn_1010c7c0(0u, (struct o_1010c7c0_1 *)edi, 0, 4u, in_df, ebp, in_ebx, edi, edx, esi, (struct o_1010c7c0_1 *)in_ebx, (struct o_10001520_v178 *)edi, esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u)));
        if (t19 != 0)
        {
            eax = (uintptr_t)t19;
        E_1010bfdc:;
            *((uintptr_t *)eax) = 0xff00ff00u;
        }
    E_1010bfe2:;
        t20 = (uint32_t)((struct o_1010beb0_v342 *)edi)->f_4 - (uint32_t)esi;
        *(uint32_t *)&(*(uint8_t *)((unsigned char *)(((struct o_1010beb0_v342 *)edi)->f_8) + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5))) = t20;
    }
E_1010bfef:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtBrowser_do_fwrite_step_free_do_realloc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a16) FDtBrowser_do_fwrite_step_free_do_realloc(((a0) == 0x1010bed2u ? 1u : (a0) == 0x1010bedau ? 2u : (a0) == 0x1010bee4u ? 3u : (a0) == 0x1010bef0u ? 4u : (a0) == 0x1010bf0eu ? 5u : (a0) == 0x1010bf30u ? 6u : (a0) == 0x1010bf3au ? 7u : (a0) == 0x1010bf42u ? 8u : (a0) == 0x1010bf48u ? 9u : (a0) == 0x1010bf4cu ? 10u : (a0) == 0x1010bf54u ? 11u : (a0) == 0x1010bf5au ? 12u : (a0) == 0x1010bf6au ? 13u : (a0) == 0x1010bf6eu ? 14u : (a0) == 0x1010bf70u ? 15u : (a0) == 0x1010bf73u ? 16u : (a0) == 0x1010bfcdu ? 17u : (a0) == 0x1010bfdcu ? 18u : (a0) == 0x1010bfe2u ? 19u : (a0) == 0x1010bfefu ? 20u : 0u), (void *)(uintptr_t)(a1), (struct o_100394d0_v48 *)(uintptr_t)(a2), (struct o_1010beb0_3 *)(uintptr_t)(a3), (struct o_1010beb0_4 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (struct o_1010beb0_14 *)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))
