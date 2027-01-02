/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10064510 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "fn_10064510_10064510.h"
#include "Allocator_Generic_10311bfb.h"
#include "fn_100644a0_100644a0.h"
#include "fn_103128b2_103128b2.h"
#include "fn_10313922_10313922.h"
#include "operator_delete_10311bf0.h"
#include "script_eval_logical_expression_shared_step_b_10064440.h"
#include "script_eval_logical_expression_shared_step_c_10064410.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t fn_10064510(uint32_t pnx_entry, uintptr_t self, struct o_10064510_2 *arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6146 l_20;
    uint32_t l_1c;
    uintptr_t l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    uint32_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t af;
    uint32_t cf;
    double d9;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uint32_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_34;
    uintptr_t loc_4;
    uint32_t loc_8;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    struct o_100642b0_2 *t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_10064527;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_10064536;
        case 3:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_1c = l_1c;
            loc_8 = l_8;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_10064543;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_1c = l_1c;
            loc_8 = l_8;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_1006455a;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_1c = l_1c;
            loc_8 = l_8;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_10064560;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_1c = l_1c;
            loc_8 = l_8;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_10064565;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_1c = l_1c;
            loc_8 = l_8;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_10064569;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34.f_0;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_1c = l_1c;
            loc_8 = l_8;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_10064584;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34.f_0;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_1c = l_1c;
            loc_8 = l_8;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_10064593;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34.f_0;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_1c = l_1c;
            loc_8 = l_8;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_1006459f;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34.f_0;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_1c = l_1c;
            loc_8 = l_8;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_100645a8;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34.f_0;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_1c = l_1c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_100645ac;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34.f_0;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_1c = l_1c;
            self = l_18;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_100645bc;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34.f_0;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            self = l_18;
            loc_14 = l_14.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_100645c5;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34.f_0;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            self = l_18;
            loc_14 = l_14.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_100645d7;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34.f_0;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            self = l_18;
            loc_14 = l_14.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_100645e2;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34.f_0;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            self = l_18;
            loc_14 = l_14.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_100645fd;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34.f_0;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            self = l_18;
            loc_14 = l_14.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_10064602;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34.f_0;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            self = l_18;
            loc_14 = l_14.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_10064606;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34.f_0;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            self = l_18;
            loc_14 = l_14.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_1006461d;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34.f_0;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_10064629;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34.f_0;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_10064634;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34.f_0;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_10064640;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34.f_0;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_10064650;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34.f_0;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_10064655;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34.f_0;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_1006466a;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34.f_0;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_1006466c;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34.f_0;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_10064685;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34.f_0;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_1006468d;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34.f_0;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_100646ea;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34.f_0;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_100646ff;
        default:
            break;
    }
    if (arg1->f_0_1 != 0x5fu)
    {
    E_10064536:;
        loc_8 = l_8 & 0xffffff00u;
        loc_1c = 0u;
    }
    else
    {
    E_10064527:;
        loc_8 = (l_8 & 0xffffff00u) | 1u;
        loc_1c = 1u;
    }
E_10064543:;
    edi = (uintptr_t)arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)eax;
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t1 = (~((uint32_t)ecx)) - 1u;
    if (((int32_t)t1) <= 0)
    {
        ecx = t1;
        ebp = t1;
        loc_8 = loc_8 & 0xffff00ffu;
        goto L_10064565;
    }
    ecx = t1;
    ebp = t1;
    loc_8 = loc_8 & 0xffff00ffu;
L_1006455a:;
E_1006455a:;
    if ((*(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))) == 0x40u)
    {
        goto L_10064565;
    }
E_10064560:;
    if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)ebp))
    {
        eax = (uint32_t)eax + 1u;
        goto L_1006455a;
    }
    eax = (uint32_t)eax + 1u;
L_10064565:;
E_10064565:;
    if (eax == ebp)
    {
        edx = in_edx;
        loc_4 = l_4.f_0;
    }
    else
    {
    E_10064569:;
        *(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)) = (uint8_t)0u;
        t2 = (struct o_100642b0_2 *)(((unsigned char *)arg1 + 1 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)));
        *out_ecx = ecx;
        *out_edx = (uintptr_t)t2;
        {
            pnx_callee_eax = (uint32_t)eax + 1u;
            t3 = (script_eval_logical_expression_shared_step_c((uintptr_t)t2, &pnx_callee_eax), pnx_callee_eax);
        }
        t4 = (*out_ecx);
        t5 = (*out_edx);
        if (((uint8_t)t3) == 0u)
        {
            eax = t3;
            ecx = t4;
            edx = t5;
            loc_8 = (loc_8 & 0xffff00ffu) | 0x100u;
            loc_34 = t5;
            goto L_10064593;
        }
        eax = t3;
        ecx = t4;
        edx = t5;
        loc_8 = (loc_8 & 0xffff00ffu) | 0x100u;
        loc_34 = t5;
    E_10064584:;
        *out_eax = eax;
        *out_edx = edx;
        t6 = (uint32_t)(XI_AT(-56) fn_10313922((void *)ecx, (struct x_menu_conf1 *)loc_34, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
        t7 = (uint32_t)(*out_ecx);
        t8 = (uint32_t)(*out_edx);
        d9 = xi_fpop(pnx_st, pnx_top);
        *out_ecx = t7;
        *out_edx = t8;
        xi_fpush(pnx_st, pnx_top, d9);
        t10 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t11 = (*out_ecx);
        t12 = (uint32_t)(*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
    L_100645a8:;
    E_100645a8:;
        loc_4 = eax;
    }
L_100645ac:;
E_100645ac:;
    if (g_103539a8.f_0 == 0u)
    {
        eax = 0u;
    }
    else
    {
        edi = g_103539a8.f_0;
    E_100645bc:;
        ebx = (uintptr_t)(&g_103539a8);
        loc_20 = 0u;
        loc_14 = (uintptr_t)(&g_103539a8);
    L_100645c5:;
    E_100645c5:;
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while ((uint32_t)ecx)
        {
            {
                uint8_t a = (uint8_t)((uint32_t)eax);
                uint8_t b = *((uint8_t *)edi);
                uint8_t r = (uint8_t)(a - b);
                cf = a < b;
                of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                af = (((a ^ b) ^ r) >> 4) & 1u;
                zf = r == 0;
                sf = (r >> 7) & 1u;
                pf = PARITY(r);
            }
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
            if (zf)
            {
                break;
            }
        }
        t19 = (~((uint32_t)ecx)) - 1u;
        if (((int32_t)t19) <= 0)
        {
            ecx = t19;
            ebp = t19;
            esi = 0u;
        }
        else
        {
            ebp = t19;
        E_100645d7:;
            eax = loc_1c;
            ecx = (uintptr_t)arg1;
            esi = 0u;
            edi = (uintptr_t)(((unsigned char *)arg1 + ((int32_t)loc_1c) * XI_BY(1, 5)));
        L_100645e2:;
        E_100645e2:;
            t20 = (uint32_t)((int8_t)(*(uint8_t *)(edi + esi)));
            *out_eax = eax;
            t21 = XI_CALL_AT(-48, (uintptr_t)c_10313bb4, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)t20, 1u, (uintptr_t)t20);
            if (t21 != (uint32_t)((int8_t)(*(uint8_t *)(esi + ((struct o_10005a40_v6732 *)loc_14)->f_0))))
            {
                ecx = (uint32_t)((int8_t)(*(uint8_t *)(esi + ((struct o_10005a40_v6732 *)loc_14)->f_0)));
                edx = ((struct o_10005a40_v6732 *)loc_14)->f_0;
                goto L_10064602;
            }
            eax = t21;
            ecx = (uint32_t)((int8_t)(*(uint8_t *)(esi + ((struct o_10005a40_v6732 *)loc_14)->f_0)));
            edx = ((struct o_10005a40_v6732 *)loc_14)->f_0;
        E_100645fd:;
            if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)ebp))
            {
                esi = (uint32_t)esi + 1u;
                goto L_100645e2;
            }
            esi = (uint32_t)esi + 1u;
        }
    L_10064602:;
    E_10064602:;
        if (esi == ebp)
        {
            goto L_1006461d;
        }
    E_10064606:;
        if (((struct o_1002a3b0_v618 *)ebx)->f_8 != 0u)
        {
            edx = (uint32_t)loc_20 + 1u;
            edi = ((struct o_1002a3b0_v618 *)ebx)->f_8;
            loc_20 = (uint32_t)loc_20 + 1u;
            loc_14 = (uintptr_t)(&((struct o_1002a3b0_v618 *)ebx)->f_8);
            ebx = (uintptr_t)(&((struct o_1002a3b0_v618 *)ebx)->f_8);
            goto L_100645c5;
        }
        edx = (uint32_t)loc_20 + 1u;
        loc_20 = (uint32_t)loc_20 + 1u;
    L_1006461d:;
    E_1006461d:;
        eax = loc_20;
    }
E_10064629:;
    if ((*(uint32_t *)(r_103539a8 + ((int32_t)((uint32_t)eax)) * XI_BY(8, 12))) != 0u)
    {
        ecx = *(uint32_t *)(r_103539a8 + ((int32_t)((uint32_t)eax)) * XI_BY(8, 12));
        goto L_10064640;
    }
E_10064634:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)eax & 0xffffff00u;
L_10064593:;
E_10064593:;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t13 = (script_eval_logical_expression_shared_step_b((uintptr_t)((struct o_100642b0_3 *)loc_34), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (((uint8_t)t13) == 0u)
    {
        ecx = t14;
        edx = t15;
        loc_4 = l_4.f_0;
        goto L_100645ac;
    }
    eax = t13;
    ecx = t14;
    edx = t15;
E_1006459f:;
    *out_ebx = (uintptr_t)arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t16 = (XI_AT(-56) fn_100644a0(edx, (*out_eax), out_ecx, out_edx));
    t17 = (*out_ecx);
    t18 = (uint32_t)(*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
    goto L_100645a8;
L_10064640:;
E_10064640:;
    t22 = *(uintptr_t *)(r_103539a8 + 4 + ((int32_t)((uint32_t)eax)) * XI_BY(8, 12));
    if (((int32_t)(*(uintptr_t *)(r_103539a8 + 4 + ((int32_t)((uint32_t)eax)) * XI_BY(8, 12)))) < 11)
    {
        edi = t22;
        loc_10 = t22;
        goto L_1006466a;
    }
    edi = t22;
    loc_10 = t22;
E_10064650:;
    if (((int32_t)edi) > 15)
    {
        goto L_1006466a;
    }
E_10064655:;
    t23 = (uintptr_t)(((unsigned char *)arg1 + ((int32_t)((uint32_t)ebp)) * XI_BY(1, 5) + ((int32_t)loc_1c) * XI_BY(1, 5)));
    *out_eax = eax;
    *out_edx = loc_1c;
    {
        *out_ecx = ecx;
        t24 = (uint32_t)(XI_AT(-56) fn_103128b2(t23, out_ecx));
    }
    t25 = (*out_ecx);
    t26 = (uint32_t)(*out_edx);
    ecx = t25;
    edx = t26;
    ebx = t24;
L_1006466c:;
E_1006466c:;
    t27 = (uint32_t)((struct o_10064510_1 *)self)->f_4 + 1u;
    ((struct o_10064510_1 *)self)->f_4 = t27;
    *out_eax = (uint32_t)t27 << 4u;
    {
        l_30.f_0 = in_edi;
        l_2c.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = edx;
        t28 = (XI_AT(-56) Allocator_Generic(XI_ROOM((uint32_t)t27 << 4u), &pnx_callee_eax, out_ecx, out_edx));
    }
    if (t28 == 0)
    {
        eax = t28;
        ebp = t28;
        goto L_100646ff;
    }
    ebp = t28;
E_10064685:;
    if (((struct o_10064510_1 *)self)->f_4 == 1u)
    {
        goto L_100646ea;
    }
    ecx = ((struct o_10064510_1 *)self)->f_4;
E_1006468d:;
    t29 = ((uint32_t)ecx << 4u) - 0x10u;
    t30 = ((struct o_10064510_1 *)self)->f_8;
    esi = t30;
    edi = (uintptr_t)((struct o_10064510_v567 *)ebp);
    ecx = t29 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = t29 & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    t31 = ((struct o_10064510_1 *)self)->f_4;
    *(uint32_t *)((unsigned char *)((struct o_10064510_v567 *)ebp) - 16 + ((int32_t)((uint32_t)t31)) * 16) = (uint32_t)loc_10;
    *(uint32_t *)((unsigned char *)((struct o_10064510_v567 *)ebp) - 12 + ((int32_t)((uint32_t)t31)) * 16) = (uint32_t)ebx;
    *(uint32_t *)((unsigned char *)((struct o_10064510_v567 *)ebp) - 8 + ((int32_t)((uint32_t)t31)) * 16) = loc_8;
    *(uint32_t *)((unsigned char *)((struct o_10064510_v567 *)ebp) - 4 + ((int32_t)((uint32_t)t31)) * 16) = (uint32_t)loc_4;
    t32 = ((struct o_10064510_1 *)self)->f_8;
    *out_eax = self;
    t33 = (uint32_t)(XI_AT(-56) operator_delete(t32, &pnx_callee_eax, out_ecx));
    ((struct o_10064510_1 *)self)->f_8 = (uintptr_t)((struct o_10064510_v567 *)ebp);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (t33 & 0xffffff00u) | 1u;
L_1006466a:;
E_1006466a:;
    ebx = 0u;
    goto L_1006466c;
L_100646ea:;
E_100646ea:;
    ((struct o_10064510_v604 *)ebp)->f_0 = edi;
    ((struct o_10064510_v604 *)ebp)->f_4 = ebx;
    ((struct o_10064510_v604 *)ebp)->f_8 = loc_8;
    ((struct o_10064510_v604 *)ebp)->f_c = loc_4;
    eax = ebp;
L_100646ff:;
E_100646ff:;
    ((struct o_10064510_1 *)self)->f_8 = ebp;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10064510(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29) (XI_SP(a19) fn_10064510(((a0) == 0x10064527u ? 1u : (a0) == 0x10064536u ? 2u : (a0) == 0x10064543u ? 3u : (a0) == 0x1006455au ? 4u : (a0) == 0x10064560u ? 5u : (a0) == 0x10064565u ? 6u : (a0) == 0x10064569u ? 7u : (a0) == 0x10064584u ? 8u : (a0) == 0x10064593u ? 9u : (a0) == 0x1006459fu ? 10u : (a0) == 0x100645a8u ? 11u : (a0) == 0x100645acu ? 12u : (a0) == 0x100645bcu ? 13u : (a0) == 0x100645c5u ? 14u : (a0) == 0x100645d7u ? 15u : (a0) == 0x100645e2u ? 16u : (a0) == 0x100645fdu ? 17u : (a0) == 0x10064602u ? 18u : (a0) == 0x10064606u ? 19u : (a0) == 0x1006461du ? 20u : (a0) == 0x10064629u ? 21u : (a0) == 0x10064634u ? 22u : (a0) == 0x10064640u ? 23u : (a0) == 0x10064650u ? 24u : (a0) == 0x10064655u ? 25u : (a0) == 0x1006466au ? 26u : (a0) == 0x1006466cu ? 27u : (a0) == 0x10064685u ? 28u : (a0) == 0x1006468du ? 29u : (a0) == 0x100646eau ? 30u : (a0) == 0x100646ffu ? 31u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10064510_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (a20), (a21), (a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29)))
