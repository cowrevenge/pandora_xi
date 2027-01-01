/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10064cd0 */
#define XI_TYPED
#include "gcPMsgDbg_ScanMessageCB_10064cd0.h"
#include "gcPMsgDbg_ScanMessageCB_noop_helper_10067e60.h"
#include "gcPMsgDbg_ScanMessageCB_read_members_helper_10068050.h"
#include "gcPMsgDbg_ScanMessageCB_return_constant_helper_10067e50.h"
#include "gcPMsgDbg_ScanMessageCB_shared_step_1006b7a0.h"
#include "script_file_close_and_free_1006b820.h"
#include "script_file_open_push_1006b7c0.h"

/* not converted yet: gcPMsgDbg_ScanMessageCB_inner_step */
#ifdef XI_JUDGE32
#include "gcPMsgDbg_ScanMessageCB_inner_step_10065250.h"
#ifdef XI_STACK
#define gcPMsgDbg_ScanMessageCB_inner_step(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26) (gcPMsgDbg_ScanMessageCB_inner_step)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26))
#else
#define gcPMsgDbg_ScanMessageCB_inner_step(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26) (gcPMsgDbg_ScanMessageCB_inner_step)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26))
#endif
#else
extern void gcPMsgDbg_ScanMessageCB_inner_step(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define gcPMsgDbg_ScanMessageCB_inner_step(sp, ...) (gcPMsgDbg_ScanMessageCB_inner_step)(__VA_ARGS__)
#endif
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
uint32_t gcPMsgDbg_ScanMessageCB(uint32_t pnx_entry, struct o_10064c30_1 *self, uintptr_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_10064c30_1 *machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_624 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1572)))
#define l_620 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1568)))
#define l_61c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1564)))
#define l_618 (*(uintptr_t *)(uintptr_t)(xi_my + (-1560)))
#define l_614 (*(uintptr_t *)(uintptr_t)(xi_my + (-1556)))
#define l_610 (*(struct o_n17926 *)(uintptr_t)(xi_my + (-1552)))
#define l_604 (*(struct o_n17927 *)(uintptr_t)(xi_my + (-1540)))
#else
    struct o_10010020_4 l_624;
    struct o_10010020_4 l_620;
    struct o_10010020_4 l_61c;
    uintptr_t l_618;
    uintptr_t l_614;
    struct o_n17926 l_610;
    struct o_n17927 l_604;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_61c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_10064cd0_v166 *t13;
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
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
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
            loc_61c = l_61c.f_0;
            in_esi = l_618;
            in_ebx = l_614;
            *out_ebx = l_614;
            *out_esi = l_618;
            goto E_10064cff;
        case 2:
            eax = (uint32_t)(*out_eax);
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
            loc_61c = l_61c.f_0;
            in_esi = l_618;
            in_ebx = l_614;
            *out_ebx = l_614;
            *out_esi = l_618;
            goto E_10064d23;
        case 3:
            eax = (uint32_t)(*out_eax);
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
            loc_61c = l_61c.f_0;
            goto E_10064d3b;
        case 4:
            eax = (uint32_t)(*out_eax);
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
            loc_61c = l_61c.f_0;
            goto E_10064d3c;
        case 5:
            eax = (uint32_t)(*out_eax);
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
            eax = (uint32_t)(*out_eax);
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
            eax = (uint32_t)(*out_eax);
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
            eax = (uint32_t)(*out_eax);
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
            eax = (uint32_t)(*out_eax);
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
            loc_61c = l_61c.f_0;
            goto E_10064d8a;
        default:
            break;
    }
    l_614 = in_ebx;
    l_618 = in_esi;
    *out_edx = in_edx;
    t1 = gcPMsgDbg_ScanMessageCB_shared_step((struct o_1006b7a0_0 *)(&l_610));
    t2 = (*out_edx);
    l_61c.f_0 = 0x1000u;
    l_620.f_0 = 1u;
    l_624.f_0 = arg1;
    *out_edx = t2;
    t3 = (XI_AT(-1576) script_file_open_push((struct o_1006b7c0_0 *)(&l_610), arg1, 1u, 0x1000u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t4 = (*out_ecx);
    t5 = (uint32_t)(*out_edx);
    if (t3 != 0)
    {
        eax = t3;
        edx = t5;
        goto L_10064d23;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
E_10064cff:;
    l_61c.f_0 = arg1;
    l_620.f_0 = (uintptr_t)(&g_10353ad8);
    *out_ebx = (uintptr_t)self;
    *out_eax = eax;
    {
        l_61c.f_0 = arg1;
        t6 = ((uint32_t)fn_10313cef(-1572, ecx, (uintptr_t)(&g_10353ad8), (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_10353ad8)));
    }
    t7 = (uint32_t)(*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t8 = ((XI_AT(-1564) script_file_close_and_free((struct o_1006b820_0 *)(&l_610), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = (uint32_t)in_edi;
    return t8 & 0xffffff00u;
L_10064d23:;
E_10064d23:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (gcPMsgDbg_ScanMessageCB_return_constant_helper((uintptr_t)(&l_604), &pnx_callee_eax), pnx_callee_eax);
    }
    t10 = (*out_edx);
    l_61c.f_0 = 0u;
    *out_edx = t10;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t11 = (gcPMsgDbg_do_fgets(-1568, (uintptr_t)(&l_610), 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t12 = (*out_edx);
    if (t11 == 0)
    {
        eax = t11;
        edx = t12;
        edi = (uint32_t)in_edi;
    }
    else
    {
        edx = t12;
    E_10064d3b:;
        l_61c.f_0 = in_edi;
        loc_61c = in_edi;
    L_10064d3c:;
    E_10064d3c:;
        t13 = *((struct o_10064cd0_v166 **)&l_610.f_4);
        l_620.f_0 = (uintptr_t)t13;
        *out_eax = (uintptr_t)t13;
        t14 = gcPMsgDbg_ScanMessageCB_shared_step_a(-1572, (uintptr_t)(&l_604), (uintptr_t)t13, in_df, reg_ebp, (*out_ebx), (*out_edi), edx, (*out_esi));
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
            l_620.f_0 = 0u;
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                t16 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)(&l_604), 0u, &pnx_callee_eax), ((struct x_menu_conf1 *)pnx_callee_eax));
            }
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
                t17 = (uintptr_t)(&(*((struct o_10064cd0_v166 **)&l_610.f_4))->p_7);
                l_620.f_0 = t17;
                *out_eax = t17;
                *out_edx = 0u;
                {
                    pnx_callee_eax = (*out_eax);
                    t18 = (gcPMsgDbg_ScanMessageCB_inner_step(-1572, 0x0u, (uintptr_t)self, t17, in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
                }
                t19 = (*out_edx);
                eax = t18;
                edx = t19;
            }
        }
    E_10064d7a:;
        l_620.f_0 = 0u;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            pnx_callee_esi = (*out_esi);
            t20 = (gcPMsgDbg_do_fgets(-1572, (uintptr_t)(&l_610), 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
        }
        t21 = (*out_edx);
        if (t20 != 0)
        {
            edx = t21;
            loc_61c = l_61c.f_0;
            goto L_10064d3c;
        }
        eax = t20;
        edx = t21;
    E_10064d89:;
        edi = l_61c.f_0;
    }
E_10064d8a:;
    *out_eax = eax;
    *out_edx = edx;
    t22 = gcPMsgDbg_ScanMessageCB_noop_helper();
    t23 = (*out_edx);
    *out_edi = edi;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t24 = ((XI_AT(-1564) script_file_close_and_free((struct o_1006b820_0 *)(&l_610), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    *out_ebx = l_614;
    *out_esi = l_618;
    *out_edi = edi;
    return (t24 & 0xffffff00u) | 1u;
}

#undef gcPMsgDbg_ScanMessageCB_inner_step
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
#define gcPMsgDbg_ScanMessageCB(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a18) gcPMsgDbg_ScanMessageCB(((a0) == 0x10064cffu ? 1u : (a0) == 0x10064d23u ? 2u : (a0) == 0x10064d3bu ? 3u : (a0) == 0x10064d3cu ? 4u : (a0) == 0x10064d4eu ? 5u : (a0) == 0x10064d6bu ? 6u : (a0) == 0x10064d7au ? 7u : (a0) == 0x10064d89u ? 8u : (a0) == 0x10064d8au ? 9u : 0u), (struct o_10064c30_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (struct o_10064c30_1 *)(uintptr_t)(a15), (a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))
