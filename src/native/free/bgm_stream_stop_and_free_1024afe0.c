/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024afe0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "bgm_stream_stop_and_free_1024afe0.h"
#include "Allocator_Generic_10311bfb.h"
#include "bgm_stream_open_wave_file_10249af0.h"
#include "fn_10311f70_10311f70.h"
#include "fn_1031201e_1031201e.h"
#include "fn_103121bf_103121bf.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void bgm_stream_stop_and_free(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(void **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    void *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    double d75;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uint32_t of;
    uint32_t pf;
    int64_t q83;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uint32_t t34;
    struct o_1002dc10_v2383 *t35;
    uintptr_t t36;
    uintptr_t t37;
    struct o_100030c0_v5 *t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uintptr_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uintptr_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uintptr_t t53;
    uintptr_t t54;
    struct o_10245d50_v50 *t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uint32_t t6;
    struct o_100013c0_t3 *t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    struct o_100030c0_v5 *t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uint32_t t73;
    struct o_1024afe0_v1111 *t74;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uint32_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uint32_t t84;
    uint32_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uint32_t t88;
    uint32_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            goto E_1024aff6;
        case 2:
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b022;
        case 3:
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b036;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b04c;
        case 5:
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b067;
        case 6:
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b07e;
        case 7:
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b083;
        case 8:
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b08c;
        case 9:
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b093;
        case 10:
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b0c2;
        case 11:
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b0c7;
        case 12:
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b0ca;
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b0d8;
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b0e1;
        case 15:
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b0ec;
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b0f6;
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b0fe;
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b103;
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b109;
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b110;
        case 21:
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b121;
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b130;
        case 23:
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b136;
        case 24:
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b146;
        case 25:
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b157;
        case 26:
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b15e;
        case 27:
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b16b;
        case 28:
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b178;
        case 29:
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b17f;
        case 30:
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b18c;
        case 31:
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b1bc;
        case 32:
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b1c4;
        case 33:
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b1d0;
        case 34:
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b1da;
        case 35:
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b294;
        case 36:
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b2a9;
        case 37:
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b2b0;
        case 38:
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b2bd;
        case 39:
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b2c1;
        case 40:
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b2ca;
        case 41:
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b2ce;
        case 42:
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b2d7;
        case 43:
            eax = (*out_eax);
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b2e4;
        case 44:
            eax = (*out_eax);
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b2eb;
        case 45:
            eax = (*out_eax);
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b2f2;
        case 46:
            eax = (*out_eax);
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b31b;
        case 47:
            eax = (*out_eax);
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b32d;
        case 48:
            eax = (*out_eax);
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b342;
        case 49:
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b36c;
        case 50:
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b3af;
        case 51:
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b3ba;
        case 52:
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b3c4;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b3f5;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b428;
        case 55:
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
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024b443;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebx = l_8.f_0;
            goto E_1024b44f;
        default:
            break;
    }
    {
        l_8.f_0 = in_ebx;
        l_4 = self;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t1 = (uint32_t)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x30u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0u)
    {
        loc_4 = (uintptr_t)self;
        goto L_1024b44f;
    }
    edx = t2;
    ebx = t1;
E_1024aff6:;
    t3 = *((uintptr_t *)&g_10668c78.a_0[0].p_440);
    edi = ebx;
    eax = 0u;
    ecx = 0xcu;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_eax = arg1;
    *out_ecx = (uint32_t)ecx;
    *out_edx = (uint32_t)edx;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        t4 = ((XI_AT(-32) fn_1031201e(arg1, (uintptr_t)(&g_1034f2d0), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    if (t4 == 0u)
    {
        ebp = t3;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        ebp = t3;
        esi = t4;
    E_1024b022:;
        *out_eax = eax;
        *out_ecx = ecx;
        {
            l_14.f_0 = in_edi;
            l_10.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = (uint32_t)edx;
            t7 = (uint32_t)((XI_AT(-40) fn_103121bf(ebx, 1u, 0x30u, esi, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t8 = (*out_ecx);
        t9 = (*out_edx);
        *out_edi = edi;
        {
            l_24.f_0 = ebx;
            l_20.f_0 = 1u;
            (XI_AT(-44) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, (*out_edi), t9, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
        }
    }
E_1024b036:;
    esi = ebx;
    edi = (uintptr_t)(&g_103888d0);
    ecx = 0xau;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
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
    if (zf)
    {
        edx = 0u;
    }
    else
    {
    E_1024b04c:;
        edi = ebx;
        eax = 0u;
        ecx = 0xcu;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        *out_eax = (uint32_t)eax;
        {
            l_14.f_0 = in_edi;
            l_10.f_0 = in_esi;
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_edx = 0u;
            t10 = (uint32_t)(XI_AT(-28) Allocator_Generic(XI_ROOM(0x20u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t11 = (*out_ecx);
        t12 = (uint32_t)(*out_edx);
        if (t10 == 0u)
        {
            ecx = t11;
            edx = t12;
        }
        else
        {
            ecx = t11;
            edx = t12;
            esi = t10;
        E_1024b067:;
            {
                pnx_callee_eax = arg1;
                (XI_AT(-36) bgm_stream_open_wave_file(0u, (uintptr_t)((void *)ecx), (struct o_10249af0_2 *)((struct o_1024afe0_v808 *)esi), (struct o_10249af0_3 *)arg1, 1u, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (struct o_10003640_1 *)(*out_edi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t13 = (*out_ecx);
            t14 = (*out_edx);
            if (((int32_t)((struct o_1024afe0_v808 *)esi)->f_1c) <= 0)
            {
                eax = ((struct o_1024afe0_v808 *)esi)->f_1c;
                ecx = t13;
                edx = t14;
            }
            else
            {
                edx = t14;
            E_1024b07e:;
                if (((struct o_100013c0_t3 *)esi)->f_0 != 0u)
                {
                E_1024b08c:;
                    ((struct o_100057d0_v234 *)ebx)->f_c = 2u;
                }
                else
                {
                E_1024b083:;
                    ((struct o_100057d0_v234 *)ebx)->f_c = 1u;
                }
            E_1024b093:;
                t15 = ((struct o_1024afe0_v841 *)esi)->f_1c;
                ((struct o_1024afe0_v842 *)ebx)->f_28 = t15;
                ((struct o_1024afe0_v842 *)ebx)->f_2e = (uint8_t)((struct o_1024afe0_v841 *)esi)->f_4;
                ((struct o_1024afe0_v842 *)ebx)->f_2f = (uint8_t)1u;
                t16 = ((struct o_1024afe0_v841 *)esi)->f_18;
                ((struct o_1024afe0_v842 *)ebx)->f_10 = t16;
                t17 = ((struct o_1024afe0_v841 *)esi)->f_8;
                ((struct o_1024afe0_v842 *)ebx)->f_2d = (uint8_t)((uint8_t)t17);
                t18 = ((struct o_1024afe0_v841 *)esi)->f_18;
                ((struct o_1024afe0_v842 *)ebx)->f_18 = t18;
                t19 = ((struct o_1024afe0_v841 *)esi)->f_c;
                ((struct o_1024afe0_v842 *)ebx)->f_20 = t19;
                if (((int32_t)((struct o_1024afe0_v841 *)esi)->f_14) <= 0)
                {
                    eax = ((struct o_1024afe0_v841 *)esi)->f_14;
                    ecx = (t15 & 0xffffff00u) | t17;
                    edx = t18;
                E_1024b0c7:;
                    eax = 0xffffffffu;
                }
                else
                {
                    ecx = (t15 & 0xffffff00u) | t17;
                    edx = t18;
                E_1024b0c2:;
                    eax = ((struct o_100083d0_v160 *)esi)->f_10;
                }
            E_1024b0ca:;
                ((struct o_1024afe0_v868 *)ebx)->f_1c = eax;
                ((struct o_1024afe0_v868 *)ebx)->f_2c = (uint8_t)0x7fu;
                ((struct o_1024afe0_v868 *)ebx)->f_14 = 0x400u;
            }
        E_1024b0d8:;
            (XI_AT(-28) operator_delete(esi, &pnx_callee_eax, out_ecx));
            t20 = (uint32_t)(*out_ecx);
            t21 = (*out_edx);
            ecx = t20;
            edx = t21;
        }
    }
E_1024b0e1:;
    if (((int32_t)((struct o_10064230_v99 *)ebx)->f_10) <= 0)
    {
        eax = ((struct o_10064230_v99 *)ebx)->f_10;
        loc_4 = (uintptr_t)self;
        goto L_1024b443;
    }
E_1024b0ec:;
    if (((int32_t)((struct o_100446a0_v234 *)ebx)->f_14) >= 1024)
    {
        eax = ((struct o_100446a0_v234 *)ebx)->f_14;
        zf = ((struct o_100446a0_v234 *)ebx)->f_14 == 0x400u;
        goto L_1024b103;
    }
    eax = ((struct o_100446a0_v234 *)ebx)->f_14;
E_1024b0f6:;
    if (eax != ((struct o_10046070_v371 *)ebp)->f_94)
    {
        goto L_1024b109;
    }
E_1024b0fe:;
    zf = eax == 0x400u;
L_1024b103:;
E_1024b103:;
    if (!zf)
    {
        loc_4 = (uintptr_t)self;
        goto L_1024b443;
    }
L_1024b109:;
E_1024b109:;
    if (((struct o_1000d400_0 *)ebp)->f_4 != 0u)
    {
    E_1024b110:;
        t22 = ((struct o_1024afe0_v888 *)ebp)->f_38;
        ((struct o_1024afe0_v888 *)ebp)->f_94 = 0xffffffffu;
        if (t22 != 0u)
        {
            eax = t22;
        E_1024b121:;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t23 = g_103291c8;
            t24 = XI_CALL_AT(-20, (uintptr_t)t23, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)0u);
            t25 = (*out_ecx);
            t26 = (*out_edx);
            if (t24 == 0)
            {
                eax = t24;
                ecx = t25;
            }
            else
            {
                eax = t24;
                ecx = t25;
                edx = t26;
                esi = t23;
            E_1024b130:;
                edi = g_103290f8;
            L_1024b136:;
            E_1024b136:;
                *out_eax = eax;
                *out_edx = edx;
                t27 = XI_CALL_AT(-20, (uintptr_t)edi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
                t28 = (*out_edx);
                t29 = ((struct o_1000b460_v72 *)ebp)->f_38;
                *out_edx = t28;
                t30 = XI_CALL_AT(-20, (uintptr_t)((uint32_t)esi), 0x12u, (uintptr_t)0u, (uintptr_t)t29, (uintptr_t)0u, 2u, (uintptr_t)t29, (uintptr_t)0u);
                t31 = (*out_ecx);
                t32 = (*out_edx);
                if (t30 != 0)
                {
                    eax = t30;
                    ecx = t31;
                    edx = t32;
                    goto L_1024b136;
                }
                eax = t30;
                ecx = t31;
            }
        E_1024b146:;
            t33 = ((struct o_1000b460_v72 *)ebp)->f_38;
            *out_edx = t33;
            XI_CALL_AT(-20, (uintptr_t)g_10329104, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t33);
            t34 = (uint32_t)(*out_edx);
            ((struct o_1000b460_v72 *)ebp)->f_38 = 0u;
            edx = t34;
        }
    E_1024b157:;
        if (((struct o_1000d400_0 *)ebp)->f_4 != 0u)
        {
            eax = ((struct o_1000d400_0 *)ebp)->f_4;
        E_1024b15e:;
            *out_edx = edx;
            t35 = *((struct o_1002dc10_v2383 **)eax);
            XI_CALL_AT(-20, (uintptr_t)t35->f_48, 0x12u, (uintptr_t)0u, (uintptr_t)t35, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1002dc10_v2383 **)eax));
            t36 = (*out_ecx);
            t37 = (*out_edx);
            if (((struct o_1000d400_0 *)ebp)->f_4 == 0u)
            {
                edx = t37;
            }
            else
            {
                eax = ((struct o_1000d400_0 *)ebp)->f_4;
                ecx = t36;
            E_1024b16b:;
                *out_edx = (uintptr_t)(*((struct o_100030c0_v5 **)eax));
                t38 = *((struct o_100030c0_v5 **)eax);
                XI_CALL_AT(-20, (uintptr_t)t38->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
                t39 = (*out_edx);
                ((struct o_1000d400_0 *)ebp)->f_4 = 0u;
                edx = t39;
            }
        E_1024b178:;
            if (((struct o_100013c0_t3 *)ebp)->f_0 != 0u)
            {
                eax = ((struct o_100013c0_t3 *)ebp)->f_0;
            E_1024b17f:;
                *out_edx = edx;
                XI_CALL_AT(-20, (uintptr_t)(*((struct o_100030c0_v5 **)eax))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_100030c0_v5 **)eax)), (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
                t40 = (*out_edx);
                ((struct o_100013c0_t3 *)ebp)->f_0 = 0u;
                edx = t40;
            }
        }
    }
E_1024b18c:;
    edi = (uint32_t)ebp + 0xbcu;
    eax = 0u;
    ecx = 0x41u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_eax = (uint32_t)eax;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = edx;
        t41 = (uint32_t)(XI_AT(-28) Allocator_Generic(XI_ROOM(0x12u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t42 = (uint32_t)(*out_ecx);
    t43 = (uint32_t)(*out_edx);
    {
        l_18.f_0 = 0x12u;
        l_14.f_0 = in_edi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = t43;
        t44 = (uint32_t)(XI_AT(-32) Allocator_Generic(XI_ROOM(0x24u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t45 = (*out_ecx);
    t46 = (uint32_t)(*out_edx);
    if (t41 == 0u)
    {
        eax = t44;
        ecx = t45;
        edx = t46;
        edi = t44;
        loc_4 = t44;
    }
    else
    {
        eax = t44;
        ecx = t45;
        edx = t46;
        esi = t41;
        edi = t44;
        loc_4 = t44;
    E_1024b1bc:;
        if (edi != 0)
        {
        E_1024b1c4:;
            eax = arg1;
            edx = ((uint32_t)ebp + 0xbcu) - (uint32_t)arg1;
        L_1024b1d0:;
        E_1024b1d0:;
            t47 = ((struct o_10067cd0_v13 *)eax)->f_0_1;
            *(uint8_t *)((unsigned char *)((struct o_10067cd0_v13 *)eax) + ((int32_t)((uint32_t)edx)) * XI_BY(1, 5)) = (uint8_t)((uint8_t)t47);
            if (((uint8_t)t47) != 0u)
            {
                eax = (uintptr_t)(((unsigned char *)((struct o_10067cd0_v13 *)eax) + 1));
                ecx = ((uint32_t)ecx & 0xffffff00u) | t47;
                goto L_1024b1d0;
            }
            eax = (uintptr_t)(((unsigned char *)((struct o_10067cd0_v13 *)eax) + 1));
        E_1024b1da:;
            ((struct o_1024a460_v353 *)esi)->f_0 = (uint16_t)1u;
            ((struct o_1024a460_v353 *)esi)->f_2 = (uint16_t)((struct o_1024afe0_v1005 *)ebx)->f_2e;
            ((struct o_1024a460_v353 *)esi)->f_e = (uint16_t)((struct o_1024afe0_v1005 *)ebx)->f_2d;
            ((struct o_1024a460_v353 *)esi)->f_c = (uint16_t)((uint16_t)((uint32_t)(((int32_t)((((uint32_t)((struct o_1024afe0_v1005 *)ebx)->f_2e) * ((struct o_1024afe0_v1005 *)ebx)->f_2d) + (((uint32_t)(((int32_t)(((uint32_t)((struct o_1024afe0_v1005 *)ebx)->f_2e) * ((struct o_1024afe0_v1005 *)ebx)->f_2d)) >> 0x1fu)) & 7u))) >> 3u)));
            t48 = ((struct o_1024afe0_v1005 *)ebx)->f_24;
            t49 = ((struct o_1024afe0_v1005 *)ebx)->f_20;
            ((struct o_1024a460_v353 *)esi)->f_10 = (uint16_t)0u;
            t50 = (t48 + t49) & 0x7fffffffu;
            t51 = ((struct o_1024a460_v353 *)esi)->f_c;
            ((struct o_1024a460_v353 *)esi)->f_4 = t50;
            t52 = t51 * ((t48 + t49) & 0x7fffffffu);
            ((struct o_1024a460_v353 *)esi)->f_8 = t52;
            eax = 0u;
            ecx = 9u;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            ((struct o_1024afe0_v1032 *)loc_4)->f_0 = 0x24u;
            ((struct o_1024afe0_v1032 *)loc_4)->f_14 = g_1034a118;
            ((struct o_1024afe0_v1032 *)loc_4)->f_18 = g_1034a11c;
            ((struct o_1024afe0_v1032 *)loc_4)->f_1c = g_1034a120;
            ((struct o_1024afe0_v1032 *)loc_4)->f_20 = g_1034a124;
            t53 = *((uintptr_t *)&g_10668c78.a_0[0].p_480);
            ((struct o_1024afe0_v1032 *)loc_4)->f_10 = (uintptr_t)((struct o_1024a460_v353 *)esi);
            ((struct o_1024afe0_v1032 *)loc_4)->f_4 = (uint32_t)((uint32_t)t53 | 0x50080u);
            ((struct o_1024afe0_v1032 *)loc_4)->f_8 = 0xc0000u;
            *out_eax = (uintptr_t)((struct o_1024afe0_v1032 *)loc_4);
            *out_edx = (uintptr_t)(*((struct o_10245d50_v48 **)&g_10668c78.a_0[0].p_47c))->f_0;
            t54 = (uintptr_t)(*((struct o_10245d50_v48 **)&g_10668c78.a_0[0].p_47c));
            t55 = (*((struct o_10245d50_v48 **)&g_10668c78.a_0[0].p_47c))->f_0;
            t56 = XI_CALL_AT(-20, (uintptr_t)t55->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)t54, (uintptr_t)0u, 4u, (uintptr_t)t54, (uintptr_t)((struct o_1024afe0_v1032 *)loc_4), (uintptr_t)ebp, (uintptr_t)0u);
            t57 = (*out_ecx);
            t58 = (*out_edx);
            if (((int32_t)t56) < 0)
            {
                eax = t56;
                ecx = t57;
                edx = t58;
            }
            else
            {
            E_1024b294:;
                *out_eax = (uintptr_t)((struct o_1024afe0_v1054 *)ebp)->f_0;
                *out_edx = (uintptr_t)((struct o_1024afe0_v1054 *)ebp)->f_0->f_0;
                t59 = (uintptr_t)((struct o_1024afe0_v1054 *)ebp)->f_0;
                t60 = ((struct o_1024afe0_v1054 *)ebp)->f_0->f_0;
                t61 = XI_CALL_AT(-20, (uintptr_t)t60->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)(&((struct o_1024afe0_v1054 *)ebp)->p_4), (uintptr_t)0u, 3u, (uintptr_t)t59, (uintptr_t)(&g_1034185c), (uintptr_t)(&((struct o_1024afe0_v1054 *)ebp)->p_4));
                t62 = (*out_ecx);
                t63 = (*out_edx);
                if (((int32_t)t61) >= 0)
                {
                    eax = t61;
                    ecx = t62;
                    edx = t63;
                }
                else
                {
                    ecx = t62;
                    edx = t63;
                E_1024b2a9:;
                    if (((struct o_100013c0_t3 *)ebp)->f_0 == 0u)
                    {
                        eax = ((struct o_100013c0_t3 *)ebp)->f_0;
                    }
                    else
                    {
                        eax = ((struct o_100013c0_t3 *)ebp)->f_0;
                    E_1024b2b0:;
                        *out_eax = (uintptr_t)((struct o_100030c0_v5 **)eax);
                        *out_edx = edx;
                        t64 = *((struct o_100030c0_v5 **)eax);
                        t65 = XI_CALL_AT(-20, (uintptr_t)t64->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t64, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
                        t66 = (*out_ecx);
                        t67 = (*out_edx);
                        ((struct o_100013c0_t3 *)ebp)->f_0 = 0u;
                        eax = t65;
                        ecx = t66;
                        edx = t67;
                    }
                }
            }
        E_1024b2bd:;
            edi = loc_4;
        }
    E_1024b2c1:;
        *out_eax = eax;
        t68 = (uint32_t)(XI_AT(-28) operator_delete(esi, &pnx_callee_eax, out_ecx));
        t69 = (uint32_t)(*out_ecx);
        t70 = (*out_edx);
        eax = t68;
        ecx = t69;
        edx = t70;
    }
E_1024b2ca:;
    if (edi != 0)
    {
    E_1024b2ce:;
        (XI_AT(-28) operator_delete(edi, &pnx_callee_eax, out_ecx));
        t71 = (*out_edx);
        edx = t71;
    }
E_1024b2d7:;
    if (((struct o_100013c0_t3 *)ebp)->f_0 == 0u)
    {
        eax = ((struct o_100013c0_t3 *)ebp)->f_0;
        ecx = 0u;
        goto L_1024b443;
    }
E_1024b2e4:;
    if (((int32_t)((struct o_100446a0_v234 *)ebx)->f_14) < 0)
    {
        eax = ((struct o_100446a0_v234 *)ebx)->f_14;
        goto L_1024b31b;
    }
    eax = ((struct o_100446a0_v234 *)ebx)->f_14;
E_1024b2eb:;
    if (((int32_t)eax) >= 1024)
    {
        goto L_1024b31b;
    }
E_1024b2f2:;
    t72 = (uintptr_t)(*((struct o_1024afe0_v1111 **)&g_10668c78.a_0[0].p_444))->a_0[(int32_t)((uint32_t)eax)];
    ((struct o_1024afe0_v1104 *)ebp)->f_98 = t72;
    ((struct o_1024afe0_v1104 *)ebp)->f_88 = t72;
    ((struct o_1024afe0_v1104 *)ebp)->f_b0 = t72;
    t73 = ((struct o_100fe5f0_2 *)ebx)->f_14;
    t74 = *((struct o_1024afe0_v1111 **)&g_10668c78.a_0[0].p_444);
    t74->a_0[(int32_t)t73] = 0;
    eax = t73;
    edx = (uintptr_t)t74;
L_1024b32d:;
E_1024b32d:;
    if ((xi_fsw((double)(*((float *)&g_10668c78.a_0[0].p_474)), (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        eax = xi_fsw((double)(*((float *)&g_10668c78.a_0[0].p_474)), (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_1024b342:;
        d75 = xi_fr(pnx_fcw, ((double)((int32_t)((struct o_1000d660_0 *)ebx)->f_18)) * ((double)(*((float *)&g_10668c78.a_0[0].p_474))));
        xi_fpush(pnx_st, pnx_top, d75);
        t76 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        ((struct o_1024afe0_v1119 *)ebp)->f_98 = t76;
        ((struct o_1024afe0_v1119 *)ebp)->f_88 = t76;
        ((struct o_1024afe0_v1119 *)ebp)->f_b0 = t76;
        *(uint32_t *)&(*((float *)&g_10668c78.a_0[0].p_474)) = 0u;
    }
E_1024b36c:;
    esi = (uintptr_t)((struct o_1024afe0_v1125 *)ebx);
    edi = (uintptr_t)(&((struct o_1024afe0_v1126 *)ebp)->p_8);
    ecx = 0xcu;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t77 = ((struct o_1024afe0_v1125 *)ebx)->f_14;
    ((struct o_1024afe0_v1126 *)ebp)->f_94 = t77;
    t78 = ((struct o_1024afe0_v1125 *)ebx)->f_2c;
    ((struct o_1024afe0_v1126 *)ebp)->f_b8 = (uint8_t)((uint8_t)t78);
    ((struct o_1024afe0_v1126 *)ebp)->f_40 = (uintptr_t)((struct o_1024afe0_v1126 *)ebp);
    *out_eax = t77;
    *out_ecx = (((uint32_t)ecx) & 0xffffff00u) | t78;
    *out_edx = (uintptr_t)(&((struct o_1024afe0_v1126 *)ebp)->p_3c);
    t79 = XI_CALL_AT(-20, (uintptr_t)g_10329100, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)c_10247960, (uintptr_t)(&((struct o_1024afe0_v1126 *)ebp)->f_38), (uintptr_t)0u, (uintptr_t)(&((struct o_1024afe0_v1126 *)ebp)->p_3c));
    t80 = (uint32_t)(*out_ecx);
    t81 = (*out_edx);
    ((struct o_1024afe0_v1126 *)ebp)->f_38 = t79;
    ((struct o_1024afe0_v1126 *)ebp)->f_44 = t79;
    if (t79 == 0)
    {
        edx = t81;
    E_1024b3ba:;
        ((struct o_10046070_v371 *)ebp)->f_94 = 0xffffffffu;
    }
    else
    {
        eax = t79;
        ecx = t80;
        edx = t81;
    E_1024b3af:;
        *out_edx = edx;
        XI_CALL_AT(-20, (uintptr_t)g_10329210, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)1u);
        t82 = (*out_edx);
        edx = t82;
    }
E_1024b3c4:;
    ((struct o_1002dc10_v2434 *)ebp)->f_54 = 0u;
    q83 = (int64_t)cow_muls(0x88888889u, (uint32_t)arg3 * 0x32u);
    t84 = (uint32_t)(((int32_t)(((uint32_t)arg3 * 0x32u) + cow_qhi(q83))) >> 5u);
    t85 = t84 + (t84 >> 0x1fu);
    if ((t84 + (t84 >> 0x1fu)) == 0u)
    {
        eax = t84 >> 0x1fu;
        edx = t85;
        goto L_1024b428;
    }
    esi = t85;
E_1024b3f5:;
    t86 = g_103889f0.a_0_4[(int32_t)((uint32_t)arg2 & 0x7fu)];
    t87 = g_103889f4;
    ((struct o_1024afe0_v1176 *)ebp)->f_48 = (uint32_t)esi;
    t88 = xi_divs(((((uint32_t)t86 - (uint32_t)t87) << 0xcu) & 0xffff00ffu) | (((uint32_t)((uint8_t)(((((uint32_t)t86 - (uint32_t)t87) << 0xcu) >> 8u) | 8u))) << 8u), (uint32_t)esi);
    t89 = xi_mods(((((uint32_t)t86 - (uint32_t)t87) << 0xcu) & 0xffff00ffu) | (((uint32_t)((uint8_t)(((((uint32_t)t86 - (uint32_t)t87) << 0xcu) >> 8u) | 8u))) << 8u), (uint32_t)esi);
    ((struct o_1024afe0_v1176 *)ebp)->f_4c = (uint32_t)((uint32_t)t87 << 0xcu);
    ((struct o_1024afe0_v1176 *)ebp)->f_50 = t88;
    (XI_AT(-28) operator_delete(ebx, &pnx_callee_eax, out_ecx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1024b31b:;
E_1024b31b:;
    ((struct o_1024afe0_v1119 *)ebp)->f_98 = 0u;
    ((struct o_1024afe0_v1119 *)ebp)->f_88 = 0u;
    ((struct o_1024afe0_v1119 *)ebp)->f_b0 = 0u;
    goto L_1024b32d;
L_1024b428:;
E_1024b428:;
    t90 = g_103889f0.a_0_4[(int32_t)((uint32_t)arg2 & 0x7fu)];
    ((struct o_1024afe0_v1176 *)ebp)->f_50 = 0u;
    ((struct o_1024afe0_v1176 *)ebp)->f_48 = 1u;
    ((struct o_1024afe0_v1176 *)ebp)->f_4c = (uint32_t)((uint32_t)t90 << 0xcu);
    ecx = (uint32_t)t90 << 0xcu;
L_1024b443:;
E_1024b443:;
    (XI_AT(-28) operator_delete(ebx, &pnx_callee_eax, out_ecx));
L_1024b44f:;
E_1024b44f:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define bgm_stream_stop_and_free(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32) (XI_SP(a22) bgm_stream_stop_and_free(((a0) == 0x1024aff6u ? 1u : (a0) == 0x1024b022u ? 2u : (a0) == 0x1024b036u ? 3u : (a0) == 0x1024b04cu ? 4u : (a0) == 0x1024b067u ? 5u : (a0) == 0x1024b07eu ? 6u : (a0) == 0x1024b083u ? 7u : (a0) == 0x1024b08cu ? 8u : (a0) == 0x1024b093u ? 9u : (a0) == 0x1024b0c2u ? 10u : (a0) == 0x1024b0c7u ? 11u : (a0) == 0x1024b0cau ? 12u : (a0) == 0x1024b0d8u ? 13u : (a0) == 0x1024b0e1u ? 14u : (a0) == 0x1024b0ecu ? 15u : (a0) == 0x1024b0f6u ? 16u : (a0) == 0x1024b0feu ? 17u : (a0) == 0x1024b103u ? 18u : (a0) == 0x1024b109u ? 19u : (a0) == 0x1024b110u ? 20u : (a0) == 0x1024b121u ? 21u : (a0) == 0x1024b130u ? 22u : (a0) == 0x1024b136u ? 23u : (a0) == 0x1024b146u ? 24u : (a0) == 0x1024b157u ? 25u : (a0) == 0x1024b15eu ? 26u : (a0) == 0x1024b16bu ? 27u : (a0) == 0x1024b178u ? 28u : (a0) == 0x1024b17fu ? 29u : (a0) == 0x1024b18cu ? 30u : (a0) == 0x1024b1bcu ? 31u : (a0) == 0x1024b1c4u ? 32u : (a0) == 0x1024b1d0u ? 33u : (a0) == 0x1024b1dau ? 34u : (a0) == 0x1024b294u ? 35u : (a0) == 0x1024b2a9u ? 36u : (a0) == 0x1024b2b0u ? 37u : (a0) == 0x1024b2bdu ? 38u : (a0) == 0x1024b2c1u ? 39u : (a0) == 0x1024b2cau ? 40u : (a0) == 0x1024b2ceu ? 41u : (a0) == 0x1024b2d7u ? 42u : (a0) == 0x1024b2e4u ? 43u : (a0) == 0x1024b2ebu ? 44u : (a0) == 0x1024b2f2u ? 45u : (a0) == 0x1024b31bu ? 46u : (a0) == 0x1024b32du ? 47u : (a0) == 0x1024b342u ? 48u : (a0) == 0x1024b36cu ? 49u : (a0) == 0x1024b3afu ? 50u : (a0) == 0x1024b3bau ? 51u : (a0) == 0x1024b3c4u ? 52u : (a0) == 0x1024b3f5u ? 53u : (a0) == 0x1024b428u ? 54u : (a0) == 0x1024b443u ? 55u : (a0) == 0x1024b44fu ? 56u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (a16), (a17), (a18), (a19), (a20), (a21), (a23), (a24), (a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29), (uintptr_t *)(uintptr_t)(a30), (uintptr_t *)(uintptr_t)(a31), (uintptr_t *)(uintptr_t)(a32)))
