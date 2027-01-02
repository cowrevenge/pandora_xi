/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10064910 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "script_preprocess_skip_comments_and_includes_10064910.h"
#include "fn_1006b650_1006b650.h"
#include "fn_1006b6b0_1006b6b0.h"
#include "gcPMsgDbg_ScanMessageCB_read_members_helper_10068050.h"
#include "gcPMsgDbg_do_fgets_1006b850.h"
#include "script_do_script_define_get_float_10065a10.h"
#include "script_file_stack_pop_10064870.h"
#include "script_file_stack_push_100647c0.h"
#include "script_line_buffer_clear_1006b4e0.h"
#include "script_line_buffer_set_1006b520.h"
#include "script_preprocess_file_noop_helper_1006b4f0.h"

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
uint32_t script_preprocess_skip_comments_and_includes(uint32_t pnx_entry, struct o_10064910_1 *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_10064910_14 *machine_ebp, uintptr_t machine_ebx, struct o_10064910_1 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_128 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(uint32_t *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_10064910_v1029 **)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_100647c0_v15 **)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_100642b0_3 *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_128;
    struct o_10005a40_v6146 l_124;
    struct o_10005a40_v6732 l_120;
    struct o_10005a40_v6732 l_11c;
    struct o_10005a40_v6732 l_118;
    struct o_10005a40_v6732 l_114;
    uint32_t l_110;
    struct o_10064910_v1029 *l_10c;
    struct o_10005a40_v6146 l_108;
    struct o_100647c0_v15 *l_104;
    struct o_100642b0_3 l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_104;
    uintptr_t loc_108;
    uintptr_t loc_10c;
    uint32_t loc_110;
    uintptr_t loc_114;
    uintptr_t loc_118;
    uintptr_t loc_11c;
    uintptr_t loc_120;
    uintptr_t loc_124;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    struct o_100647c0_v15 *t1;
    struct o_10064910_v794 *t10;
    uintptr_t t11;
    struct o_10064910_v794 *t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_100642b0_3 *t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_100642b0_v189 *t22;
    uintptr_t t23;
    uintptr_t t24;
    struct o_100642b0_2 *t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    struct o_10064910_v1029 *t29;
    uintptr_t t3;
    struct x_menu_conf1 *t30;
    uintptr_t t31;
    uint32_t t32;
    struct o_100642b0_v189 *t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    struct o_100642b0_v189 *t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uint32_t t46;
    uintptr_t t47;
    struct o_100642b0_v189 *t48;
    uintptr_t t49;
    uintptr_t t5;
    struct o_100642b0_v189 *t50;
    uintptr_t t51;
    struct o_10064910_v794 *t52;
    uintptr_t t53;
    uintptr_t t54;
    struct o_10064910_v1029 *t55;
    uintptr_t t56;
    uint32_t t57;
    uintptr_t t58;
    uint32_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uint32_t t61;
    uintptr_t t62;
    uint32_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uint32_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uint32_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    struct o_100642b0_v189 *t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_120 = l_120.f_0;
            loc_11c = l_11c.f_0;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_10c = (uintptr_t)l_10c;
            goto E_10064930;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_120 = l_120.f_0;
            loc_11c = l_11c.f_0;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_10c = (uintptr_t)l_10c;
            loc_104 = (uintptr_t)l_104;
            goto E_1006493f;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1006494b;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_120 = l_120.f_0;
            loc_11c = l_11c.f_0;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110;
            loc_10c = (uintptr_t)l_10c;
            loc_104 = (uintptr_t)l_104;
            goto E_10064960;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1006496e;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_108 = l_108.f_0;
            goto E_10064987;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_108 = l_108.f_0;
            goto E_10064997;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_108 = l_108.f_0;
            goto E_1006499f;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_110 = l_110;
            loc_108 = l_108.f_0;
            goto E_100649a1;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_110 = l_110;
            loc_108 = l_108.f_0;
            goto E_100649a9;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100649ba;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100649c8;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100649d6;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100649df;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100649e4;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100649ea;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100649f2;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100649f4;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            goto E_100649f7;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            goto E_100649fd;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            goto E_10064a0a;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            goto E_10064a25;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            goto E_10064a2a;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            goto E_10064a30;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            goto E_10064a33;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064a4f;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            goto E_10064a65;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064a7c;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_110 = l_110;
            goto E_10064a84;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_110 = l_110;
            goto E_10064a8d;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_110 = l_110;
            goto E_10064a90;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064aa5;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064aaf;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_110 = l_110;
            goto E_10064ab1;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064abe;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064acc;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064adb;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064add;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_110 = l_110;
            goto E_10064ae7;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064af4;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064b02;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064b11;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064b13;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_110 = l_110;
            loc_108 = l_108.f_0;
            goto E_10064b1b;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_110 = l_110;
            loc_108 = l_108.f_0;
            goto E_10064b28;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            goto E_10064b35;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064b51;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064b6a;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064b77;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064b85;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064bb6;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064bcc;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064bdc;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10064bfb;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            loc_108 = l_108.f_0;
            goto E_10064c16;
        default:
            break;
    }
    l_114.f_0 = in_ebx;
    l_118.f_0 = in_ebp;
    l_11c.f_0 = in_esi;
    l_120.f_0 = in_edi;
    l_10c = (struct o_10064910_v1029 *)self;
    l_110 = 0u;
    if (self->f_22c == 0)
    {
        eax = self->f_22c;
        edx = in_edx;
        loc_114 = in_ebx;
        loc_118 = in_ebp;
        loc_11c = in_esi;
        loc_120 = in_edi;
        goto L_10064960;
    }
    eax = self->f_22c;
    edx = in_edx;
    loc_114 = in_ebx;
    loc_118 = in_ebp;
    loc_11c = in_esi;
    loc_120 = in_edi;
    loc_10c = (uintptr_t)self;
L_10064930:;
E_10064930:;
    t1 = (struct o_100647c0_v15 *)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x22c, 0x248) + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8)));
    l_104 = t1;
    if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x22c, 0x248) + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8))) == 0)
    {
        goto L_10064960;
    }
    esi = (uintptr_t)t1;
    loc_104 = (uintptr_t)t1;
E_1006493f:;
    l_124.f_0 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t2 = ((XI_AT(-296) gcPMsgDbg_do_fgets((struct o_1006b850_0 *)((struct o_100647c0_v15 *)esi), 0, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t3 = (*out_edx);
    if (t2 != 0)
    {
        edx = t3;
        goto L_1006496e;
    }
    eax = t2;
    edx = t3;
E_1006494b:;
    *out_ebx = 0u;
    ((XI_AT(-292) script_file_stack_pop((struct o_10064870_0 *)self, (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    t4 = (*out_edx);
    l_110 = 0u;
    if (self->f_22c != 0)
    {
        eax = self->f_22c;
        edx = t4;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_11c = l_11c.f_0;
        loc_120 = l_120.f_0;
        loc_10c = (uintptr_t)l_10c;
        goto L_10064930;
    }
    eax = self->f_22c;
    edx = t4;
    loc_114 = l_114.f_0;
    loc_118 = l_118.f_0;
    loc_11c = l_11c.f_0;
    loc_120 = l_120.f_0;
L_10064960:;
E_10064960:;
    *out_ebx = loc_114;
    *out_esi = loc_11c;
    *out_edi = loc_120;
    *out_ebp = loc_118;
    *out_edx = edx;
    return 0xffffffffu;
L_1006496e:;
E_1006496e:;
    t5 = ((struct o_10064910_v754 *)esi)->f_4;
    l_124.f_0 = t5;
    *out_eax = t5;
    t6 = gcPMsgDbg_ScanMessageCB_shared_step_a(-296, (uintptr_t)(&self->a_330[0]), t5, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi));
    t7 = (*out_edx);
    l_108.f_0 = t6;
    if (t6 != 0)
    {
        eax = t6;
        edx = t7;
        loc_108 = t6;
        goto L_10064997;
    }
    edx = t7;
L_10064987:;
E_10064987:;
    *out_ebx = l_114.f_0;
    *out_esi = l_11c.f_0;
    *out_edi = l_120.f_0;
    *out_ebp = l_118.f_0;
    *out_edx = edx;
    return 1u;
L_10064997:;
E_10064997:;
    if (((int32_t)eax) <= 0)
    {
        goto L_10064c16;
    }
E_1006499f:;
    ebx = 0u;
    ebp = (uintptr_t)(&self->a_330[0]);
    edi = (uintptr_t)self;
    loc_110 = l_110;
L_100649a9:;
E_100649a9:;
    l_124.f_0 = ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)((struct o_10064910_14 *)ebp), ebx, &pnx_callee_eax), ((struct o_100642b0_v189 *)pnx_callee_eax));
    }
    t9 = (*out_edx);
    if (t8->f_0_1 != 0x2fu)
    {
        eax = (uintptr_t)t8;
        edx = t9;
        goto L_10064a4f;
    }
    eax = (uintptr_t)t8;
    edx = t9;
E_100649ba:;
    l_124.f_0 = ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t10 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)((struct o_10064910_14 *)ebp), ebx, &pnx_callee_eax), ((struct o_10064910_v794 *)pnx_callee_eax));
    }
    t11 = (*out_edx);
    if (t10->f_1_1 == 0x2fu)
    {
        edx = t11;
        goto L_10064987;
    }
    eax = (uintptr_t)t10;
    edx = t11;
E_100649c8:;
    l_124.f_0 = ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t12 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)((struct o_10064910_14 *)ebp), ebx, &pnx_callee_eax), ((struct o_10064910_v794 *)pnx_callee_eax));
    }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12->f_1_1 != 0x2au)
    {
        eax = (uintptr_t)t12;
        edx = t14;
        goto L_10064a4f;
    }
    ecx = t13;
    edx = t14;
E_100649d6:;
    if (((struct o_10064440_0 *)((struct o_10064910_v815 *)esi)->f_4)->f_0_1 == 0u)
    {
        eax = ((struct o_10064910_v815 *)esi)->f_4;
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10064440_0 *)((struct o_10064910_v815 *)esi)->f_4)->f_0_1;
        goto L_100649f7;
    }
    eax = ((struct o_10064910_v815 *)esi)->f_4;
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10064440_0 *)((struct o_10064910_v815 *)esi)->f_4)->f_0_1;
L_100649df:;
E_100649df:;
    if (((uint8_t)ecx) != 0x2fu)
    {
        goto L_100649ea;
    }
E_100649e4:;
    if (((struct o_10064910_v794 *)eax)->f_1_1 == 0x2au)
    {
        goto L_100649f4;
    }
L_100649ea:;
E_100649ea:;
    if (((struct o_10064910_v824 *)eax)[1].f_0 != 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10064910_v824 *)eax)[1].f_0;
        eax = (uintptr_t)((((struct o_10064910_v824 *)eax) + (1)));
        goto L_100649df;
    }
    eax = (uintptr_t)((((struct o_10064910_v824 *)eax) + (1)));
E_100649f2:;
L_100649fd:;
E_100649fd:;
    l_124.f_0 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t15 = ((XI_AT(-296) gcPMsgDbg_do_fgets((struct o_1006b850_0 *)((struct o_100647c0_v15 *)esi), 0, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), ((struct o_100642b0_3 *)pnx_callee_eax));
    }
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if (t15 != 0)
    {
        eax = (uintptr_t)t15;
        ecx = t16;
        edx = t17;
        goto L_100649f7;
    }
    eax = (uintptr_t)t15;
    ecx = t16;
    edx = t17;
E_10064a0a:;
    l_124.f_0 = (uintptr_t)(&g_10353b54);
    *out_ebx = ebx;
    *out_eax = eax;
    {
        l_120.f_0 = l_120.f_0;
        t18 = ((uint32_t)fn_10313cef(-296, ecx, (uintptr_t)(&g_10353b54), (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_10353b54)));
    }
    t19 = (uint32_t)(*out_edx);
    *out_ebx = l_114.f_0;
    *out_esi = l_11c.f_0;
    *out_edi = l_120.f_0;
    *out_ebp = l_118.f_0;
    *out_edx = t19;
    return 0xffffffffu;
L_100649a1:;
E_100649a1:;
    esi = (uintptr_t)l_104;
    edi = (uintptr_t)l_10c;
    goto L_100649a9;
L_100649f4:;
E_100649f4:;
    eax = (uint32_t)eax + 2u;
L_100649f7:;
E_100649f7:;
    if (((struct o_100642b0_v189 *)eax)->f_0_1 != 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100642b0_v189 *)eax)->f_0_1;
        goto L_10064a25;
    }
    goto L_100649fd;
L_10064a25:;
E_10064a25:;
    if (((uint8_t)ecx) != 0x2au)
    {
        goto L_10064a30;
    }
E_10064a2a:;
    if (((struct o_10064910_v794 *)eax)->f_1_1 == 0x2fu)
    {
        goto L_10064a33;
    }
L_10064a30:;
E_10064a30:;
    eax = (uint32_t)eax + 1u;
    goto L_100649f7;
L_10064a33:;
E_10064a33:;
    l_124.f_0 = (uint32_t)((uint32_t)eax + 2u);
    *out_eax = (uint32_t)eax + 2u;
    t20 = gcPMsgDbg_ScanMessageCB_shared_step_a(-296, (uintptr_t)(&((struct o_10064910_v869 *)edi)->a_330[0]), (uint32_t)eax + 2u, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi));
    t21 = (*out_edx);
    l_108.f_0 = t20;
    edx = t21;
    ebx = 0u;
    ebp = (uintptr_t)(&((struct o_10064910_v869 *)edi)->a_330[0]);
    loc_108 = t20;
    loc_110 = l_110;
L_10064b1b:;
E_10064b1b:;
    if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)loc_108))
    {
        eax = loc_108;
        ebx = (uint32_t)ebx + 1u;
        goto L_100649a1;
    }
E_10064b28:;
    *out_ebx = l_114.f_0;
    *out_esi = l_11c.f_0;
    *out_edi = l_120.f_0;
    *out_ebp = l_118.f_0;
    *out_edx = edx;
    return 0u;
L_10064a4f:;
E_10064a4f:;
    l_124.f_0 = ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t22 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)((struct o_10064910_14 *)ebp), ebx, &pnx_callee_eax), ((struct o_100642b0_v189 *)pnx_callee_eax));
    }
    t23 = (*out_ecx);
    t24 = (*out_edx);
    l_124.f_0 = ebx;
    if (t22->f_0_1 == 0x23u)
    {
        eax = (uintptr_t)t22;
        ecx = (uintptr_t)((struct o_10064910_14 *)ebp);
        edx = t24;
        loc_124 = ebx;
        goto L_10064b35;
    }
    eax = (uintptr_t)t22;
    ecx = (uintptr_t)((struct o_10064910_14 *)ebp);
    edx = t24;
    loc_124 = ebx;
E_10064a65:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t25 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)((struct o_10064910_22 *)ecx), loc_124, &pnx_callee_eax), ((struct o_100642b0_2 *)pnx_callee_eax));
    }
    t26 = (*out_edx);
    esi = (uintptr_t)t25;
    edi = (uintptr_t)(&g_10353b4c);
    ecx = 5u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = ((struct o_100642b0_v189 *)esi)->f_0_1;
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
        edx = t26;
        loc_110 = l_110;
    }
    else
    {
        edx = t26;
    E_10064a7c:;
        l_110 = 1u;
        loc_110 = 1u;
    }
E_10064a84:;
    if (loc_110 == 1u)
    {
        eax = loc_110 - 1u;
        ecx = (uintptr_t)((struct o_10064910_14 *)ebp);
    E_10064ae7:;
        l_124.f_0 = ebx;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t39 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)((struct o_10064910_22 *)ecx), ebx, &pnx_callee_eax), ((struct o_100642b0_v189 *)pnx_callee_eax));
        }
        t40 = (*out_edx);
        if (t39->f_0_1 == 0u)
        {
            edx = t40;
            loc_108 = l_108.f_0;
            loc_110 = l_110;
            goto L_10064b1b;
        }
        eax = (uintptr_t)t39;
        edx = t40;
        esi = 0u;
    L_10064af4:;
    E_10064af4:;
        l_124.f_0 = ebx;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t41 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)((struct o_10064910_14 *)ebp), ebx, &pnx_callee_eax), pnx_callee_eax);
        }
        t42 = (*out_edx);
        if ((*(uint8_t *)(esi + t41)) == 0x7bu)
        {
            edx = t42;
            goto L_10064b13;
        }
        eax = t41;
        edx = t42;
    E_10064b02:;
        l_124.f_0 = ebx;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t43 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)((struct o_10064910_14 *)ebp), ebx, &pnx_callee_eax), pnx_callee_eax);
        }
        t44 = (*out_edx);
        if ((*(uint8_t *)(esi + t43 + 1)) != 0u)
        {
            eax = t43;
            edx = t44;
            esi = (uint32_t)esi + 1u;
            goto L_10064af4;
        }
        edx = t44;
    E_10064b11:;
        loc_108 = l_108.f_0;
        loc_110 = l_110;
    }
    else
    {
        eax = loc_110 - 1u;
        ecx = (uintptr_t)((struct o_10064910_14 *)ebp);
    E_10064a8d:;
        if (eax == 1u)
        {
            eax = (uint32_t)eax - 1u;
        E_10064ab1:;
            l_124.f_0 = ebx;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t33 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)((struct o_10064910_22 *)ecx), ebx, &pnx_callee_eax), ((struct o_100642b0_v189 *)pnx_callee_eax));
            }
            t34 = (*out_edx);
            if (t33->f_0_1 == 0u)
            {
                edx = t34;
                loc_108 = l_108.f_0;
                loc_110 = l_110;
                goto L_10064b1b;
            }
            eax = (uintptr_t)t33;
            edx = t34;
            esi = 0u;
        L_10064abe:;
        E_10064abe:;
            l_124.f_0 = ebx;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t35 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)((struct o_10064910_14 *)ebp), ebx, &pnx_callee_eax), pnx_callee_eax);
            }
            t36 = (*out_edx);
            if ((*(uint8_t *)(esi + t35)) == 0x7du)
            {
                edx = t36;
                goto L_10064add;
            }
            eax = t35;
            edx = t36;
        E_10064acc:;
            l_124.f_0 = ebx;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t37 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)((struct o_10064910_14 *)ebp), ebx, &pnx_callee_eax), pnx_callee_eax);
            }
            t38 = (*out_edx);
            if ((*(uint8_t *)(esi + t37 + 1)) != 0u)
            {
                eax = t37;
                edx = t38;
                esi = (uint32_t)esi + 1u;
                goto L_10064abe;
            }
            edx = t38;
        E_10064adb:;
            loc_108 = l_108.f_0;
            loc_110 = l_110;
        }
        else
        {
            eax = (uint32_t)eax - 1u;
        E_10064a90:;
            l_124.f_0 = 0u;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t27 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)((struct o_10064910_22 *)ecx), 0u, &pnx_callee_eax), pnx_callee_eax);
            }
            t28 = (*out_edx);
            l_124.f_0 = t27;
            *out_ebx = ebx;
            t29 = l_10c;
            t30 = (XI_AT(-296) script_do_script_define_get_float((uintptr_t)t29, t27, (*out_ebp), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
            t31 = (*out_ecx);
            eax = (uintptr_t)t30;
            ecx = t31;
            edx = (uintptr_t)(&l_100);
        L_10064aa5:;
        E_10064aa5:;
            t32 = *((uint8_t *)eax);
            *((uint8_t *)edx) = (uint8_t)((uint8_t)t32);
            if (((uint8_t)t32) != 0u)
            {
                eax = (uintptr_t)(((uint8_t *)eax) + (1));
                ecx = ((uint32_t)ecx & 0xffffff00u) | t32;
                edx = (uintptr_t)(((uint8_t *)edx) + (1));
                goto L_10064aa5;
            }
            edx = (uintptr_t)(((uint8_t *)edx) + (1));
        E_10064aaf:;
            loc_108 = l_108.f_0;
            loc_110 = l_110;
        }
    }
    goto L_10064b1b;
L_10064add:;
E_10064add:;
    l_110 = 0u;
    loc_108 = l_108.f_0;
    loc_110 = 0u;
    goto L_10064b1b;
L_10064b13:;
E_10064b13:;
    l_110 = 2u;
    loc_108 = l_108.f_0;
    loc_110 = 2u;
    goto L_10064b1b;
L_10064b35:;
E_10064b35:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t45 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)((struct o_10064910_22 *)ecx), loc_124, &pnx_callee_eax), pnx_callee_eax);
    }
    esi = (uint32_t)t45 + 1u;
    edi = (uintptr_t)(&g_10353b44);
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
        edx = 0u;
        goto L_10064987;
    }
    eax = t45;
E_10064b51:;
    *out_eax = eax;
    *out_edx = 0u;
    script_line_buffer_clear((struct o_100642b0_v189 *)(&l_100));
    t46 = 0u;
    t47 = (*out_edx);
    l_124.f_0 = (uint32_t)((uint32_t)ebx + 1u);
    *out_edx = t47;
    {
        pnx_callee_eax = (*out_eax);
        t48 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)((struct o_10064910_22 *)ebp), (uint32_t)ebx + 1u, &pnx_callee_eax), ((struct o_100642b0_v189 *)pnx_callee_eax));
    }
    t49 = (*out_edx);
    if (t48->f_0_1 == 0x2fu)
    {
        eax = (uintptr_t)t48;
        edx = t49;
        esi = (uint32_t)ebx + 1u;
        goto L_10064bb6;
    }
    eax = (uintptr_t)t48;
    edx = t49;
    esi = (uint32_t)ebx + 1u;
E_10064b6a:;
    l_124.f_0 = esi;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t50 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)((struct o_10064910_22 *)ebp), esi, &pnx_callee_eax), ((struct o_100642b0_v189 *)pnx_callee_eax));
    }
    t51 = (*out_edx);
    if (t50->f_0_1 == 0x5cu)
    {
        eax = (uintptr_t)t50;
        edx = t51;
        goto L_10064bb6;
    }
    eax = (uintptr_t)t50;
    edx = t51;
E_10064b77:;
    l_124.f_0 = esi;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t52 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)((struct o_10064910_22 *)ebp), esi, &pnx_callee_eax), ((struct o_10064910_v794 *)pnx_callee_eax));
    }
    t53 = (*out_edx);
    if (t52->f_1_1 == 0x3au)
    {
        eax = (uintptr_t)t52;
        edx = t53;
        goto L_10064bb6;
    }
    edx = t53;
E_10064b85:;
    t54 = (uintptr_t)(((unsigned char *)l_10c + XI_BY(0x12c, 0x144)));
    l_124.f_0 = t54;
    *out_eax = t54;
    t55 = l_10c;
    t56 = (script_line_buffer_set(&l_100, (struct o_100642b0_2 *)t54, edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t57 = (uint32_t)(*out_edx);
    *out_edx = t57;
    {
        pnx_callee_eax = (*out_eax);
        t58 = (fn_1006b650((struct o_1006b650_0 *)(&l_100), &pnx_callee_eax), pnx_callee_eax);
    }
    t59 = (uint32_t)(*out_edx);
    l_124.f_0 = esi;
    *out_edx = t59;
    {
        pnx_callee_eax = (*out_eax);
        t60 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)((struct o_10064910_22 *)ebp), esi, &pnx_callee_eax), pnx_callee_eax);
    }
    t61 = (uint32_t)(*out_edx);
    l_124.f_0 = t60;
    *out_edx = t61;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_ebx = (*out_ebx);
        t62 = (fn_1006b6b0((struct o_1006b6b0_0 *)(&l_100), t60, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx), pnx_callee_eax);
    }
    t63 = (uint32_t)(*out_edx);
    eax = t62;
    edx = t63;
    edi = (uintptr_t)t55;
L_10064bcc:;
E_10064bcc:;
    l_124.f_0 = (uintptr_t)(&l_100);
    *out_ebx = ebx;
    *out_eax = eax;
    t68 = (XI_AT(-296) script_file_stack_push((struct o_100647c0_0 *)((struct o_10064910_v1148 *)edi), (uintptr_t)(&l_100), (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx));
    t69 = (*out_ecx);
    t70 = (*out_edx);
    if (((uint8_t)t68) == 0u)
    {
        eax = t68;
        ecx = t69;
        goto L_10064bfb;
    }
    eax = t68;
    edx = t70;
E_10064bdc:;
    *out_eax = (uintptr_t)((struct o_100642b0_3 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_100642b0_3 *)(*out_eax));
        t71 = (XI_AT(-292) script_preprocess_skip_comments_and_includes(0u, (struct o_10064910_1 *)((struct o_10064910_v1168 *)edi), in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_10064910_14 *)(*out_ebp), (*out_ebx), (struct o_10064910_1 *)(*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t72 = (*out_edx);
    *out_edx = t72;
    script_preprocess_file_noop_helper();
    t73 = (*out_edx);
    *out_ebx = l_114.f_0;
    *out_esi = l_11c.f_0;
    *out_edi = l_120.f_0;
    *out_ebp = l_118.f_0;
    *out_edx = t73;
    return t71;
L_10064bb6:;
E_10064bb6:;
    l_124.f_0 = esi;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t64 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)((struct o_10064910_22 *)ebp), esi, &pnx_callee_eax), pnx_callee_eax);
    }
    t65 = (*out_edx);
    l_124.f_0 = t64;
    t66 = (script_line_buffer_set(&l_100, (struct o_100642b0_2 *)t64, t65, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t67 = (uint32_t)(*out_edx);
    eax = t66;
    edx = t67;
    edi = (uintptr_t)l_10c;
    goto L_10064bcc;
L_10064bfb:;
E_10064bfb:;
    l_124.f_0 = (uintptr_t)(&l_100);
    l_128.f_0 = (uintptr_t)(&g_10353b28);
    *out_ebx = ebx;
    *out_eax = eax;
    {
        l_124.f_0 = (uintptr_t)(&l_100);
        t74 = ((uint32_t)fn_10313cef(-300, ecx, (uintptr_t)(&g_10353b28), (*out_ebx), (*out_edi), (uintptr_t)(&l_100), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_10353b28)));
    }
    t75 = (uint32_t)(*out_edx);
    *out_edx = t75;
    script_preprocess_file_noop_helper();
    t76 = (uint32_t)(*out_edx);
    edx = t76;
L_10064c16:;
E_10064c16:;
    *out_ebx = l_114.f_0;
    *out_esi = l_11c.f_0;
    *out_edi = l_120.f_0;
    *out_ebp = l_118.f_0;
    *out_edx = edx;
    return 0u;
}

#undef gcPMsgDbg_ScanMessageCB_shared_step_a
#undef fn_10313cef
#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118
#undef l_11c
#undef l_120
#undef l_124
#undef l_128

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_preprocess_skip_comments_and_includes(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) (XI_SP(a18) script_preprocess_skip_comments_and_includes(((a0) == 0x10064930u ? 1u : (a0) == 0x1006493fu ? 2u : (a0) == 0x1006494bu ? 3u : (a0) == 0x10064960u ? 4u : (a0) == 0x1006496eu ? 5u : (a0) == 0x10064987u ? 6u : (a0) == 0x10064997u ? 7u : (a0) == 0x1006499fu ? 8u : (a0) == 0x100649a1u ? 9u : (a0) == 0x100649a9u ? 10u : (a0) == 0x100649bau ? 11u : (a0) == 0x100649c8u ? 12u : (a0) == 0x100649d6u ? 13u : (a0) == 0x100649dfu ? 14u : (a0) == 0x100649e4u ? 15u : (a0) == 0x100649eau ? 16u : (a0) == 0x100649f2u ? 17u : (a0) == 0x100649f4u ? 18u : (a0) == 0x100649f7u ? 19u : (a0) == 0x100649fdu ? 20u : (a0) == 0x10064a0au ? 21u : (a0) == 0x10064a25u ? 22u : (a0) == 0x10064a2au ? 23u : (a0) == 0x10064a30u ? 24u : (a0) == 0x10064a33u ? 25u : (a0) == 0x10064a4fu ? 26u : (a0) == 0x10064a65u ? 27u : (a0) == 0x10064a7cu ? 28u : (a0) == 0x10064a84u ? 29u : (a0) == 0x10064a8du ? 30u : (a0) == 0x10064a90u ? 31u : (a0) == 0x10064aa5u ? 32u : (a0) == 0x10064aafu ? 33u : (a0) == 0x10064ab1u ? 34u : (a0) == 0x10064abeu ? 35u : (a0) == 0x10064accu ? 36u : (a0) == 0x10064adbu ? 37u : (a0) == 0x10064addu ? 38u : (a0) == 0x10064ae7u ? 39u : (a0) == 0x10064af4u ? 40u : (a0) == 0x10064b02u ? 41u : (a0) == 0x10064b11u ? 42u : (a0) == 0x10064b13u ? 43u : (a0) == 0x10064b1bu ? 44u : (a0) == 0x10064b28u ? 45u : (a0) == 0x10064b35u ? 46u : (a0) == 0x10064b51u ? 47u : (a0) == 0x10064b6au ? 48u : (a0) == 0x10064b77u ? 49u : (a0) == 0x10064b85u ? 50u : (a0) == 0x10064bb6u ? 51u : (a0) == 0x10064bccu ? 52u : (a0) == 0x10064bdcu ? 53u : (a0) == 0x10064bfbu ? 54u : (a0) == 0x10064c16u ? 55u : 0u), (struct o_10064910_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (struct o_10064910_14 *)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (struct o_10064910_1 *)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25)))
