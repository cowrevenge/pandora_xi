/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c0c10 */
#define XI_TYPED
#include "XiFileImpl_XiFileImpl_copy_save_data_through_viewer_101c0c10.h"
#include "Allocator_Generic_10311bfb.h"
#include "TextInputFiles_SignalMember8_1019fab0.h"
#include "TextInputFiles_WaitEvent18At8_1019fa90.h"
#include "TextInputFiles_WaitThenHandleFileEvent_1019f960.h"
#include "XiFileImpl__convertToOpenMode_101c3fb0.h"
#include "fn_101c3e40_101c3e40.h"
#include "operator_delete_10311bf0.h"
#include "pol_viewer_api_slot_1438_10311875.h"
#include "pol_viewer_api_slot_143c_10311880.h"
#include "pol_viewer_api_slot_1440_1031188b.h"
#include "pol_viewer_api_slot_1448_103118a1.h"
#include "pol_viewer_api_slot_144c_103118ac.h"
#include "sqPlayOnlineGetDirectoryName_1030ff10.h"

/* not converted yet: XiFileImpl_XiFileImpl_debug_printf */
#ifdef XI_JUDGE32
#include "XiFileImpl_XiFileImpl_debug_printf_101c0bc0.h"
#ifdef XI_STACK
#define XiFileImpl_XiFileImpl_debug_printf(sp, a0, a1, a2, a4, a5, a6, ...) (XiFileImpl_XiFileImpl_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define XiFileImpl_XiFileImpl_debug_printf(sp, a0, a1, a2, a4, a5, a6, ...) (XiFileImpl_XiFileImpl_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void XiFileImpl_XiFileImpl_debug_printf(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define XiFileImpl_XiFileImpl_debug_printf(sp, ...) (XiFileImpl_XiFileImpl_debug_printf)(__VA_ARGS__)
#endif
uintptr_t XiFileImpl_XiFileImpl_copy_save_data_through_viewer(uint32_t pnx_entry, struct o_101c0a40_1 *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg1, struct x_menu_conf1 *arg2, uintptr_t arg3, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_101c0a40_1 *machine_ebp, uint32_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_358 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-856)))
#define l_354 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-852)))
#define l_350 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-848)))
#define l_34c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-844)))
#define l_348 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-840)))
#define l_344 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-836)))
#define l_340 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-832)))
#define l_33c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-828)))
#define l_338 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-824)))
#define l_334 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-820)))
#define l_330 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-816)))
#define l_32c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-812)))
#define l_328 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-808)))
#define l_324 (*(struct o_101beca0_0 *)(uintptr_t)(xi_my + (-804)))
#define l_200 (*(struct o_1008db40_v732 *)(uintptr_t)(xi_my + (-512)))
#else
    struct o_10005a40_v6732 l_358;
    struct o_10005a40_v6732 l_354;
    struct o_10005a40_v6732 l_350;
    struct o_10005a40_v6732 l_34c;
    struct o_10005a40_v6732 l_348;
    struct o_10005a40_v6732 l_344;
    struct o_10005a40_v6732 l_340;
    struct o_10005a40_v6732 l_33c;
    struct o_10005a40_v6732 l_338;
    struct o_10005a40_v6732 l_334;
    struct o_100013c0_t3 l_330;
    struct o_10005a40_v6146 l_32c;
    struct o_10005a40_v6732 l_328;
    struct o_101beca0_0 l_324;
    struct o_1008db40_v732 l_200;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_328;
    uintptr_t loc_32c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    void *t14;
    uint32_t t15;
    void *t16;
    uintptr_t t17;
    uintptr_t t18;
    void *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    void *t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c0c75;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c0c7f;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c0c8a;
        case 4:
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c0c9f;
        case 5:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c0ca4;
        case 6:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_328 = l_328.f_0;
            goto E_101c0ca6;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_328 = l_328.f_0;
            goto E_101c0caf;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c0cb9;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c0cc6;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c0cd5;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c0ceb;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c0d01;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c0d13;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c0d1e;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c0d25;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_32c = l_32c.f_0;
            goto E_101c0d2e;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c0d34;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_32c = l_32c.f_0;
            goto E_101c0d3f;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c0d4a;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c0d56;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c0d5e;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c0d76;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c0d7e;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c0d84;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c0da3;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c0daa;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c0dcf;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c0de5;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c0df8;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c0dfc;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c0e00;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c0e04;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c0e0a;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c0e0d;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c0e1c;
        default:
            break;
    }
    l_330.f_0 = in_ebx;
    l_334.f_0 = in_ebp;
    l_338.f_0 = in_esi;
    l_33c.f_0 = in_edi;
    l_324.a_0[0].f_0 = (uintptr_t)c_10337200;
    ((struct o_100013c0_t3 *)&l_324.a_0[0].f_4)->f_0 = 0u;
    edi = (uintptr_t)(((struct o_10001520_v178 *)&l_324.a_0[0].p_8));
    eax = 0u;
    ecx = 0x40u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *(&l_324.a_0[0].f_108) = 0u;
    l_340.f_0 = arg1;
    *(&l_324.a_0[0].f_10c) = 0u;
    *(&l_324.a_0[0].f_110) = 0u;
    *(&l_324.a_0[0].f_114) = 0u;
    *(&l_324.a_0[0].f_118) = 0u;
    *(&l_324.a_0[0].f_11c) = 0u;
    *(&l_324.a_0[0].f_120) = 0u;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    t1 = pol_viewer_api_slot_1438((void *)(*out_ecx), (*out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_101c0c75:;
    l_344.f_0 = arg1;
    l_32c.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t4 = pol_viewer_api_slot_1438(((void *)(*out_ecx)), (*out_edx));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_101c0c7f:;
    if (eax == 0)
    {
        goto L_101c0e1c;
    }
E_101c0c8a:;
    l_328.f_0 = arg4;
    if (((int32_t)((uint32_t)arg4 & 0x80000007u)) >= 0)
    {
        ecx = (uint32_t)arg4 & 0x80000007u;
        zf = ((uint32_t)arg4 & 0x80000007u) == 0u;
    }
    else
    {
    E_101c0c9f:;
        ecx = ((((uint32_t)arg4 & 0x80000007u) - 1u) | 0xfffffff8u) + 1u;
        zf = (((((uint32_t)arg4 & 0x80000007u) - 1u) | 0xfffffff8u) + 1u) == 0u;
    }
E_101c0ca4:;
    if (zf)
    {
        loc_328 = arg4;
    }
    else
    {
    E_101c0ca6:;
        t6 = ((uint32_t)arg4 - (uint32_t)ecx) + 8u;
        l_328.f_0 = t6;
        loc_328 = t6;
    }
E_101c0caf:;
    l_340.f_0 = loc_328;
    *out_eax = loc_328;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t7 = pol_viewer_api_slot_144c(((void *)(*out_ecx)), (*out_edx));
    t8 = (uintptr_t)((void *)(*out_ecx));
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_101c0cb9:;
    if (((int32_t)eax) < 0)
    {
        goto L_101c0e1c;
    }
    ebx = eax;
E_101c0cc6:;
    if (arg2 == 0)
    {
        goto L_101c0e1c;
    }
E_101c0cd5:;
    edi = (uintptr_t)arg2;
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
    if (((~((uint32_t)ecx)) - 1u) >= 0xffu)
    {
        goto L_101c0e1c;
    }
E_101c0ceb:;
    l_340.f_0 = 1u;
    l_344.f_0 = 0x1ffu;
    l_348.f_0 = (uintptr_t)(&l_200);
    l_34c.f_0 = 0x24u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_200);
    t10 = sqPlayOnlineGetDirectoryName((void *)((struct o_1008db40_v732 *)(*out_ecx)), (*out_edx));
    t11 = (uintptr_t)((struct o_1008db40_v732 *)(*out_ecx));
    eax = t10;
    ecx = t11;
E_101c0d01:;
    l_340.f_0 = 0u;
    l_344.f_0 = (uintptr_t)(&l_200);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_200);
    t12 = XI_CALL_AT(-828, (uintptr_t)g_10329208, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&l_200), (uintptr_t)0u);
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_101c0d13:;
    *out_eax = eax;
    t14 = self->f_1f0;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)t14;
        *out_edx = edx;
        t15 = (TextInputFiles_WaitEvent18At8(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t16 = ((void *)(*out_ecx));
    t17 = (*out_edx);
    eax = t15;
    ecx = (uintptr_t)t16;
    edx = t17;
E_101c0d1e:;
    l_340.f_0 = 0u;
    l_344.f_0 = ebx;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t18 = pol_viewer_api_slot_1440(((void *)(*out_ecx)), (*out_edx));
    t19 = ((void *)(*out_ecx));
    t20 = (*out_edx);
    eax = t18;
    ecx = (uintptr_t)t19;
    edx = t20;
E_101c0d25:;
    if (((int32_t)eax) < 0)
    {
        esi = eax;
        loc_32c = l_32c.f_0;
        goto L_101c0d3f;
    }
    esi = eax;
L_101c0d2e:;
E_101c0d2e:;
    l_340.f_0 = esi;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t21 = pol_viewer_api_slot_143c(((void *)(*out_ecx)), (*out_edx));
    t22 = ((void *)(*out_ecx));
    t23 = (*out_edx);
    eax = t21;
    ecx = (uintptr_t)t22;
    edx = t23;
E_101c0d34:;
    l_32c.f_0 = eax;
    if (eax == 0)
    {
        goto L_101c0d2e;
    }
    loc_32c = eax;
L_101c0d3f:;
E_101c0d3f:;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self->f_1f0;
        *out_edx = edx;
        (TextInputFiles_SignalMember8(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t24 = (*out_edx);
    edx = t24;
E_101c0d4a:;
    if (((int32_t)l_32c.f_0) < 0)
    {
        eax = l_32c.f_0;
        goto L_101c0e1c;
    }
    eax = l_32c.f_0;
E_101c0d56:;
    if (((int32_t)esi) < 0)
    {
        goto L_101c0e1c;
    }
E_101c0d5e:;
    l_340.f_0 = 1u;
    l_344.f_0 = (uintptr_t)(((struct o_10001520_v178 *)&l_324.a_0[0].p_8));
    l_348.f_0 = 0x24u;
    l_34c.f_0 = arg1;
    *out_ebx = ebx;
    *out_eax = (uintptr_t)(((struct o_10001520_v178 *)&l_324.a_0[0].p_8));
    *out_ecx = (uintptr_t)self;
    *out_edx = edx;
    t25 = (XI_AT(-848) fn_101c3e40(0u, 1u, arg1, 0x24u, (uintptr_t)(((struct o_10001520_v178 *)&l_324.a_0[0].p_8)), (uint32_t)(*out_ebp), (*out_edx), (uint32_t)(*out_esi), out_ecx));
    t26 = (uint32_t)(*out_ecx);
    t27 = (*out_edx);
    eax = t25;
    ecx = t26;
    edx = t27;
E_101c0d76:;
    if (((int32_t)eax) < 0)
    {
        goto L_101c0e1c;
    }
E_101c0d7e:;
    l_340.f_0 = ebx;
    *out_eax = eax;
    {
        l_33c.f_0 = l_33c.f_0;
        l_338.f_0 = l_338.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t28 = (uint32_t)(XI_AT(-836) Allocator_Generic(XI_ROOM(ebx), &pnx_callee_eax, out_ecx, out_edx));
    }
    eax = t28;
E_101c0d84:;
    l_344.f_0 = arg1;
    l_348.f_0 = (uintptr_t)arg2;
    l_34c.f_0 = ebx;
    l_350.f_0 = eax;
    t29 = l_328.f_0;
    l_354.f_0 = t29;
    l_358.f_0 = arg3;
    *out_eax = arg3;
    *out_ecx = (uintptr_t)arg2;
    *out_edx = t29;
    t30 = pol_viewer_api_slot_1448((void *)((struct x_menu_conf1 *)(*out_ecx)), (*out_edx));
    t31 = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
    t32 = (*out_edx);
    ecx = t31;
    edx = t32;
    esi = eax;
    eax = t30;
E_101c0da3:;
    if (((int32_t)eax) < 0)
    {
    E_101c0dfc:;
        edi = l_32c.f_0;
    }
    else
    {
    E_101c0daa:;
        ((struct o_100013c0_t3 *)&l_324.a_0[0].f_4)->f_0 = 3u;
        l_340.f_0 = arg5;
        *(&l_324.a_0[0].f_10c) = esi;
        *(&l_324.a_0[0].f_110) = ebx;
        *out_eax = eax;
        *out_ecx = (uintptr_t)self;
        {
            pnx_callee_eax = (*out_eax);
            t33 = (XiFileImpl__convertToOpenMode(arg5, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t34 = (*out_ecx);
        eax = t33;
        ecx = t34;
    E_101c0dcf:;
        *(&l_324.a_0[0].f_114) = eax;
        l_340.f_0 = (uintptr_t)(((struct o_10001520_v178 *)&l_324.a_0[0].p_8));
        l_344.f_0 = (uintptr_t)(&g_1034f7e0);
        *out_ebx = ebx;
        *out_edx = (uintptr_t)(((struct o_10001520_v178 *)&l_324.a_0[0].p_8));
        {
            l_340.f_0 = (uintptr_t)(((struct o_10001520_v178 *)&l_324.a_0[0].p_8));
            *out_ecx = ecx;
            (XiFileImpl_XiFileImpl_debug_printf(-840, (uintptr_t)(&g_1034f7e0), (uint32_t)(*out_ebp), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_1034f7e0)), (uint32_t)pnx_callee_eax);
        }
        t35 = (uint32_t)(*out_edx);
        edx = t35;
    E_101c0de5:;
        l_340.f_0 = (uintptr_t)(&l_324);
        *out_eax = (uintptr_t)(&l_324);
        t36 = (uintptr_t)self->f_1f0;
        t37 = (XI_AT(-836) TextInputFiles_WaitThenHandleFileEvent_1019f960((struct o_100030c0_v5 *)t36, edx, (*out_ebx), (*out_esi), (*out_edi), (struct o_1019f960_5 *)(&l_324), in_df, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi));
        t38 = (*out_ecx);
        t39 = (*out_edx);
        eax = t37;
        ecx = t38;
        edx = t39;
    E_101c0df8:;
        edi = eax;
    }
E_101c0e00:;
    if (esi != 0)
    {
    E_101c0e04:;
        l_340.f_0 = esi;
        (XI_AT(-836) operator_delete(esi, &pnx_callee_eax, out_ecx));
    E_101c0e0a:;
    }
E_101c0e0d:;
    *out_ebx = l_330.f_0;
    *out_esi = l_338.f_0;
    *out_edi = l_33c.f_0;
    *out_ebp = l_334.f_0;
    return edi;
L_101c0e1c:;
E_101c0e1c:;
    *out_ebx = l_330.f_0;
    *out_esi = l_338.f_0;
    *out_edi = l_33c.f_0;
    *out_ebp = l_334.f_0;
    return 0xffffffffu;
}

#undef XiFileImpl_XiFileImpl_debug_printf
#undef l_200
#undef l_324
#undef l_328
#undef l_32c
#undef l_330
#undef l_334
#undef l_338
#undef l_33c
#undef l_340
#undef l_344
#undef l_348
#undef l_34c
#undef l_350
#undef l_354
#undef l_358

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl_XiFileImpl_copy_save_data_through_viewer(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30) ((uint32_t)(uintptr_t)(XI_SP(a23) XiFileImpl_XiFileImpl_copy_save_data_through_viewer(((a0) == 0x101c0c75u ? 1u : (a0) == 0x101c0c7fu ? 2u : (a0) == 0x101c0c8au ? 3u : (a0) == 0x101c0c9fu ? 4u : (a0) == 0x101c0ca4u ? 5u : (a0) == 0x101c0ca6u ? 6u : (a0) == 0x101c0cafu ? 7u : (a0) == 0x101c0cb9u ? 8u : (a0) == 0x101c0cc6u ? 9u : (a0) == 0x101c0cd5u ? 10u : (a0) == 0x101c0cebu ? 11u : (a0) == 0x101c0d01u ? 12u : (a0) == 0x101c0d13u ? 13u : (a0) == 0x101c0d1eu ? 14u : (a0) == 0x101c0d25u ? 15u : (a0) == 0x101c0d2eu ? 16u : (a0) == 0x101c0d34u ? 17u : (a0) == 0x101c0d3fu ? 18u : (a0) == 0x101c0d4au ? 19u : (a0) == 0x101c0d56u ? 20u : (a0) == 0x101c0d5eu ? 21u : (a0) == 0x101c0d76u ? 22u : (a0) == 0x101c0d7eu ? 23u : (a0) == 0x101c0d84u ? 24u : (a0) == 0x101c0da3u ? 25u : (a0) == 0x101c0daau ? 26u : (a0) == 0x101c0dcfu ? 27u : (a0) == 0x101c0de5u ? 28u : (a0) == 0x101c0df8u ? 29u : (a0) == 0x101c0dfcu ? 30u : (a0) == 0x101c0e00u ? 31u : (a0) == 0x101c0e04u ? 32u : (a0) == 0x101c0e0au ? 33u : (a0) == 0x101c0e0du ? 34u : (a0) == 0x101c0e1cu ? 35u : 0u), (struct o_101c0a40_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct x_menu_conf1 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (a15), (a16), (a17), (a18), (struct o_101c0a40_1 *)(uintptr_t)(a19), (a20), (uintptr_t)(uintptr_t)(a21), (uintptr_t)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29), (uintptr_t *)(uintptr_t)(a30))))
