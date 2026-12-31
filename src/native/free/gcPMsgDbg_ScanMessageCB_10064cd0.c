/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10064cd0 */
#define XI_TYPED
#include "gcPMsgDbg_ScanMessageCB_10064cd0.h"
#include "gcPMsgDbg_ScanMessageCB_inner_step_10065250.h"
#include "gcPMsgDbg_ScanMessageCB_noop_helper_10067e60.h"
#include "gcPMsgDbg_ScanMessageCB_read_members_helper_10068050.h"
#include "gcPMsgDbg_ScanMessageCB_return_constant_helper_10067e50.h"
#include "gcPMsgDbg_ScanMessageCB_shared_step_1006b7a0.h"
#include "script_file_close_and_free_1006b820.h"
#include "script_file_open_push_1006b7c0.h"

/* not converted yet: gcPMsgDbg_ScanMessageCB_shared_step_a */
#ifdef XI_JUDGE32
#include "gcPMsgDbg_ScanMessageCB_shared_step_a_10067e70.h"
#ifdef XI_STACK
#define gcPMsgDbg_ScanMessageCB_shared_step_a(sp, a0, a1, a2, a3, a4, a5, a6, a7) ((uintptr_t)(uint32_t)(gcPMsgDbg_ScanMessageCB_shared_step_a)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define gcPMsgDbg_ScanMessageCB_shared_step_a(sp, a0, a1, a2, a3, a4, a5, a6, a7) ((uintptr_t)(uint32_t)(gcPMsgDbg_ScanMessageCB_shared_step_a)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t gcPMsgDbg_ScanMessageCB_shared_step_a(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define gcPMsgDbg_ScanMessageCB_shared_step_a(sp, ...) (gcPMsgDbg_ScanMessageCB_shared_step_a)(__VA_ARGS__)
#endif
/* not converted yet: gcPMsgDbg_do_fgets */
#ifdef XI_JUDGE32
#include "gcPMsgDbg_do_fgets_1006b850.h"
#ifdef XI_STACK
#define gcPMsgDbg_do_fgets(sp, a0, a1, a3, a4, a5, a6) (gcPMsgDbg_do_fgets)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define gcPMsgDbg_do_fgets(sp, a0, a1, a3, a4, a5, a6) (gcPMsgDbg_do_fgets)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void gcPMsgDbg_do_fgets(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define gcPMsgDbg_do_fgets(sp, ...) (gcPMsgDbg_do_fgets)(__VA_ARGS__)
#endif
/* not converted yet: fn_10313cef */
#ifdef XI_JUDGE32
#include "fn_10313cef_10313cef.h"
#ifdef XI_STACK
#define fn_10313cef(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, ...) ((uintptr_t)(uint32_t)(fn_10313cef)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define fn_10313cef(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, ...) ((uintptr_t)(uint32_t)(fn_10313cef)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t fn_10313cef(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10313cef(sp, ...) (fn_10313cef)(__VA_ARGS__)
#endif
uint32_t gcPMsgDbg_ScanMessageCB(uint32_t pnx_entry, struct o_10064c30_1 *self, uintptr_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_10064c30_1 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_624 (*(uintptr_t *)(uintptr_t)(xi_my + (-1572)))
#define l_620 (*(uintptr_t *)(uintptr_t)(xi_my + (-1568)))
#define l_61c (*(uintptr_t *)(uintptr_t)(xi_my + (-1564)))
#define l_618 (*(uintptr_t *)(uintptr_t)(xi_my + (-1560)))
#define l_614 (*(uintptr_t *)(uintptr_t)(xi_my + (-1556)))
#define l_610 (*(struct o_n18076 *)(uintptr_t)(xi_my + (-1552)))
#define l_604 (*(struct o_n18077 *)(uintptr_t)(xi_my + (-1540)))
#else
    uintptr_t l_624;
    uintptr_t l_620;
    uintptr_t l_61c;
    uintptr_t l_618;
    uintptr_t l_614;
    struct o_n18076 l_610;
    struct o_n18077 l_604;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx = in_edx;
    uintptr_t esi = in_esi;
    uintptr_t loc_61c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_10064cd0_v161 *t13;
    uintptr_t t14;
    uintptr_t t15;
    struct x_menu_conf1 *t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uint32_t t24;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_61c = l_61c;
            in_esi = l_618;
            in_ebx = l_614;
            *out_ebx = l_614;
            *out_esi = l_618;
            goto E_10064cff;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_61c = l_61c;
            in_esi = l_618;
            in_ebx = l_614;
            *out_ebx = l_614;
            *out_esi = l_618;
            goto E_10064d23;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_61c = l_61c;
            goto E_10064d3b;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_61c = l_61c;
            goto E_10064d3c;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064d4e;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064d6b;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064d7a;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064d89;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_61c = l_61c;
            goto E_10064d8a;
        default:
            break;
    }
E_10064cd0:;
    l_614 = in_ebx;
    l_618 = in_esi;
    *out_edx = in_edx;
    t1 = (gcPMsgDbg_ScanMessageCB_shared_step((struct o_1006b7a0_0 *)(&l_610)), 0u);
    t2 = (*out_edx);
    l_61c = 0x1000u;
    l_620 = 1u;
    l_624 = arg1;
    *out_edx = t2;
    t3 = (XI_AT(-1576) script_file_open_push((struct o_1006b7c0_0 *)(&l_610), arg1, 1u, 0x1000u, edx, out_eax, out_ecx, out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 != 0u)
    {
        eax = t3;
        edx = t5;
        goto L_10064d23;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
E_10064cff:;
    l_61c = arg1;
    l_620 = (uintptr_t)(&g_10353ad8);
    *out_ebx = (uintptr_t)self;
    *out_eax = (uint32_t)eax;
    t6 = ((uint32_t)fn_10313cef(-1572, ecx, (uintptr_t)(&g_10353ad8), 0u, edi, edx, esi, out_eax, out_ecx, out_edx, (uintptr_t)(&g_10353ad8)));
    t7 = (uint32_t)(*out_edx);
    t8 = ((XI_AT(-1564) script_file_close_and_free((struct o_1006b820_0 *)(&l_610), out_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)(*out_eax));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return t8 & 0xffffff00u;
L_10064d23:;
E_10064d23:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t9 = (gcPMsgDbg_ScanMessageCB_return_constant_helper((uintptr_t)(&l_604), out_eax), (*out_eax));
    t10 = (*out_edx);
    l_61c = 0u;
    *out_edx = t10;
    t11 = (gcPMsgDbg_do_fgets(-1568, (uintptr_t)(&l_610), 0u, out_eax, out_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    t12 = (*out_edx);
    if (t11 == 0)
    {
        eax = t11;
        edx = t12;
        edi = in_edi;
    }
    else
    {
        edx = t12;
    E_10064d3b:;
        l_61c = in_edi;
        loc_61c = in_edi;
    L_10064d3c:;
    E_10064d3c:;
        t13 = *((struct o_10064cd0_v161 **)&l_610.f_4);
        l_620 = (uintptr_t)t13;
        *out_eax = (uintptr_t)t13;
        t14 = gcPMsgDbg_ScanMessageCB_shared_step_a(-1572, (uintptr_t)(&l_604), (uintptr_t)t13, in_df, in_ebp, 0u, edi, edx, esi);
        t15 = (*out_edx);
        if (t14 == 0)
        {
            eax = t14;
            edx = t15;
        }
        else
        {
            eax = t14;
            edx = t15;
        E_10064d4e:;
            l_620 = 0u;
            *out_eax = eax;
            t16 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)(&l_604), 0u, out_eax), ((struct x_menu_conf1 *)(*out_eax)));
            esi = (uintptr_t)t16;
            edi = (uintptr_t)(&g_10353b70);
            ecx = 8u;
            cf = 0u;
            pf = PARITY(0u);
            af = 0u;
            zf = 1u;
            sf = 0u;
            of = 0u;
            while ((uint32_t)ecx)
            {
                {
                    uint8_t a = *((uint8_t *)esi);
                    uint8_t b = *((uint8_t *)edi);
                    uint8_t r = (uint8_t)(a - b);
                    cf = a < b;
                    of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                    af = (((a ^ b) ^ r) >> 4) & 1u;
                    zf = r == 0;
                    sf = (r >> 7) & 1u;
                    pf = PARITY(r);
                }
                esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                ecx--;
                if (!zf)
                {
                    break;
                }
            }
            if (!zf)
            {
                eax = (uintptr_t)t16;
                edx = 0u;
            }
            else
            {
            E_10064d6b:;
                t17 = (uintptr_t)(&(*((struct o_10064cd0_v161 **)&l_610.f_4))->p_7);
                l_620 = t17;
                *out_eax = t17;
                *out_edx = 0u;
                t18 = ((XI_AT(-1572) gcPMsgDbg_ScanMessageCB_inner_step(0u, (struct o_10065250_1 *)self, (struct x_menu_conf1 *)t17, af, cf, in_df, in_ebp, in_ebx, edi, edx, esi, of, pf, sf, zf, (struct o_10065250_1 *)in_ebp, in_ebx, (struct o_10001e70_v183 *)edi, esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (uint32_t)(*out_eax));
                t19 = (*out_edx);
                eax = t18;
                edx = t19;
            }
        }
    E_10064d7a:;
        l_620 = 0u;
        *out_eax = eax;
        *out_edx = edx;
        t20 = (gcPMsgDbg_do_fgets(-1572, (uintptr_t)(&l_610), 0u, out_eax, out_ecx, out_edx, &pnx_callee_esi), (*out_eax));
        t21 = (*out_edx);
        if (t20 != 0)
        {
            edx = t21;
            loc_61c = l_61c;
            goto L_10064d3c;
        }
        eax = t20;
        edx = t21;
    E_10064d89:;
        edi = l_61c;
    }
E_10064d8a:;
    *out_eax = eax;
    *out_edx = edx;
    t22 = (gcPMsgDbg_ScanMessageCB_noop_helper(), 0u);
    t23 = (*out_edx);
    *out_edi = edi;
    t24 = ((XI_AT(-1564) script_file_close_and_free((struct o_1006b820_0 *)(&l_610), out_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)(*out_eax));
    *out_ebx = l_614;
    *out_esi = l_618;
    *out_edi = edi;
    return (t24 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef gcPMsgDbg_ScanMessageCB_shared_step_a
#undef gcPMsgDbg_do_fgets
#undef fn_10313cef
#undef l_604
#undef l_610
#undef l_614
#undef l_618
#undef l_61c
#undef l_620
#undef l_624

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPMsgDbg_ScanMessageCB(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a18) gcPMsgDbg_ScanMessageCB(((a0) == 0x10064cffu ? 1u : (a0) == 0x10064d23u ? 2u : (a0) == 0x10064d3bu ? 3u : (a0) == 0x10064d3cu ? 4u : (a0) == 0x10064d4eu ? 5u : (a0) == 0x10064d6bu ? 6u : (a0) == 0x10064d7au ? 7u : (a0) == 0x10064d89u ? 8u : (a0) == 0x10064d8au ? 9u : 0u), (struct o_10064c30_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (struct o_10064c30_1 *)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))
