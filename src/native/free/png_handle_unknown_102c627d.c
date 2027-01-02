/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c627d */
#define XI_TYPED
#include "png_handle_unknown_102c627d.h"
#include "fn_10317270_10317270.h"
#include "fn_10317500_10317500.h"
#include "png_check_chunk_name_102c638c.h"
#include "png_chunk_error_102bca45.h"
#include "png_crc_finish_102c45b9.h"
#include "png_crc_read_102c4595.h"
#include "png_free_102c447c.h"
#include "png_handle_as_unknown_102c3bfa.h"
#include "png_malloc_102c43fc.h"
#include "png_set_unknown_chunks_102c8a2d.h"

void png_handle_unknown(uint32_t pnx_entry, void *self, struct o_102c627d_2 *arg1, struct o_102c627d_3 *arg2, void *arg3, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, struct o_102c46a3_3 *machine_edi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_1006bba0_0 *)(uintptr_t)(xi_my + (-28)))
#define l_14 (*(void **)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_8 (*(void **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    uintptr_t l_28;
    struct o_10005a40_v6146 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_1006bba0_0 l_1c;
    void *l_14;
    struct o_10005a40_v6732 l_10;
    void *l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_102c5c44_v510 *t12;
    uintptr_t t13;
    void *t14;
    uintptr_t t15;
    void *t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    void *t22;
    uint32_t t23;
    void *t24;
    uintptr_t t25;
    void *t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    void *t31;
    uintptr_t t32;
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
            in_ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102c6292;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102c62a5;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102c62ac;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_102c62b0;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            goto E_102c62bd;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            goto E_102c62c4;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            goto E_102c62cb;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            goto E_102c62d2;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            goto E_102c62db;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            goto E_102c62e6;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            goto E_102c62e8;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            goto E_102c62f2;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102c62fd;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_102c6307;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102c6315;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102c6323;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102c632a;
        case 18:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102c6330;
        case 19:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102c6335;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102c633c;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102c6343;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102c634c;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102c6357;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102c635a;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102c6369;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102c636c;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102c6375;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102c637c;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102c637f;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102c6386;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_8 = 0;
    l_20.f_0 = in_esi;
    l_24.f_0 = in_edi;
    if ((arg1->f_68_1 & 4u) == 0u)
    {
        eax = in_eax;
        ecx = (uintptr_t)self;
        edx = in_edx;
        loc_4 = in_ebp;
        loc_8 = 0u;
        loc_20 = in_esi;
        loc_24 = in_edi;
    }
    else
    {
    E_102c6292:;
        l_28 = 4u;
        l_2c.f_0 = (uintptr_t)(&g_10342e0c);
        l_30.f_0 = (uintptr_t)(&arg1->f_11c_4);
        *out_eax = (uintptr_t)(&arg1->f_11c_4);
        *out_edx = in_edx;
        t1 = fn_10317270((uintptr_t)self, (uintptr_t)(&arg1->f_11c_4), (uintptr_t)(&g_10342e0c), 4u, 0u, (*out_edx), out_edx);
        t2 = (uintptr_t)((void *)(*out_ecx));
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
    E_102c62a5:;
        if (eax == 0)
        {
            loc_4 = l_4.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_20 = l_20.f_0;
            loc_24 = l_24.f_0;
        }
        else
        {
        E_102c62ac:;
            arg1->f_68_4 = (uint32_t)((uint32_t)arg1->f_68_4 | 8u);
            loc_4 = l_4.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_20 = l_20.f_0;
            loc_24 = l_24.f_0;
        }
    }
E_102c62b0:;
    l_28 = (uintptr_t)(&arg1->f_11c_4);
    l_2c.f_0 = (uintptr_t)arg1;
    t4 = (XI_AT(-48) png_check_chunk_name((uintptr_t)arg1, (struct o_102c638c_1 *)(&arg1->f_11c_4), eax, (*out_ebx), (*out_edi), edx, (*out_esi), out_ecx));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_102c62bd:;
    if ((arg1->f_11c_1 & 0x20u) != 0u)
    {
        ecx = l_28;
    }
    else
    {
        ecx = l_28;
    E_102c62c4:;
        l_28 = (uintptr_t)(&arg1->f_11c_4);
        l_2c.f_0 = (uintptr_t)arg1;
        *out_eax = eax;
        *out_edx = edx;
        t6 = png_handle_as_unknown((struct o_102c3bfa_0 *)arg1, (uintptr_t)(&arg1->f_11c_4), out_ecx, out_edx);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    E_102c62cb:;
        if (eax == 3u)
        {
            ecx = l_28;
        }
        else
        {
            ecx = l_28;
        E_102c62d2:;
            if (arg1->f_21c == 0)
            {
            E_102c62db:;
                l_28 = (uintptr_t)(&g_103c946c);
                l_2c.f_0 = (uintptr_t)arg1;
                *out_edx = edx;
                {
                    l_24.f_0 = l_24.f_0;
                    l_20.f_0 = l_20.f_0;
                    ((XI_AT(-48) png_chunk_error(0u, (uintptr_t)((void *)(*out_ecx)), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (uintptr_t)arg1, (uintptr_t)(&g_103c946c), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx)), pnx_callee_eax);
                }
                t8 = (*out_edx);
                edx = t8;
            E_102c62e6:;
                ecx = (uintptr_t)(&g_103c946c);
            }
        }
    }
E_102c62e8:;
    if ((arg1->f_6d_1 & 0x80u) == 0u)
    {
    E_102c637c:;
        eax = (uintptr_t)arg3;
        ebx = in_ebx;
    }
    else
    {
    E_102c62f2:;
        l_28 = (uintptr_t)((void *)in_ebx);
        l_2c.f_0 = (uintptr_t)(&arg1->f_11c_4);
        l_30.f_0 = (uintptr_t)(&l_1c);
        *out_edi = (uintptr_t)(&arg1->f_11c_4);
        *out_eax = (uintptr_t)(&l_1c);
        *out_ecx = (uintptr_t)((void *)ecx);
        {
            l_2c.f_0 = (uintptr_t)(&arg1->f_11c_4);
            l_28 = (uintptr_t)((void *)in_ebx);
            t9 = (XI_AT(-52) fn_10317500((void *)(*out_ecx), (uintptr_t)(&l_1c), (*out_eax), (uintptr_t)((struct o_102c5c44_v510 *)(*out_edi)), edx, &pnx_callee_edi));
        }
        t10 = (*out_ecx);
        t11 = (*out_edx);
        t12 = ((struct o_102c5c44_v510 *)(*out_edi));
        eax = t9;
        ecx = t10;
        edx = t11;
        edi = (uintptr_t)t12;
    E_102c62fd:;
        l_34.f_0 = (uintptr_t)arg3;
        l_38.f_0 = (uintptr_t)arg1;
        *out_eax = eax;
        {
            l_30.f_0 = (uintptr_t)(&l_1c);
            pnx_callee_eax = (*out_eax);
            t13 = (XI_AT(-60) png_malloc(0u, (void *)ecx, (struct o_102c43fc_2 *)arg1, (uintptr_t)arg3, (*out_ebx), (*out_edi), edx, (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t14 = ((void *)(*out_ecx));
        t15 = (*out_edx);
        eax = t13;
        ecx = (uintptr_t)t14;
        edx = t15;
    E_102c6307:;
        l_3c.f_0 = (uintptr_t)arg3;
        l_40.f_0 = eax;
        l_44.f_0 = (uintptr_t)arg1;
        l_14 = (void *)eax;
        l_10.f_0 = (uintptr_t)arg3;
        *out_ecx = (uintptr_t)((void *)ecx);
        {
            l_38.f_0 = l_38.f_0;
            l_34.f_0 = (uintptr_t)arg3;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            ((XI_AT(-72) png_crc_read((struct o_102c4595_0 *)arg1, eax, (uintptr_t)arg3, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t16 = ((void *)(*out_ecx));
        t17 = (*out_edx);
        ecx = (uintptr_t)t16;
        edx = t17;
    E_102c6315:;
        if (arg1->f_21c == 0)
        {
            ebx = l_28;
            goto L_102c635a;
        }
        eax = arg1->f_21c;
        ebx = l_28;
    E_102c6323:;
        l_28 = (uintptr_t)(&l_1c);
        l_2c.f_0 = (uintptr_t)arg1;
        *out_eax = eax;
        *out_edx = edx;
        t18 = XI_CALL_AT(-36, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_1c), (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)(&l_1c));
        t19 = (*out_edx);
        eax = t18;
        edx = t19;
    E_102c632a:;
        if (((int32_t)eax) > 0)
        {
            ecx = (uintptr_t)(&l_1c);
            goto L_102c636c;
        }
    E_102c6330:;
        if ((((struct o_102c6037_v211 *)edi)->f_0_1 & 0x20u) != 0u)
        {
            ecx = (uintptr_t)(&l_1c);
        }
        else
        {
        E_102c6335:;
            l_28 = (uintptr_t)((void *)edi);
            l_2c.f_0 = (uintptr_t)arg1;
            *out_eax = eax;
            *out_edx = edx;
            t20 = png_handle_as_unknown((struct o_102c3bfa_0 *)arg1, (uintptr_t)((void *)edi), out_ecx, out_edx);
            t21 = (*out_edx);
            eax = t20;
            edx = t21;
        E_102c633c:;
            if (eax == 3u)
            {
                ecx = l_28;
            }
            else
            {
                ecx = l_28;
            E_102c6343:;
                t22 = l_14;
                l_28 = (uintptr_t)t22;
                l_2c.f_0 = (uintptr_t)arg1;
                *out_eax = eax;
                *out_ecx = (uintptr_t)((void *)ecx);
                t23 = (uint32_t)(XI_AT(-48) png_free(0u, (struct o_102c447c_1 *)arg1, (uintptr_t)t22, (*out_eax), edx, out_edx));
                t24 = ((void *)(*out_ecx));
                t25 = (*out_edx);
                eax = t23;
                ecx = (uintptr_t)t24;
                edx = t25;
            E_102c634c:;
                l_30.f_0 = (uintptr_t)(&g_103c946c);
                l_34.f_0 = (uintptr_t)arg1;
                *out_ebx = ebx;
                *out_ecx = (uintptr_t)((void *)ecx);
                *out_edx = edx;
                {
                    l_2c.f_0 = l_2c.f_0;
                    l_28 = l_28;
                    ((XI_AT(-56) png_chunk_error(0u, (uintptr_t)((void *)(*out_ecx)), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (uintptr_t)arg1, (uintptr_t)(&g_103c946c), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx)), pnx_callee_eax);
                }
                t26 = ((void *)(*out_ecx));
                t27 = (*out_edx);
                ecx = (uintptr_t)t26;
                edx = t27;
            E_102c6357:;
            }
        }
    L_102c635a:;
    E_102c635a:;
        l_28 = 1u;
        l_2c.f_0 = (uintptr_t)(&l_1c);
        l_30.f_0 = (uintptr_t)arg2;
        l_34.f_0 = (uintptr_t)arg1;
        *out_eax = (uintptr_t)(&l_1c);
        {
            pnx_callee_eax = (*out_eax);
            t28 = ((XI_AT(-56) png_set_unknown_chunks(0u, ((void *)ecx), 1u, (struct o_102c8a2d_3 *)arg1, (uintptr_t)(&l_1c), (*out_ebx), (*out_edi), edx, (*out_esi), (struct o_102c8a2d_9 *)(*out_ebx), (uintptr_t *)(*out_edi), (struct o_102c627d_3 *)(*out_esi), (uintptr_t)arg2, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t29 = (*out_ecx);
        t30 = (*out_edx);
        eax = t28;
        ecx = t29;
        edx = t30;
    E_102c6369:;
    L_102c636c:;
    E_102c636c:;
        t31 = l_14;
        l_28 = (uintptr_t)t31;
        l_2c.f_0 = (uintptr_t)arg1;
        (XI_AT(-48) png_free(0u, (struct o_102c447c_1 *)arg1, (uintptr_t)t31, (*out_eax), edx, out_edx));
        t32 = (*out_edx);
        edx = t32;
    E_102c6375:;
        eax = (uintptr_t)l_8;
        ecx = l_28;
    }
E_102c637f:;
    l_28 = (uintptr_t)((void *)eax);
    l_2c.f_0 = (uintptr_t)arg1;
    {
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        (XI_AT(-48) png_crc_finish(0u, ((void *)(*out_ecx)), (struct o_102c45b9_2 *)arg1, (uintptr_t)((void *)eax), (*out_eax), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
E_102c6386:;
    *out_ebx = ebx;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    *out_ebp = l_4.f_0;
    return;
}

#undef l_10
#undef l_14
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_handle_unknown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a13) png_handle_unknown(((a0) == 0x102c6292u ? 1u : (a0) == 0x102c62a5u ? 2u : (a0) == 0x102c62acu ? 3u : (a0) == 0x102c62b0u ? 4u : (a0) == 0x102c62bdu ? 5u : (a0) == 0x102c62c4u ? 6u : (a0) == 0x102c62cbu ? 7u : (a0) == 0x102c62d2u ? 8u : (a0) == 0x102c62dbu ? 9u : (a0) == 0x102c62e6u ? 10u : (a0) == 0x102c62e8u ? 11u : (a0) == 0x102c62f2u ? 12u : (a0) == 0x102c62fdu ? 13u : (a0) == 0x102c6307u ? 14u : (a0) == 0x102c6315u ? 15u : (a0) == 0x102c6323u ? 16u : (a0) == 0x102c632au ? 17u : (a0) == 0x102c6330u ? 18u : (a0) == 0x102c6335u ? 19u : (a0) == 0x102c633cu ? 20u : (a0) == 0x102c6343u ? 21u : (a0) == 0x102c634cu ? 22u : (a0) == 0x102c6357u ? 23u : (a0) == 0x102c635au ? 24u : (a0) == 0x102c6369u ? 25u : (a0) == 0x102c636cu ? 26u : (a0) == 0x102c6375u ? 27u : (a0) == 0x102c637cu ? 28u : (a0) == 0x102c637fu ? 29u : (a0) == 0x102c6386u ? 30u : 0u), (void *)(uintptr_t)(a1), (struct o_102c627d_2 *)(uintptr_t)(a2), (struct o_102c627d_3 *)(uintptr_t)(a3), (void *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (struct o_102c46a3_3 *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
