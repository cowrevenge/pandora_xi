/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ed810 */
#define XI_TYPED
#include "YkWndGuildMain_RecvGuildOpen_101ed810.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#include "gcZoneActIndex_100fc2e0.h"

/* not converted yet: CTkMsgWinData_AddSystemString */
#ifdef XI_JUDGE32
#include "CTkMsgWinData_AddSystemString_10129e80.h"
#ifdef XI_STACK
#define CTkMsgWinData_AddSystemString(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15) ((uintptr_t)(uint32_t)(CTkMsgWinData_AddSystemString)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a15)))
#else
#define CTkMsgWinData_AddSystemString(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15) ((uintptr_t)(uint32_t)(CTkMsgWinData_AddSystemString)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t CTkMsgWinData_AddSystemString(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define CTkMsgWinData_AddSystemString(sp, ...) (CTkMsgWinData_AddSystemString)(__VA_ARGS__)
#endif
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
/* not converted yet: CTkMenuMng_CTkMenuMng_IsPropertyWindow */
#ifdef XI_JUDGE32
#include "CTkMenuMng_CTkMenuMng_IsPropertyWindow_1015ecc0.h"
#ifdef XI_STACK
#define CTkMenuMng_CTkMenuMng_IsPropertyWindow(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(CTkMenuMng_CTkMenuMng_IsPropertyWindow)((struct CTkMenuMng *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define CTkMenuMng_CTkMenuMng_IsPropertyWindow(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(CTkMenuMng_CTkMenuMng_IsPropertyWindow)((struct CTkMenuMng *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t CTkMenuMng_CTkMenuMng_IsPropertyWindow(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuMng_CTkMenuMng_IsPropertyWindow(sp, ...) (CTkMenuMng_CTkMenuMng_IsPropertyWindow)(__VA_ARGS__)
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
uint32_t YkWndGuildMain_RecvGuildOpen(uint32_t pnx_entry, uintptr_t arg3, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_118 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(uintptr_t *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10010020_4 l_118;
    struct o_10010020_4 l_114;
    struct o_10010020_4 l_110;
    struct o_10010020_4 l_10c;
    struct o_10010020_4 l_108;
    uintptr_t l_104;
    struct o_100013c0_t3 l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_104;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    struct o_100013c0_v172 *t1;
    uintptr_t t10;
    struct o_100013c0_v172 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_1003cbb0_v31 *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    struct o_101d1e90_v274 *t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t4;
    uintptr_t t5;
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
            in_esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ed828;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ed835;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ed838;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ed84a;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ed851;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ed85c;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ed869;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ed8a5;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ed8b7;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ed8be;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ed8c9;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ed8ce;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ed8d9;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ed8df;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ed8e5;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ed8e7;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_108.f_0;
            *out_esi = l_108.f_0;
            goto E_101ed8ef;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_108.f_0;
            *out_esi = l_108.f_0;
            goto E_101ed8fa;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_108.f_0;
            *out_esi = l_108.f_0;
            goto E_101ed900;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_108.f_0;
            *out_esi = l_108.f_0;
            goto E_101ed902;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_108.f_0;
            loc_104 = l_104;
            *out_esi = l_108.f_0;
            goto E_101ed906;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ed94f;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ed962;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ed96e;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ed978;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ed982;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ed9bb;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ed9c4;
        default:
            break;
    }
    if (((struct o_101ed810_1 *)arg3)->f_4 == 0u)
    {
        eax = ((struct o_101ed810_1 *)arg3)->f_4;
        goto L_101ed94f;
    }
    eax = ((struct o_101ed810_1 *)arg3)->f_4;
E_101ed828:;
    if (eax == 1u)
    {
        ecx = (uintptr_t)g_106636ac;
        goto L_101ed8b7;
    }
    eax = (uint32_t)eax - 1u;
    ecx = (uintptr_t)g_106636ac;
E_101ed835:;
    if (eax == 1u)
    {
        goto L_101ed84a;
    }
E_101ed838:;
    l_108.f_0 = 0u;
    l_10c.f_0 = 6u;
    *out_eax = (uintptr_t)(*((struct o_100013c0_v172 **)ecx));
    *out_edx = arg3;
    t1 = *((struct o_100013c0_v172 **)ecx);
    t2 = XI_CALL_AT(-260, (uintptr_t)t1->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v172 **)ecx), (uintptr_t)0u, 2u, (uintptr_t)6u, (uintptr_t)0u);
    t3 = (*out_edx);
    *out_esi = (uint32_t)in_esi;
    *out_edx = t3;
    return (uint32_t)t2 & 0xffffff00u;
L_101ed84a:;
E_101ed84a:;
    if (((struct o_100030c0_v5 *)ecx)->f_8 != 0u)
    {
        goto L_101ed85c;
    }
E_101ed851:;
    if (((int32_t)((struct o_101ed810_1 *)arg3)->f_8) < 0)
    {
        eax = ((struct o_101ed810_1 *)arg3)->f_8;
        edx = arg3;
        goto L_101ed9bb;
    }
L_101ed85c:;
E_101ed85c:;
    if (((int32_t)((uint32_t)((struct o_101ed810_1 *)arg3)->f_8 & 0x7fffffffu)) >= 8)
    {
        edx = arg3;
    }
    else
    {
        eax = (uint32_t)((struct o_101ed810_1 *)arg3)->f_8 & 0x7fffffffu;
    E_101ed869:;
        l_108.f_0 = eax;
        l_10c.f_0 = 0x10u;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = arg3;
        t4 = StringPageDestroyAll(-272, (uintptr_t)((void *)(*out_ecx)), eax, (*out_edx), 0x10u, eax, &pnx_callee_eax, out_ecx, out_edx);
        t5 = (uintptr_t)((void *)(*out_ecx));
        t6 = (*out_edx);
        l_108.f_0 = t4;
        l_10c.f_0 = 0x1au;
        l_110.f_0 = 0xau;
        *out_edx = t6;
        t7 = StringPageDestroyAll(-276, (uintptr_t)((void *)(*out_ecx)), 0x1au, (*out_edx), 0xau, 0x1au, &pnx_callee_eax, out_ecx, out_edx);
        t8 = (*out_edx);
        l_10c.f_0 = t7;
        l_110.f_0 = (uintptr_t)(&l_100);
        {
            l_108.f_0 = l_108.f_0;
            l_104 = l_104;
            l_100.f_0 = l_100.f_0;
            pnx_callee_eax = (*out_eax);
            t9 = ((uint32_t)fn_10312031(-276, 0x0u, (*out_ecx), (uintptr_t)(&l_100), t7, reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), t7));
        }
        l_108.f_0 = (uintptr_t)(&l_100);
        *out_edx = (uintptr_t)(&l_100);
        CTkMsgWinData_AddSystemString(-268, (uintptr_t)g_10578158, (uintptr_t)(&l_100), in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax);
        t10 = (*out_edx);
        ecx = (uintptr_t)g_106636ac;
        edx = t10;
    }
E_101ed8a5:;
    l_108.f_0 = 0u;
    l_10c.f_0 = 6u;
    *out_eax = (uintptr_t)(*((struct o_100013c0_v172 **)ecx));
    *out_edx = edx;
    t11 = *((struct o_100013c0_v172 **)ecx);
    t12 = XI_CALL_AT(-260, (uintptr_t)t11->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v172 **)ecx), (uintptr_t)0u, 2u, (uintptr_t)6u, (uintptr_t)0u);
    t13 = (*out_edx);
    *out_esi = (uint32_t)in_esi;
    *out_edx = t13;
    return ((uint32_t)t12 & 0xffffff00u) | 1u;
L_101ed8b7:;
E_101ed8b7:;
    if (((struct o_100030c0_v5 *)ecx)->f_8 != 0u)
    {
        goto L_101ed8c9;
    }
E_101ed8be:;
    if (((int32_t)((struct o_101ed810_1 *)arg3)->f_8) < 0)
    {
        eax = ((struct o_101ed810_1 *)arg3)->f_8;
        edx = arg3;
        goto L_101ed9bb;
    }
L_101ed8c9:;
E_101ed8c9:;
    ecx = 0u;
    edx = ((struct o_101ed810_1 *)arg3)->f_8;
    cf = 0u;
    pf = PARITY(0u);
    zf = 1u;
    sf = 0u;
    of = 0u;
L_101ed8ce:;
E_101ed8ce:;
    if (((uint32_t)edx & (1u << ((uint32_t)ecx & 0x1fu))) != 0u)
    {
        goto L_101ed8e5;
    }
E_101ed8d9:;
    if (((int32_t)((uint32_t)ecx + 1u)) < 24)
    {
        cf = ((uint32_t)ecx + 1u) < 0x18u;
        pf = PARITY((uint8_t)((uint32_t)ecx - 0x17u));
        zf = ecx == 0x17u;
        sf = ((int32_t)((uint32_t)ecx - 0x17u)) < 0;
        of = ((((uint32_t)ecx + 1u) ^ 0x18u) & (((uint32_t)ecx + 1u) ^ ((uint32_t)ecx - 0x17u))) >> 0x1fu;
        ecx = (uint32_t)ecx + 1u;
        goto L_101ed8ce;
    }
E_101ed8df:;
    eax = l_104;
L_101ed8e7:;
E_101ed8e7:;
    l_108.f_0 = in_esi;
    if (((int32_t)eax) >= 24)
    {
        loc_104 = l_104;
        goto L_101ed906;
    }
    ecx = eax;
    cf = (uint32_t)eax < 0x18u;
    pf = PARITY((uint8_t)((uint32_t)eax - 0x18u));
    zf = eax == 0x18u;
    sf = ((int32_t)((uint32_t)eax - 0x18u)) < 0;
    of = (((uint32_t)eax ^ 0x18u) & ((uint32_t)eax ^ ((uint32_t)eax - 0x18u))) >> 0x1fu;
L_101ed8ef:;
E_101ed8ef:;
    if (((uint32_t)edx & (1u << ((uint32_t)ecx & 0x1fu))) == 0u)
    {
        goto L_101ed902;
    }
E_101ed8fa:;
    if (((int32_t)((uint32_t)ecx + 1u)) < 24)
    {
        cf = ((uint32_t)ecx + 1u) < 0x18u;
        pf = PARITY((uint8_t)((uint32_t)ecx - 0x17u));
        zf = ecx == 0x17u;
        sf = ((int32_t)((uint32_t)ecx - 0x17u)) < 0;
        of = ((((uint32_t)ecx + 1u) ^ 0x18u) & (((uint32_t)ecx + 1u) ^ ((uint32_t)ecx - 0x17u))) >> 0x1fu;
        ecx = (uint32_t)ecx + 1u;
        goto L_101ed8ef;
    }
E_101ed900:;
    loc_104 = l_104;
L_101ed906:;
E_101ed906:;
    l_10c.f_0 = (uintptr_t)((void *)loc_104);
    l_110.f_0 = eax;
    l_114.f_0 = 0x19u;
    l_118.f_0 = 0xau;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)loc_104);
    t14 = StringPageDestroyAll(-284, (uintptr_t)((void *)(*out_ecx)), 0x19u, (*out_edx), 0xau, 0x19u, &pnx_callee_eax, out_ecx, out_edx);
    t15 = (*out_ecx);
    l_114.f_0 = t14;
    l_118.f_0 = (uintptr_t)(&l_100);
    *out_edx = (uintptr_t)(&l_100);
    {
        l_110.f_0 = l_110.f_0;
        l_10c.f_0 = l_10c.f_0;
        l_108.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-284, 0x0u, (*out_ecx), (uintptr_t)(&l_100), t14, reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), t14));
    }
    t16 = (*out_edx);
    l_10c.f_0 = (uintptr_t)(&l_100);
    *out_eax = (uintptr_t)(&l_100);
    t17 = CTkMsgWinData_AddSystemString(-272, (uintptr_t)g_10578158, (uintptr_t)(&l_100), in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax);
    l_10c.f_0 = 0u;
    l_110.f_0 = 6u;
    *out_edx = (uintptr_t)g_106636ac->f_0;
    t18 = g_106636ac->f_0;
    t19 = XI_CALL_AT(-264, (uintptr_t)t18->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)g_106636ac, (uintptr_t)0u, 2u, (uintptr_t)6u, (uintptr_t)0u);
    t20 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t20;
    return ((uint32_t)t19 & 0xffffff00u) | 1u;
L_101ed8e5:;
E_101ed8e5:;
    eax = ecx;
    goto L_101ed8e7;
L_101ed902:;
E_101ed902:;
    l_104 = ecx;
    loc_104 = ecx;
    goto L_101ed906;
L_101ed94f:;
E_101ed94f:;
    l_108.f_0 = 0x20000u;
    *out_eax = eax;
    *out_edx = arg3;
    t21 = CTkMenuMng_CTkMenuMng_IsPropertyWindow(-268, (uintptr_t)(&g_10621838), 0x20000u, (*out_edx), (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if (((uint8_t)t21) != 0u)
    {
        eax = t21;
        edx = t23;
        goto L_101ed9c4;
    }
    ecx = t22;
    edx = t23;
E_101ed962:;
    if (((struct o_10079810_v28 *)g_1057876c)->f_59 != 0u)
    {
        eax = g_1057876c;
        goto L_101ed9c4;
    }
    eax = g_1057876c;
E_101ed96e:;
    if (((struct o_10052ad0_0 *)eax)->f_c4 != 0u)
    {
        goto L_101ed9c4;
    }
    ecx = ((struct o_10052ad0_0 *)eax)->f_c4;
E_101ed978:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t24 = (gcZoneActIndex(&pnx_callee_eax), pnx_callee_eax);
    }
    t25 = (*out_edx);
    if (((uint16_t)t24) == 0u)
    {
        eax = t24;
        edx = t25;
    }
    else
    {
        eax = t24;
    E_101ed982:;
        l_108.f_0 = 0u;
        l_10c.f_0 = 1u;
        l_110.f_0 = (uintptr_t)(&g_1038206c);
        t26 = ((struct o_10077cf0_v12 *)g_10480af0.a_0[(uint16_t)eax])->f_4;
        t27 = g_10480af0.a_0[(uint16_t)eax];
        t28 = g_106636ac;
        t28->f_14 = t26;
        t29 = *(uint32_t *)&((struct o_10077cf0_v12 *)t27)->f_8;
        t28->f_18 = t29;
        t30 = *(uint32_t *)&((struct o_10077cf0_v12 *)t27)->f_c;
        t28->f_1c = t30;
        *out_eax = t30;
        *out_edx = t29;
        {
            pnx_callee_eax = (*out_eax);
            t31 = (XI_AT(-276) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_1038206c), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t32 = (*out_edx);
        eax = t31;
        edx = t32;
    }
L_101ed9bb:;
E_101ed9bb:;
    *out_esi = (uint32_t)in_esi;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101ed9c4:;
E_101ed9c4:;
    l_108.f_0 = 3u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t33 = (XI_AT(-268) CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, (struct o_100a31d0_v56 *)g_10578158, 3u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_100a31d0_v56 *)reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t34 = (*out_edx);
    *out_esi = (uint32_t)in_esi;
    *out_edx = t34;
    return (uint32_t)t33 & 0xffffff00u;
}

#undef CTkMsgWinData_AddSystemString
#undef StringPageDestroyAll
#undef CTkMenuMng_CTkMenuMng_IsPropertyWindow
#undef fn_10312031
#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndGuildMain_RecvGuildOpen(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a14) YkWndGuildMain_RecvGuildOpen(((a0) == 0x101ed828u ? 1u : (a0) == 0x101ed835u ? 2u : (a0) == 0x101ed838u ? 3u : (a0) == 0x101ed84au ? 4u : (a0) == 0x101ed851u ? 5u : (a0) == 0x101ed85cu ? 6u : (a0) == 0x101ed869u ? 7u : (a0) == 0x101ed8a5u ? 8u : (a0) == 0x101ed8b7u ? 9u : (a0) == 0x101ed8beu ? 10u : (a0) == 0x101ed8c9u ? 11u : (a0) == 0x101ed8ceu ? 12u : (a0) == 0x101ed8d9u ? 13u : (a0) == 0x101ed8dfu ? 14u : (a0) == 0x101ed8e5u ? 15u : (a0) == 0x101ed8e7u ? 16u : (a0) == 0x101ed8efu ? 17u : (a0) == 0x101ed8fau ? 18u : (a0) == 0x101ed900u ? 19u : (a0) == 0x101ed902u ? 20u : (a0) == 0x101ed906u ? 21u : (a0) == 0x101ed94fu ? 22u : (a0) == 0x101ed962u ? 23u : (a0) == 0x101ed96eu ? 24u : (a0) == 0x101ed978u ? 25u : (a0) == 0x101ed982u ? 26u : (a0) == 0x101ed9bbu ? 27u : (a0) == 0x101ed9c4u ? 28u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
