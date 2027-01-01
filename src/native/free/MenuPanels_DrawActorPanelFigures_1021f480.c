/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021f480 */
#define XI_TYPED
#include "MenuPanels_DrawActorPanelFigures_1021f480.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "draw_string_101c9780.h"
#include "get_font_by_index_101c8c30.h"

/* not converted yet: StringPageDestroyAll */
#ifdef XI_JUDGE32
#include "StringPageDestroyAll_10152f20.h"
#ifdef XI_STACK
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t StringPageDestroyAll(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StringPageDestroyAll(sp, ...) (StringPageDestroyAll)(__VA_ARGS__)
#endif
/* not converted yet: MenuPanels_GetWindowRect */
#ifdef XI_JUDGE32
#include "MenuPanels_GetWindowRect_1021f360.h"
#ifdef XI_STACK
#define MenuPanels_GetWindowRect(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) (MenuPanels_GetWindowRect)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define MenuPanels_GetWindowRect(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) (MenuPanels_GetWindowRect)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void MenuPanels_GetWindowRect(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define MenuPanels_GetWindowRect(sp, ...) (MenuPanels_GetWindowRect)(__VA_ARGS__)
#endif
/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
void MenuPanels_DrawActorPanelFigures(uint32_t pnx_entry, struct o_1021f480_1 *arg1, uint32_t in_cf, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_f0 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-240)))
#define l_ec (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(uintptr_t *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(uintptr_t *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(uintptr_t *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(uintptr_t *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(uintptr_t *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(uintptr_t *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(uintptr_t *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(uintptr_t *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(uint32_t *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(uintptr_t *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_n18587 *)(uintptr_t)(xi_my + (-144)))
#define l_88 (*(uintptr_t *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(uintptr_t *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10002f00_r *)(uintptr_t)(xi_my + (-128)))
#else
    struct o_10010020_4 l_f0;
    struct o_10010020_4 l_ec;
    struct o_10010020_4 l_e8;
    struct o_100013c0_t3 l_e4;
    struct o_10010020_4 l_e0;
    struct o_10010020_4 l_dc;
    struct o_100013c0_t3 l_d8;
    struct o_10010020_4 l_d4;
    struct o_10010020_4 l_d0;
    uintptr_t l_cc;
    uintptr_t l_c8;
    uintptr_t l_c4;
    struct o_10010020_4 l_c0;
    struct o_10010020_4 l_bc;
    struct o_10010020_4 l_b8;
    uintptr_t l_b4;
    struct o_10010020_4 l_b0;
    struct o_10010020_4 l_ac;
    uintptr_t l_a8;
    uintptr_t l_a4;
    uintptr_t l_a0;
    uintptr_t l_9c;
    uint32_t l_98;
    uintptr_t l_94;
    struct o_n18587 l_90;
    uintptr_t l_88;
    uintptr_t l_84;
    struct o_10002f00_r l_80;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_84;
    uintptr_t loc_88;
    uintptr_t loc_94;
    uint32_t loc_98;
    uintptr_t loc_9c;
    uintptr_t loc_a0;
    uintptr_t loc_a4;
    uintptr_t loc_a8;
    uintptr_t loc_ac;
    uintptr_t loc_b0;
    uintptr_t loc_b4;
    uintptr_t loc_c4;
    uintptr_t loc_c8;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_n18586 **t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uint32_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    struct o_n18586 **t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t51;
    uintptr_t t52;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_b4;
            in_esi = l_b0.f_0;
            in_ebp = l_ac.f_0;
            in_ebx = l_a8;
            loc_9c = l_9c;
            loc_88 = l_88;
            *out_ebp = l_ac.f_0;
            *out_ebx = l_a8;
            *out_edi = l_b4;
            *out_esi = l_b0.f_0;
            goto E_1021f4d7;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_b4;
            in_esi = l_b0.f_0;
            in_ebp = l_ac.f_0;
            in_ebx = l_a8;
            loc_9c = l_9c;
            loc_94 = l_94;
            loc_88 = l_88;
            *out_ebp = l_ac.f_0;
            *out_ebx = l_a8;
            *out_edi = l_b4;
            *out_esi = l_b0.f_0;
            goto E_1021f4ec;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_b4;
            in_esi = l_b0.f_0;
            in_ebp = l_ac.f_0;
            in_ebx = l_a8;
            loc_9c = l_9c;
            loc_94 = l_94;
            loc_88 = l_88;
            *out_ebp = l_ac.f_0;
            *out_ebx = l_a8;
            *out_edi = l_b4;
            *out_esi = l_b0.f_0;
            goto E_1021f4f5;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_b4;
            in_esi = l_b0.f_0;
            in_ebp = l_ac.f_0;
            in_ebx = l_a8;
            loc_9c = l_9c;
            loc_94 = l_94;
            loc_88 = l_88;
            *out_ebp = l_ac.f_0;
            *out_ebx = l_a8;
            *out_edi = l_b4;
            *out_esi = l_b0.f_0;
            goto E_1021f509;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_b4;
            in_esi = l_b0.f_0;
            in_ebp = l_ac.f_0;
            in_ebx = l_a8;
            loc_9c = l_9c;
            loc_94 = l_94;
            loc_88 = l_88;
            *out_ebp = l_ac.f_0;
            *out_ebx = l_a8;
            *out_edi = l_b4;
            *out_esi = l_b0.f_0;
            goto E_1021f50c;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_b4;
            in_esi = l_b0.f_0;
            in_ebp = l_ac.f_0;
            in_ebx = l_a8;
            loc_9c = l_9c;
            loc_94 = l_94;
            loc_88 = l_88;
            *out_ebp = l_ac.f_0;
            *out_ebx = l_a8;
            *out_edi = l_b4;
            *out_esi = l_b0.f_0;
            goto E_1021f511;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_b4;
            in_esi = l_b0.f_0;
            in_ebp = l_ac.f_0;
            in_ebx = l_a8;
            loc_9c = l_9c;
            loc_94 = l_94;
            loc_88 = l_88;
            *out_ebp = l_ac.f_0;
            *out_ebx = l_a8;
            *out_edi = l_b4;
            *out_esi = l_b0.f_0;
            goto E_1021f517;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_b4;
            in_esi = l_b0.f_0;
            in_ebp = l_ac.f_0;
            in_ebx = l_a8;
            loc_9c = l_9c;
            loc_94 = l_94;
            loc_88 = l_88;
            *out_ebp = l_ac.f_0;
            *out_ebx = l_a8;
            *out_edi = l_b4;
            *out_esi = l_b0.f_0;
            goto E_1021f521;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_b4;
            in_esi = l_b0.f_0;
            in_ebp = l_ac.f_0;
            in_ebx = l_a8;
            loc_9c = l_9c;
            loc_88 = l_88;
            *out_ebp = l_ac.f_0;
            *out_ebx = l_a8;
            *out_edi = l_b4;
            *out_esi = l_b0.f_0;
            goto E_1021f52b;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_b4;
            in_esi = l_b0.f_0;
            in_ebp = l_ac.f_0;
            in_ebx = l_a8;
            loc_a4 = l_a4;
            loc_9c = l_9c;
            loc_94 = l_94;
            loc_88 = l_88;
            *out_ebp = l_ac.f_0;
            *out_ebx = l_a8;
            *out_edi = l_b4;
            *out_esi = l_b0.f_0;
            goto E_1021f539;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_b4;
            in_esi = l_b0.f_0;
            in_ebp = l_ac.f_0;
            in_ebx = l_a8;
            loc_a4 = l_a4;
            loc_9c = l_9c;
            loc_94 = l_94;
            loc_88 = l_88;
            *out_ebp = l_ac.f_0;
            *out_ebx = l_a8;
            *out_edi = l_b4;
            *out_esi = l_b0.f_0;
            goto E_1021f54d;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_b4;
            in_esi = l_b0.f_0;
            in_ebp = l_ac.f_0;
            in_ebx = l_a8;
            loc_a4 = l_a4;
            loc_9c = l_9c;
            loc_94 = l_94;
            loc_88 = l_88;
            *out_ebp = l_ac.f_0;
            *out_ebx = l_a8;
            *out_edi = l_b4;
            *out_esi = l_b0.f_0;
            goto E_1021f562;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_b4;
            in_esi = l_b0.f_0;
            in_ebp = l_ac.f_0;
            in_ebx = l_a8;
            loc_a4 = l_a4;
            loc_9c = l_9c;
            loc_94 = l_94;
            loc_88 = l_88;
            *out_ebp = l_ac.f_0;
            *out_ebx = l_a8;
            *out_edi = l_b4;
            *out_esi = l_b0.f_0;
            goto E_1021f564;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_b4;
            in_esi = l_b0.f_0;
            in_ebp = l_ac.f_0;
            in_ebx = l_a8;
            loc_a4 = l_a4;
            loc_9c = l_9c;
            loc_98 = l_98;
            loc_94 = l_94;
            loc_88 = l_88;
            *out_ebp = l_ac.f_0;
            *out_ebx = l_a8;
            *out_edi = l_b4;
            *out_esi = l_b0.f_0;
            goto E_1021f574;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_b4;
            in_esi = l_b0.f_0;
            in_ebp = l_ac.f_0;
            in_ebx = l_a8;
            loc_a4 = l_a4;
            loc_9c = l_9c;
            loc_98 = l_98;
            loc_94 = l_94;
            loc_88 = l_88;
            *out_ebp = l_ac.f_0;
            *out_ebx = l_a8;
            *out_edi = l_b4;
            *out_esi = l_b0.f_0;
            goto E_1021f585;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_b4;
            in_esi = l_b0.f_0;
            in_ebp = l_ac.f_0;
            in_ebx = l_a8;
            loc_a4 = l_a4;
            loc_9c = l_9c;
            loc_98 = l_98;
            loc_94 = l_94;
            loc_88 = l_88;
            *out_ebp = l_ac.f_0;
            *out_ebx = l_a8;
            *out_edi = l_b4;
            *out_esi = l_b0.f_0;
            goto E_1021f587;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_b4;
            in_esi = l_b0.f_0;
            in_ebp = l_ac.f_0;
            in_ebx = l_a8;
            loc_a4 = l_a4;
            loc_9c = l_9c;
            loc_98 = l_98;
            loc_94 = l_94;
            loc_88 = l_88;
            loc_84 = l_84;
            *out_ebp = l_ac.f_0;
            *out_ebx = l_a8;
            *out_edi = l_b4;
            *out_esi = l_b0.f_0;
            goto E_1021f59d;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c8 = l_c8;
            loc_c4 = l_c4;
            in_edi = l_b4;
            in_esi = l_b0.f_0;
            in_ebp = l_ac.f_0;
            in_ebx = l_a8;
            loc_a4 = l_a4;
            loc_9c = l_9c;
            loc_98 = l_98;
            loc_94 = l_94;
            loc_88 = l_88;
            loc_84 = l_84;
            *out_ebp = l_ac.f_0;
            *out_ebx = l_a8;
            *out_edi = l_b4;
            *out_esi = l_b0.f_0;
            goto E_1021f5d3;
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
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_a0 = l_a0;
            goto E_1021f5e9;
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
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_a0 = l_a0;
            goto E_1021f602;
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
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_a0 = l_a0;
            goto E_1021f617;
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
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_a0 = l_a0;
            goto E_1021f61f;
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
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_a0 = l_a0;
            goto E_1021f634;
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
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c4 = l_c4;
            goto E_1021f67c;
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
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c4 = l_c4;
            goto E_1021f691;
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
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c4 = l_c4;
            goto E_1021f693;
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
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c4 = l_c4;
            goto E_1021f699;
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
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c4 = l_c4;
            goto E_1021f6af;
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
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c4 = l_c4;
            goto E_1021f6b1;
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
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c8 = l_c8;
            goto E_1021f710;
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
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c8 = l_c8;
            loc_c4 = l_c4;
            goto E_1021f725;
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
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c8 = l_c8;
            loc_c4 = l_c4;
            goto E_1021f729;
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
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c8 = l_c8;
            loc_c4 = l_c4;
            goto E_1021f73e;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c8 = l_c8;
            loc_c4 = l_c4;
            goto E_1021f756;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c8 = l_c8;
            loc_c4 = l_c4;
            goto E_1021f75e;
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
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c8 = l_c8;
            loc_c4 = l_c4;
            loc_a4 = l_a4;
            loc_98 = l_98;
            goto E_1021f787;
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
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c8 = l_c8;
            loc_c4 = l_c4;
            loc_a4 = l_a4;
            loc_98 = l_98;
            goto E_1021f796;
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
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c8 = l_c8;
            loc_c4 = l_c4;
            loc_a4 = l_a4;
            loc_98 = l_98;
            goto E_1021f79b;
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
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c8 = l_c8;
            loc_c4 = l_c4;
            loc_a4 = l_a4;
            loc_98 = l_98;
            goto E_1021f7a3;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_c8 = l_c8;
            loc_c4 = l_c4;
            loc_a4 = l_a4;
            loc_98 = l_98;
            loc_94 = l_94;
            loc_88 = l_88;
            goto E_1021f7d1;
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
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c8 = l_c8;
            loc_c4 = l_c4;
            loc_a4 = l_a4;
            loc_a0 = l_a0;
            loc_98 = l_98;
            loc_94 = l_94;
            loc_88 = l_88;
            goto E_1021f7d9;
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
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c8 = l_c8;
            loc_c4 = l_c4;
            loc_a4 = l_a4;
            loc_a0 = l_a0;
            loc_98 = l_98;
            loc_94 = l_94;
            loc_88 = l_88;
            goto E_1021f7fb;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c8 = l_c8;
            loc_c4 = l_c4;
            loc_a4 = l_a4;
            loc_a0 = l_a0;
            loc_98 = l_98;
            loc_94 = l_94;
            loc_88 = l_88;
            goto E_1021f7fd;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_a0 = l_a0;
            goto E_1021f81e;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c8 = l_c8;
            loc_c4 = l_c4;
            loc_a4 = l_a4;
            loc_a0 = l_a0;
            loc_98 = l_98;
            loc_94 = l_94;
            loc_88 = l_88;
            goto E_1021f826;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_c8 = l_c8;
            loc_c4 = l_c4;
            loc_a4 = l_a4;
            loc_a0 = l_a0;
            loc_98 = l_98;
            loc_94 = l_94;
            loc_88 = l_88;
            goto E_1021f83d;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_9c = l_9c;
            goto E_1021f84b;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c8 = l_c8;
            loc_c4 = l_c4;
            loc_a4 = l_a4;
            loc_a0 = l_a0;
            loc_9c = l_9c;
            loc_98 = l_98;
            loc_94 = l_94;
            loc_88 = l_88;
            goto E_1021f84f;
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
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c8 = l_c8;
            loc_c4 = l_c4;
            loc_a4 = l_a4;
            loc_a0 = l_a0;
            loc_9c = l_9c;
            loc_98 = l_98;
            loc_94 = l_94;
            loc_88 = l_88;
            goto E_1021f86b;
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
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c8 = l_c8;
            loc_c4 = l_c4;
            loc_a4 = l_a4;
            loc_a0 = l_a0;
            loc_9c = l_9c;
            loc_98 = l_98;
            loc_94 = l_94;
            loc_88 = l_88;
            goto E_1021f86d;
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
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c8 = l_c8;
            loc_c4 = l_c4;
            loc_a4 = l_a4;
            loc_a0 = l_a0;
            loc_9c = l_9c;
            loc_98 = l_98;
            loc_94 = l_94;
            loc_88 = l_88;
            goto E_1021f88e;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c8 = l_c8;
            loc_c4 = l_c4;
            loc_a4 = l_a4;
            loc_a0 = l_a0;
            loc_9c = l_9c;
            loc_98 = l_98;
            loc_94 = l_94;
            loc_88 = l_88;
            goto E_1021f898;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_a0 = l_a0;
            goto E_1021f8ae;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_a0 = l_a0;
            goto E_1021f8c2;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_a0 = l_a0;
            goto E_1021f8e2;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c4 = l_c4;
            goto E_1021f91d;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c4 = l_c4;
            goto E_1021f92d;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c8 = l_c8;
            loc_c4 = l_c4;
            loc_b4 = l_b4;
            loc_b0 = l_b0.f_0;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8;
            loc_a0 = l_a0;
            loc_9c = l_9c;
            loc_94 = l_94;
            loc_88 = l_88;
            goto E_1021f93d;
        default:
            break;
    }
    l_a8 = in_ebx;
    l_ac.f_0 = in_ebp;
    l_b0.f_0 = in_esi;
    l_b4 = in_edi;
    l_b8.f_0 = (uintptr_t)(&l_90);
    l_90.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_90.f_0_4 + 2)) = (uint16_t)0u;
    ((struct o_101284f0_v13 *)&l_90.f_4)->f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_90.f_4 + 2)) = (uint16_t)0u;
    *out_edx = in_edx;
    (MenuPanels_GetWindowRect(-188, (uintptr_t)(&l_90), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t1 = (*out_edx);
    t2 = arg1->f_28c;
    l_88 = t2;
    t3 = arg1->f_28c == 0u;
    l_9c = t3;
    if ((arg1->f_28e & 7u) == 0u)
    {
        ebp = t2;
        edi = t3;
        loc_88 = t2;
        loc_9c = t3;
        goto L_1021f52b;
    }
    edx = ((uint32_t)t1 & 0xffff0000u) | arg1->f_28e;
    ebp = t2;
    edi = t3;
    loc_88 = t2;
    loc_9c = t3;
E_1021f4d7:;
    t4 = arg1->f_1ff - 2u;
    l_94 = t4;
    if (((int32_t)(arg1->f_1ff - 2u)) < 0)
    {
        loc_a8 = in_ebx;
        loc_ac = in_ebp;
        loc_b0 = in_esi;
        loc_b4 = in_edi;
        goto L_1021f93d;
    }
    ecx = t4;
    loc_94 = t4;
E_1021f4ec:;
    if (((int32_t)ecx) > 2)
    {
        loc_a8 = in_ebx;
        loc_ac = in_ebp;
        loc_b0 = in_esi;
        loc_b4 = in_edi;
        goto L_1021f93d;
    }
E_1021f4f5:;
    if (((~(1u << ((uint32_t)ecx & 0x1fu))) & ((uint16_t)edx)) == 1u)
    {
        goto L_1021f511;
    }
    eax = ((~(1u << ((uint32_t)ecx & 0x1fu))) & ((uint16_t)edx)) - 1u;
E_1021f509:;
    if (eax == 1u)
    {
        goto L_1021f521;
    }
    eax = (uint32_t)eax - 1u;
E_1021f50c:;
    if (eax == 2u)
    {
        goto L_1021f517;
    }
L_1021f511:;
E_1021f511:;
    l_a4 = 0u;
    loc_a4 = 0u;
L_1021f539:;
E_1021f539:;
    if (((uint16_t)ebp) >= 3u)
    {
        eax = (uint32_t)(((int32_t)((arg1->a_290[3] + 1u) - ((uint32_t)(((int32_t)(arg1->a_290[3] + 1u)) >> 0x1fu)))) >> 1u);
        edx = (uint32_t)(((int32_t)(arg1->a_290[3] + 1u)) >> 0x1fu);
    E_1021f562:;
        ecx = 0u;
    }
    else
    {
        eax = (uint32_t)(((int32_t)((arg1->a_290[3] + 1u) - ((uint32_t)(((int32_t)(arg1->a_290[3] + 1u)) >> 0x1fu)))) >> 1u);
    E_1021f54d:;
        t5 = arg1->a_290[(uint16_t)ebp];
        ecx = t5;
        edx = t5;
    }
E_1021f564:;
    l_98 = (uint32_t)((uint8_t)ecx);
    if (((uint16_t)edi) >= 3u)
    {
        loc_98 = (uint8_t)ecx;
    E_1021f585:;
        ecx = 0u;
    }
    else
    {
        loc_98 = (uint8_t)ecx;
    E_1021f574:;
        ecx = arg1->a_290[(uint16_t)edi];
    }
E_1021f587:;
    l_84 = (uint32_t)((uint8_t)ecx);
    if (eax == 0)
    {
        esi = ((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_90.f_4 + 2))))) + 4u;
        loc_84 = (uint8_t)ecx;
        ecx = (uint8_t)ecx;
    }
    else
    {
        esi = ((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_90.f_4 + 2))))) + 4u;
        loc_84 = (uint8_t)ecx;
        ecx = (uint8_t)ecx;
    E_1021f59d:;
        l_b8.f_0 = eax;
        l_bc.f_0 = 0x63u;
        l_c0.f_0 = 0xau;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t6 = StringPageDestroyAll(-196, (uintptr_t)((void *)(*out_ecx)), 0x63u, (*out_edx), 0xau, 0x63u, &pnx_callee_eax, out_ecx, out_edx);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        l_bc.f_0 = t6;
        l_c0.f_0 = (uintptr_t)(&l_80);
        *out_ebx = 0u;
        *out_eax = (uintptr_t)(&l_80);
        {
            l_b8.f_0 = l_b8.f_0;
            l_b4 = in_edi;
            l_b0.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            t9 = ((uint32_t)fn_10312031(-196, 0x0u, (*out_ecx), (uintptr_t)(&l_80), t6, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_80), t6));
        }
        l_c4 = 0x80808080u;
        l_c8 = (uintptr_t)(&l_80);
        l_cc = esi;
        t10 = (uint32_t)l_90.f_0_4 + 0x12u;
        l_d0.f_0 = t10;
        *out_ecx = (uintptr_t)(&l_80);
        *out_edx = t10;
        {
            l_c0.f_0 = (uintptr_t)(&l_80);
            l_bc.f_0 = l_bc.f_0;
            l_b8.f_0 = l_b8.f_0;
            l_b4 = in_edi;
            l_b0.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            t11 = ((XI_AT(-212) draw_string(t10, esi, (uintptr_t)(&l_80), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t12 = (*out_ecx);
        t13 = (*out_edx);
        eax = t11;
        ecx = t12;
        edx = t13;
        esi = (uint32_t)esi + 0xeu;
        loc_88 = l_88;
        loc_9c = l_9c;
        loc_94 = l_94;
        loc_a4 = l_a4;
        loc_98 = l_98;
        loc_84 = l_84;
    }
E_1021f5d3:;
    l_b8.f_0 = 1u;
    *out_eax = eax;
    *out_edx = edx;
    t14 = (get_font_by_index(1u, &pnx_callee_eax), ((struct o_n18586 **)pnx_callee_eax));
    t15 = (*out_edx);
    l_a0 = (uintptr_t)t14;
    if (t14 == 0)
    {
        loc_a8 = in_ebx;
        loc_ac = in_ebp;
        loc_b0 = in_esi;
        loc_b4 = in_edi;
    }
    else
    {
        eax = (uintptr_t)t14;
        edx = t15;
        loc_a0 = (uintptr_t)t14;
    E_1021f5e9:;
        if (((int32_t)l_98) <= 1)
        {
            ebx = (*((struct o_1005e740_0 **)eax))->f_7c8;
            edi = ((uint32_t)((int16_t)l_90.f_0_2)) + 4u;
        }
        else
        {
            ebx = (*((struct o_1005e740_0 **)eax))->f_7c8;
            eax = l_98;
            edi = ((uint32_t)((int16_t)l_90.f_0_2)) + 4u;
        E_1021f602:;
            l_b8.f_0 = 0u;
            l_bc.f_0 = 0u;
            l_c0.f_0 = 0x80808080u;
            l_c4 = (uint32_t)((uint32_t)esi - 1u);
            l_c8 = edi;
            {
                pnx_callee_eax = (*out_eax);
                (XI_AT(-204) YmMenuShape_Draw(0u, ebx, 0u, edi, (uint32_t)esi - 1u, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            loc_a0 = l_a0;
        }
    E_1021f617:;
        if (((int32_t)l_98) > 0)
        {
            eax = l_98;
        E_1021f61f:;
            l_b8.f_0 = 0u;
            l_bc.f_0 = 0u;
            l_c0.f_0 = 0x80808080u;
            l_c4 = (uint32_t)((uint32_t)esi + 7u);
            l_c8 = edi;
            {
                pnx_callee_eax = (*out_eax);
                (XI_AT(-204) YmMenuShape_Draw(0u, ebx, 0u, edi, (uint32_t)esi + 7u, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            loc_a0 = l_a0;
        }
    E_1021f634:;
        t16 = (uint32_t)l_94 + 0x9eu;
        l_b8.f_0 = t16;
        l_bc.f_0 = (uintptr_t)(&g_10370084);
        l_c0.f_0 = (uintptr_t)(&l_80);
        *out_ebx = ebx;
        *out_eax = (uintptr_t)(&l_80);
        *out_edx = t16;
        t17 = ((struct o_10018d00_v90 *)ebx)->f_22;
        t18 = ((struct o_10018d00_v90 *)ebx)->f_20;
        {
            l_b8.f_0 = t16;
            l_b4 = l_b4;
            l_b0.f_0 = l_b0.f_0;
            pnx_callee_eax = (*out_eax);
            t19 = ((uint32_t)fn_10312031(-196, 0x0u, (*out_ecx), (uintptr_t)(&l_80), (uintptr_t)(&g_10370084), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_80), (uintptr_t)(&g_10370084)));
        }
        t20 = (*out_edx);
        l_c4 = 0x80808080u;
        l_c8 = (uintptr_t)(&l_80);
        l_cc = esi;
        t21 = (((uint32_t)edi + ((uint32_t)((int16_t)t17))) - ((uint32_t)((int16_t)t18))) + 5u;
        l_d0.f_0 = t21;
        *out_edx = t20;
        {
            l_c0.f_0 = (uintptr_t)(&l_80);
            l_bc.f_0 = (uintptr_t)(&g_10370084);
            l_b8.f_0 = l_b8.f_0;
            l_b4 = l_b4;
            l_b0.f_0 = l_b0.f_0;
            pnx_callee_eax = (*out_eax);
            t22 = ((XI_AT(-212) draw_string(t21, esi, (uintptr_t)(&l_80), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t23 = (*out_edx);
        if (((uint16_t)l_9c) >= 3u)
        {
            edx = t23;
            edi = t22;
        E_1021f691:;
            ecx = 0u;
        }
        else
        {
            eax = l_9c;
            edi = t22;
        E_1021f67c:;
            ecx = arg1->a_280[(uint16_t)eax];
            edx = (uintptr_t)arg1;
        }
    E_1021f693:;
        if (((uint16_t)ebp) >= 3u)
        {
        E_1021f6af:;
            eax = 0u;
        }
        else
        {
        E_1021f699:;
            eax = arg1->a_280[(uint16_t)ebp];
        }
    E_1021f6b1:;
        l_b8.f_0 = ecx;
        l_bc.f_0 = eax;
        l_c0.f_0 = (uintptr_t)(&g_10385f08);
        l_c4 = (uintptr_t)(&l_80);
        *out_ebx = ebx;
        *out_eax = eax;
        *out_ecx = (uintptr_t)(&l_80);
        {
            l_bc.f_0 = eax;
            l_b8.f_0 = ecx;
            l_b4 = l_b4;
            pnx_callee_eax = (*out_eax);
            t24 = ((uint32_t)fn_10312031(-200, 0x0u, (*out_ecx), (uintptr_t)(&l_80), (uintptr_t)(&g_10385f08), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_80), (uintptr_t)(&g_10385f08)));
        }
        t25 = (uint32_t)(*out_ecx);
        l_c8 = 0x80808080u;
        l_cc = (uintptr_t)(&l_80);
        l_d0.f_0 = esi;
        l_d4.f_0 = edi;
        *out_edx = (uintptr_t)(&l_80);
        {
            l_c4 = (uintptr_t)(&l_80);
            l_c0.f_0 = (uintptr_t)(&g_10385f08);
            l_bc.f_0 = l_bc.f_0;
            l_b8.f_0 = l_b8.f_0;
            l_b4 = l_b4;
            pnx_callee_eax = (*out_eax);
            t26 = ((XI_AT(-216) draw_string(edi, esi, (uintptr_t)(&l_80), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t27 = (*out_edx);
        t28 = (uint32_t)l_a4 + 0x9eu;
        l_d8.f_0 = t28;
        l_dc.f_0 = (uintptr_t)(&g_10370084);
        l_e0.f_0 = (uintptr_t)(&l_80);
        *out_ebx = ebx;
        *out_eax = t28;
        *out_ecx = (uintptr_t)(&l_80);
        {
            l_d8.f_0 = t28;
            l_d4.f_0 = l_d4.f_0;
            l_d0.f_0 = l_d0.f_0;
            pnx_callee_eax = (uint32_t)(*out_eax);
            t29 = ((uint32_t)fn_10312031(-228, 0x0u, (*out_ecx), (uintptr_t)(&l_80), (uintptr_t)(&g_10370084), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_80), (uintptr_t)(&g_10370084)));
        }
        t30 = (uint32_t)(*out_ecx);
        l_e4.f_0 = 0x80808080u;
        l_e8.f_0 = (uintptr_t)(&l_80);
        l_ec.f_0 = esi;
        l_f0.f_0 = t26;
        *out_ecx = t30;
        *out_edx = (uintptr_t)(&l_80);
        {
            l_e0.f_0 = (uintptr_t)(&l_80);
            l_dc.f_0 = (uintptr_t)(&g_10370084);
            l_d8.f_0 = l_d8.f_0;
            l_d4.f_0 = l_d4.f_0;
            l_d0.f_0 = l_d0.f_0;
            pnx_callee_eax = (uint32_t)(*out_eax);
            t31 = ((XI_AT(-244) draw_string(t26, esi, (uintptr_t)(&l_80), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t32 = (*out_ecx);
        t33 = (*out_edx);
        if (((int32_t)l_84) <= 1)
        {
            eax = t31;
            ecx = t32;
            edx = t33;
            ebp = l_84;
            edi = (uint32_t)t31 + 4u;
        }
        else
        {
            edx = t33;
            ebp = l_84;
            edi = (uint32_t)t31 + 4u;
        E_1021f710:;
            l_b8.f_0 = 0u;
            l_bc.f_0 = 0u;
            l_c0.f_0 = 0x80808080u;
            l_c4 = (uint32_t)((uint32_t)esi - 1u);
            l_c8 = edi;
            *out_eax = (uint32_t)esi - 1u;
            *out_edx = edx;
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                t34 = (XI_AT(-204) YmMenuShape_Draw(0u, ebx, 0u, edi, (uint32_t)esi - 1u, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t35 = (*out_ecx);
            t36 = (*out_edx);
            eax = t34;
            ecx = t35;
            edx = t36;
        }
    E_1021f725:;
        if (((int32_t)ebp) > 0)
        {
        E_1021f729:;
            l_b8.f_0 = 0u;
            l_bc.f_0 = 0u;
            l_c0.f_0 = 0x80808080u;
            l_c4 = (uint32_t)((uint32_t)esi + 7u);
            l_c8 = edi;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t37 = (XI_AT(-204) YmMenuShape_Draw(0u, ebx, 0u, edi, (uint32_t)esi + 7u, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t38 = (*out_ecx);
            t39 = (*out_edx);
            eax = t37;
            ecx = t38;
            edx = t39;
        }
    E_1021f73e:;
        if (arg1->f_1ff < 5u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | arg1->f_1ff;
            esi = (uint32_t)esi + 0x10u;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | arg1->f_1ff;
            esi = (uint32_t)esi + 0x10u;
        E_1021f756:;
            if (((uint8_t)eax) <= 6u)
            {
                cf = ((uint8_t)eax) < 6u;
                pf = PARITY((uint8_t)(((uint8_t)eax) - 6u));
                zf = ((uint8_t)(((uint8_t)eax) - 6u)) == 0u;
                sf = ((int8_t)(((uint8_t)eax) - 6u)) < 0;
                of = ((((uint8_t)eax) ^ 6u) & (((uint8_t)eax) ^ ((uint8_t)(((uint8_t)eax) - 6u)))) >> 7u;
            E_1021f75e:;
                l_a4 = 0u;
                t40 = (*((struct o_n18586 **)l_a0))->f_7b4;
                l_98 = t40;
                eax = arg1->f_298;
                ecx = 2u;
                ebx = (*((struct o_n18586 **)l_a0))->f_7cc;
                loc_a4 = 0u;
                loc_98 = t40;
            L_1021f787:;
            E_1021f787:;
                if (((uint32_t)eax & (1u << ((uint32_t)ecx & 0x1fu))) == 0u)
                {
                    ebp = loc_a4;
                }
                else
                {
                    ebp = loc_a4;
                E_1021f796:;
                    l_a4 = (uint32_t)((uint32_t)ebp + 1u);
                    loc_a4 = (uint32_t)ebp + 1u;
                    ebp = (uint32_t)ebp + 1u;
                }
            E_1021f79b:;
                if (((int32_t)((uint32_t)ecx + 3u)) < 17)
                {
                    cf = ((uint32_t)ecx + 3u) < 0x11u;
                    pf = PARITY((uint8_t)((uint32_t)ecx - 0xeu));
                    zf = ecx == 0xeu;
                    sf = ((int32_t)((uint32_t)ecx - 0xeu)) < 0;
                    of = ((((uint32_t)ecx + 3u) ^ 0x11u) & (((uint32_t)ecx + 3u) ^ ((uint32_t)ecx - 0xeu))) >> 0x1fu;
                    ecx = (uint32_t)ecx + 3u;
                    goto L_1021f787;
                }
            E_1021f7a3:;
                t41 = (uint16_t)((uint32_t)(((int32_t)eax) >> (((((uint32_t)l_88 << 4u) & 0x1fu) < 0x20u) ? (((uint32_t)l_88 << 4u) & 0x1fu) : 0x1fu)));
                l_94 = t41;
                t42 = (uint16_t)((uint32_t)(((int32_t)eax) >> (((((uint32_t)l_9c << 4u) & 0x1fu) < 0x20u) ? (((uint32_t)l_9c << 4u) & 0x1fu) : 0x1fu)));
                l_88 = t42;
                if (((int32_t)ebp) <= 0)
                {
                    edx = t41;
                    loc_94 = t41;
                }
                else
                {
                    edi = (uint32_t)edi - 8u;
                    pf = PARITY((uint8_t)ebp);
                    zf = ebp == 0;
                    sf = ((int32_t)ebp) < 0;
                    loc_94 = t41;
                    loc_88 = t42;
                E_1021f7d1:;
                    t43 = ((uint32_t)ebp * 3u) - 3u;
                    l_a0 = t43;
                    cf = 0u;
                    of = 0u;
                    loc_a0 = t43;
                L_1021f7d9:;
                E_1021f7d9:;
                    l_b8.f_0 = 0u;
                    l_bc.f_0 = 0u;
                    l_c0.f_0 = 0x80808080u;
                    l_c4 = esi;
                    l_c8 = edi;
                    if (((uint32_t)loc_88 & (1u << ((uint32_t)loc_a0 & 0x1fu))) != 0u)
                    {
                        eax = loc_88;
                        ecx = loc_98;
                        edx = 1u << ((uint32_t)loc_a0 & 0x1fu);
                        loc_c4 = esi;
                        loc_c8 = edi;
                    }
                    else
                    {
                        eax = loc_88;
                        edx = 1u << ((uint32_t)loc_a0 & 0x1fu);
                        loc_c4 = esi;
                        loc_c8 = edi;
                    E_1021f7fb:;
                        ecx = (uintptr_t)((struct o_10018d00_v90 *)ebx);
                    }
                E_1021f7fd:;
                    {
                        pnx_callee_eax = (*out_eax);
                        (XI_AT(-204) YmMenuShape_Draw(0u, ecx, 0u, loc_c8, loc_c4, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    }
                    t44 = l_a0 - 3u;
                    t45 = l_a0;
                    l_a0 = t44;
                    if (ebp != 1u)
                    {
                        edi = (((uint32_t)edi + ((uint32_t)((int16_t)((struct o_10018d00_v90 *)ebx)->f_20))) - ((uint32_t)((int16_t)((struct o_10018d00_v90 *)ebx)->f_22))) - 2u;
                        cf = (uint32_t)t45 < 3u;
                        pf = PARITY((uint8_t)((uint32_t)ebp - 1u));
                        zf = ebp == 1u;
                        sf = ((int32_t)((uint32_t)ebp - 1u)) < 0;
                        of = ebp == 0x80000000u;
                        ebp = (uint32_t)ebp - 1u;
                        loc_a4 = l_a4;
                        loc_98 = l_98;
                        loc_94 = l_94;
                        loc_88 = l_88;
                        loc_a0 = t44;
                        goto L_1021f7d9;
                    }
                E_1021f81e:;
                    edx = l_94;
                    ebp = l_a4;
                    loc_a4 = l_a4;
                    loc_98 = l_98;
                    loc_94 = l_94;
                }
            E_1021f826:;
                if (((int32_t)ebp) <= 0)
                {
                    eax = ((uint32_t)((int16_t)((struct o_10018d00_v90 *)ebx)->f_22)) - ((uint32_t)((int16_t)((struct o_10018d00_v90 *)ebx)->f_20));
                    ecx = (uint32_t)((int16_t)l_90.f_0_2);
                }
                else
                {
                    edi = ((((uint32_t)((int16_t)((struct o_10018d00_v90 *)ebx)->f_22)) + ((uint32_t)((int16_t)l_90.f_0_2))) - ((uint32_t)((int16_t)((struct o_10018d00_v90 *)ebx)->f_20))) + 8u;
                    pf = PARITY((uint8_t)ebp);
                    zf = ebp == 0;
                    sf = ((int32_t)ebp) < 0;
                E_1021f83d:;
                    l_9c = loc_a4;
                    ebp = ((uint32_t)ebp * 3u) - 3u;
                    cf = 0u;
                    of = 0u;
                    loc_9c = loc_a4;
                L_1021f84f:;
                E_1021f84f:;
                    l_b8.f_0 = 0u;
                    l_bc.f_0 = 0u;
                    l_c0.f_0 = 0x80808080u;
                    l_c4 = esi;
                    l_c8 = edi;
                    if (((uint32_t)edx & (1u << ((uint32_t)ebp & 0x1fu))) != 0u)
                    {
                        eax = 1u << ((uint32_t)ebp & 0x1fu);
                        ecx = loc_98;
                        loc_c4 = esi;
                        loc_c8 = edi;
                    }
                    else
                    {
                        eax = 1u << ((uint32_t)ebp & 0x1fu);
                        loc_c4 = esi;
                        loc_c8 = edi;
                    E_1021f86b:;
                        ecx = (uintptr_t)((struct o_10018d00_v90 *)ebx);
                    }
                E_1021f86d:;
                    {
                        pnx_callee_eax = (*out_eax);
                        (XI_AT(-204) YmMenuShape_Draw(0u, ecx, 0u, loc_c8, loc_c4, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    }
                    t46 = (uint32_t)l_9c - 1u;
                    t47 = l_9c;
                    l_9c = t46;
                    if (t47 != 1u)
                    {
                        edi = (((uint32_t)edi + ((uint32_t)((int16_t)((struct o_10018d00_v90 *)ebx)->f_22))) - ((uint32_t)((int16_t)((struct o_10018d00_v90 *)ebx)->f_20))) + 2u;
                        cf = (uint32_t)ebp < 3u;
                        ebp = (uint32_t)ebp - 3u;
                        pf = PARITY((uint8_t)((uint32_t)t47 - 1u));
                        zf = t47 == 1u;
                        sf = ((int32_t)((uint32_t)t47 - 1u)) < 0;
                        of = t47 == 0x80000000u;
                        loc_9c = t46;
                        goto L_1021f84b;
                    }
                    eax = t46;
                    ecx = ((uint32_t)((int16_t)((struct o_10018d00_v90 *)ebx)->f_22)) - ((uint32_t)((int16_t)((struct o_10018d00_v90 *)ebx)->f_20));
                    edx = (uint32_t)((int16_t)((struct o_10018d00_v90 *)ebx)->f_20);
                }
            E_1021f88e:;
                esi = (uint32_t)esi + 8u;
            }
        }
    E_1021f898:;
        l_b8.f_0 = 2u;
        *out_eax = eax;
        *out_edx = edx;
        t48 = (get_font_by_index(2u, &pnx_callee_eax), ((struct o_n18586 **)pnx_callee_eax));
        t49 = (*out_edx);
        l_a0 = (uintptr_t)t48;
        if (t48 == 0)
        {
            loc_a8 = l_a8;
            loc_ac = l_ac.f_0;
            loc_b0 = l_b0.f_0;
            loc_b4 = l_b4;
        }
        else
        {
            eax = (uintptr_t)t48;
            edx = t49;
            loc_a0 = (uintptr_t)t48;
        E_1021f8ae:;
            if ((*((struct o_n19018 **)eax))->f_59c == 0)
            {
                ebx = (*((struct o_n19018 **)eax))->f_59c;
                edi = ((uint32_t)((int16_t)l_90.f_0_2)) + 0x12u;
            }
            else
            {
                ebx = (*((struct o_n19018 **)eax))->f_59c;
                eax = (uintptr_t)(*((struct o_n19018 **)eax));
                edi = ((uint32_t)((int16_t)l_90.f_0_2)) + 0x12u;
            E_1021f8c2:;
                l_b8.f_0 = 0u;
                l_bc.f_0 = 0u;
                l_c0.f_0 = 0x80808080u;
                l_c4 = esi;
                l_c8 = edi;
                {
                    pnx_callee_eax = (*out_eax);
                    (XI_AT(-204) YmMenuShape_Draw(0u, (uintptr_t)((struct o_10018d00_v90 *)ebx), 0u, edi, esi, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                edx = (uint32_t)((int16_t)((struct o_10018d00_v90 *)ebx)->f_20);
                edi = (((uint32_t)edi + ((uint32_t)((int16_t)((struct o_10018d00_v90 *)ebx)->f_22))) - ((uint32_t)((int16_t)((struct o_10018d00_v90 *)ebx)->f_20))) + 2u;
                loc_a0 = l_a0;
            }
        E_1021f8e2:;
            t50 = arg1->f_27c;
            l_b8.f_0 = t50;
            l_bc.f_0 = (uintptr_t)(&g_1036f890);
            l_c0.f_0 = (uintptr_t)(&l_80);
            *out_ebx = ebx;
            *out_ecx = (uintptr_t)(&l_80);
            {
                l_b8.f_0 = t50;
                l_b4 = l_b4;
                l_b0.f_0 = l_b0.f_0;
                pnx_callee_eax = (*out_eax);
                ((uint32_t)fn_10312031(-196, 0x0u, (*out_ecx), (uintptr_t)(&l_80), (uintptr_t)(&g_1036f890), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_80), (uintptr_t)(&g_1036f890)));
            }
            t51 = (uint32_t)(*out_ecx);
            l_c4 = 0x80808080u;
            l_c8 = (uintptr_t)(&l_80);
            l_cc = (uint32_t)((uint32_t)esi + 4u);
            l_d0.f_0 = edi;
            *out_eax = (uint32_t)esi + 4u;
            {
                l_c0.f_0 = (uintptr_t)(&l_80);
                l_bc.f_0 = (uintptr_t)(&g_1036f890);
                l_b8.f_0 = l_b8.f_0;
                l_b4 = l_b4;
                l_b0.f_0 = l_b0.f_0;
                pnx_callee_eax = (uint32_t)(*out_eax);
                t52 = ((XI_AT(-212) draw_string(edi, (uint32_t)esi + 4u, (uintptr_t)(&l_80), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            if (!((arg1->f_130 >> 8u) & 1u))
            {
                loc_a8 = l_a8;
                loc_ac = l_ac.f_0;
                loc_b0 = l_b0.f_0;
                loc_b4 = l_b4;
            }
            else
            {
                eax = t52;
            E_1021f91d:;
                if ((*((struct o_n18586 **)l_a0))->f_5a0 == 0u)
                {
                    loc_a8 = l_a8;
                    loc_ac = l_ac.f_0;
                    loc_b0 = l_b0.f_0;
                    loc_b4 = l_b4;
                }
                else
                {
                    ecx = (*((struct o_n18586 **)l_a0))->f_5a0;
                    edx = l_a0;
                E_1021f92d:;
                    l_b8.f_0 = 0u;
                    l_bc.f_0 = 0u;
                    l_c0.f_0 = 0x80808080u;
                    l_c4 = esi;
                    l_c8 = eax;
                    {
                        pnx_callee_eax = (*out_eax);
                        (XI_AT(-204) YmMenuShape_Draw(0u, ecx, 0u, eax, esi, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    }
                    loc_a8 = l_a8;
                    loc_ac = l_ac.f_0;
                    loc_b0 = l_b0.f_0;
                    loc_b4 = l_b4;
                }
            }
        }
    }
L_1021f93d:;
E_1021f93d:;
    *out_ebx = loc_a8;
    *out_esi = loc_b0;
    *out_edi = loc_b4;
    *out_ebp = loc_ac;
    return;
L_1021f517:;
E_1021f517:;
    l_a4 = 2u;
    loc_a4 = 2u;
    goto L_1021f539;
L_1021f521:;
E_1021f521:;
    l_a4 = 1u;
    loc_a4 = 1u;
    goto L_1021f539;
L_1021f52b:;
E_1021f52b:;
    l_94 = (uint32_t)((uint32_t)ebp + 5u);
    l_a4 = (uint32_t)((uint32_t)edi + 5u);
    loc_94 = (uint32_t)ebp + 5u;
    loc_a4 = (uint32_t)edi + 5u;
    goto L_1021f539;
L_1021f84b:;
E_1021f84b:;
    edx = l_94;
    loc_98 = l_98;
    loc_94 = l_94;
    goto L_1021f84f;
    return;
}

#undef StringPageDestroyAll
#undef MenuPanels_GetWindowRect
#undef fn_10312031
#undef l_80
#undef l_84
#undef l_88
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc
#undef l_d0
#undef l_d4
#undef l_d8
#undef l_dc
#undef l_e0
#undef l_e4
#undef l_e8
#undef l_ec
#undef l_f0

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_DrawActorPanelFigures(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a17) MenuPanels_DrawActorPanelFigures(((a0) == 0x1021f4d7u ? 1u : (a0) == 0x1021f4ecu ? 2u : (a0) == 0x1021f4f5u ? 3u : (a0) == 0x1021f509u ? 4u : (a0) == 0x1021f50cu ? 5u : (a0) == 0x1021f511u ? 6u : (a0) == 0x1021f517u ? 7u : (a0) == 0x1021f521u ? 8u : (a0) == 0x1021f52bu ? 9u : (a0) == 0x1021f539u ? 10u : (a0) == 0x1021f54du ? 11u : (a0) == 0x1021f562u ? 12u : (a0) == 0x1021f564u ? 13u : (a0) == 0x1021f574u ? 14u : (a0) == 0x1021f585u ? 15u : (a0) == 0x1021f587u ? 16u : (a0) == 0x1021f59du ? 17u : (a0) == 0x1021f5d3u ? 18u : (a0) == 0x1021f5e9u ? 19u : (a0) == 0x1021f602u ? 20u : (a0) == 0x1021f617u ? 21u : (a0) == 0x1021f61fu ? 22u : (a0) == 0x1021f634u ? 23u : (a0) == 0x1021f67cu ? 24u : (a0) == 0x1021f691u ? 25u : (a0) == 0x1021f693u ? 26u : (a0) == 0x1021f699u ? 27u : (a0) == 0x1021f6afu ? 28u : (a0) == 0x1021f6b1u ? 29u : (a0) == 0x1021f710u ? 30u : (a0) == 0x1021f725u ? 31u : (a0) == 0x1021f729u ? 32u : (a0) == 0x1021f73eu ? 33u : (a0) == 0x1021f756u ? 34u : (a0) == 0x1021f75eu ? 35u : (a0) == 0x1021f787u ? 36u : (a0) == 0x1021f796u ? 37u : (a0) == 0x1021f79bu ? 38u : (a0) == 0x1021f7a3u ? 39u : (a0) == 0x1021f7d1u ? 40u : (a0) == 0x1021f7d9u ? 41u : (a0) == 0x1021f7fbu ? 42u : (a0) == 0x1021f7fdu ? 43u : (a0) == 0x1021f81eu ? 44u : (a0) == 0x1021f826u ? 45u : (a0) == 0x1021f83du ? 46u : (a0) == 0x1021f84bu ? 47u : (a0) == 0x1021f84fu ? 48u : (a0) == 0x1021f86bu ? 49u : (a0) == 0x1021f86du ? 50u : (a0) == 0x1021f88eu ? 51u : (a0) == 0x1021f898u ? 52u : (a0) == 0x1021f8aeu ? 53u : (a0) == 0x1021f8c2u ? 54u : (a0) == 0x1021f8e2u ? 55u : (a0) == 0x1021f91du ? 56u : (a0) == 0x1021f92du ? 57u : (a0) == 0x1021f93du ? 58u : 0u), (struct o_1021f480_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))
