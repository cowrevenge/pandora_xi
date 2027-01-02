/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10208d90 */
#define XI_TYPED
#include "YkWndItemCtrlPlntSubC_do_GetItemDataMenber_10208d90.h"
#include "CTkItemDataMenber_GetKansi_10159f20.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkTitle_fn_1025c110_1025c110.h"
#include "KaBuffData_ctor_1018d2b0.h"
#include "TextInputFiles_GetLength_1018d480.h"
#include "XiString_c_str_1018d470.h"
#include "XiString_dtor_1018d250.h"
#include "mojishadow_10129f00.h"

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
uint32_t YkWndItemCtrlPlntSubC_do_GetItemDataMenber(uint32_t arg4, uintptr_t arg5, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(uint32_t *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(uint32_t *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10208d90_v98 **)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10018370_0 *)(uintptr_t)(xi_my + (-140)))
#define l_80 (*(struct o_10154550_r *)(uintptr_t)(xi_my + (-128)))
#else
    struct o_10005a40_v6732 l_cc;
    struct o_10005a40_v6732 l_c8;
    struct o_10005a40_v6732 l_c4;
    struct o_10005a40_v6732 l_c0;
    struct o_10005a40_v6732 l_bc;
    struct o_10005a40_v6732 l_b8;
    struct o_10005a40_v6732 l_b4;
    struct o_10005a40_v6732 l_b0;
    struct o_10005a40_v6732 l_ac;
    struct o_10005a40_v6732 l_a8;
    struct o_100013c0_t3 l_a4;
    struct o_10005a40_v6732 l_a0;
    struct o_100013c0_t3 l_9c;
    uint32_t l_98;
    uint32_t l_94;
    struct o_10208d90_v98 *l_90;
    struct o_10018370_0 l_8c;
    struct o_10154550_r l_80;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = in_edi;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_90;
    uint32_t loc_94;
    uint32_t loc_98;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    struct o_10208d90_v26 *t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_10154550_r *t8;
    uintptr_t t9;
    uint32_t zf;
    l_9c.f_0 = in_ebx;
    if (arg1 != 1u)
    {
        edx = in_edx;
        ebp = in_ebp;
        esi = in_esi;
    }
    else
    {
        l_a0.f_0 = arg5;
        *out_edx = in_edx;
        t1 = ((struct o_10208d90_v26 *)(XI_AT(-164) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, arg5, (*out_eax), (*out_ebp), (*out_ebx), reg_edi, (*out_edx), (*out_esi), (*out_ebp), reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        t2 = (*out_edx);
        l_90 = (struct o_10208d90_v98 *)t1;
        if (t1 == 0)
        {
            edx = t2;
            ebp = in_ebp;
            esi = in_esi;
        }
        else
        {
            edx = t2;
            ebx = (uintptr_t)t1;
            loc_90 = (uintptr_t)t1;
            l_a0.f_0 = in_ebp;
            l_a4.f_0 = in_esi;
            {
                pnx_callee_eax = (*out_eax);
                t3 = ((XI_AT(-168) KaBuffData_ctor((uintptr_t)(&l_8c), &pnx_callee_eax, out_edx)), pnx_callee_eax);
            }
            t4 = ((struct o_10208d90_v26 *)ebx)->f_14cc;
            l_a8.f_0 = (uintptr_t)t4;
            l_ac.f_0 = (uintptr_t)(&l_8c);
            *out_ebx = (uintptr_t)((struct o_10208d90_v26 *)ebx);
            *out_edx = (uintptr_t)(&l_8c);
            {
                pnx_callee_eax = (*out_eax);
                ((XI_AT(-176) CTkItemDataMenber_GetKansi(0u, (uintptr_t)(&l_8c), t4, 0u, (*out_ebx), 0u, (*out_ebx), &pnx_callee_eax, &pnx_callee_ebx, out_edx)), pnx_callee_eax);
            }
            t5 = (*out_edx);
            *out_edx = t5;
            {
                pnx_callee_eax = (*out_eax);
                t6 = (TextInputFiles_GetLength((struct o_1010d190_v6 *)(&l_8c), &pnx_callee_eax), pnx_callee_eax);
            }
            t7 = (*out_edx);
            if (((int32_t)t6) <= 0)
            {
                eax = t6;
            }
            else
            {
                edx = t7;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t8 = (XiString_c_str((struct o_1018d470_0 *)(&l_8c), &pnx_callee_eax), ((struct o_10154550_r *)pnx_callee_eax));
                }
                t9 = (*out_ecx);
                t10 = (*out_edx);
                l_a8.f_0 = (uintptr_t)t8;
                l_ac.f_0 = 0x80u;
                l_b0.f_0 = (uintptr_t)(&l_80);
                {
                    l_a4.f_0 = l_a4.f_0;
                    l_a0.f_0 = l_a0.f_0;
                    t11 = (XI_AT(-180) CTkTitle_fn_1025c110((void *)t9, &l_80, 0x80u, t8, (*out_eax), t10, out_ecx, out_edx));
                }
                t12 = (*out_edx);
                l_b4.f_0 = 0x80808080u;
                l_b8.f_0 = 0u;
                l_bc.f_0 = (uintptr_t)(&l_80);
                l_c0.f_0 = arg3;
                l_c4.f_0 = arg2;
                {
                    l_b0.f_0 = (uintptr_t)(&l_80);
                    l_ac.f_0 = 0x80u;
                    l_a8.f_0 = l_a8.f_0;
                    l_a4.f_0 = l_a4.f_0;
                    l_a0.f_0 = l_a0.f_0;
                    l_9c.f_0 = l_9c.f_0;
                    pnx_callee_eax = (*out_eax);
                    t13 = ((XI_AT(-200) mojishadow(arg2, arg3, (uintptr_t)(&l_80), 0u, 0x80808080u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                }
                eax = t13;
            }
            if ((*((struct o_10208d90_v26 *)ebx)->f_14f4) == 0u)
            {
                eax = ((uint32_t)eax & 0xffff0000u) | (*((struct o_10208d90_v26 *)ebx)->f_14f4);
                edx = (uintptr_t)((struct o_10208d90_v26 *)ebx)->f_14f4;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | (*((struct o_10208d90_v26 *)ebx)->f_14f4);
                edx = (uintptr_t)((struct o_10208d90_v26 *)ebx)->f_14f4;
                if (((uint16_t)((uint32_t)eax)) != 1u)
                {
                    if (((struct o_10208d90_v26 *)ebx)->f_14dc == 0)
                    {
                        eax = (uintptr_t)((struct o_10208d90_v26 *)ebx)->f_14dc;
                    }
                    else
                    {
                        l_98 = 0u;
                        l_94 = 0u;
                        l_a8.f_0 = in_edi;
                        eax = arg4;
                        ecx = 0u;
                        esi = (arg4 + (uint32_t)arg2) - 0x60u;
                        cf = 0u;
                        pf = PARITY(0u);
                        zf = 1u;
                        sf = 0u;
                        of = 0u;
                        loc_98 = 0u;
                        loc_94 = 0u;
                    L_10208e72:;
                        if ((((*((struct o_10208d90_v98 *)ebx)->f_14dc) >> (ecx & 0x1fu)) & 0xfu) == 0u)
                        {
                            edx = (uintptr_t)((struct o_10208d90_v98 *)ebx)->f_14dc;
                        }
                        else
                        {
                            edx = (uintptr_t)((struct o_10208d90_v98 *)ebx)->f_14dc;
                            edi = ((*((struct o_10208d90_v98 *)ebx)->f_14dc) >> (ecx & 0x1fu)) & 0xfu;
                            if (((int32_t)edi) > 0)
                            {
                                ebx = loc_98 + 0x1fu;
                            L_10208e8c:;
                                l_ac.f_0 = ebx;
                                l_b0.f_0 = 0xefu;
                                l_b4.f_0 = (uintptr_t)(&g_1036fef0);
                                l_b8.f_0 = (uintptr_t)(&l_80);
                                *out_ecx = (uintptr_t)(&l_80);
                                {
                                    l_b0.f_0 = 0xefu;
                                    l_ac.f_0 = ebx;
                                    l_a8.f_0 = in_edi;
                                    pnx_callee_eax = (*out_eax);
                                    t14 = ((uint32_t)fn_10312031(-188, 0x0u, (*out_ecx), (uintptr_t)(&l_80), (uintptr_t)(&g_1036fef0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_80), (uintptr_t)(&g_1036fef0)));
                                }
                                t15 = (*out_ecx);
                                l_bc.f_0 = 0x80808080u;
                                l_c0.f_0 = 0u;
                                l_c4.f_0 = (uintptr_t)(&l_80);
                                l_c8.f_0 = arg3;
                                l_cc.f_0 = esi;
                                *out_edx = (uintptr_t)(&l_80);
                                {
                                    l_b8.f_0 = (uintptr_t)(&l_80);
                                    l_b4.f_0 = (uintptr_t)(&g_1036fef0);
                                    l_b0.f_0 = 0xefu;
                                    l_ac.f_0 = l_ac.f_0;
                                    l_a8.f_0 = in_edi;
                                    l_a4.f_0 = l_a4.f_0;
                                    pnx_callee_eax = (*out_eax);
                                    t16 = ((XI_AT(-208) mojishadow(esi, arg3, (uintptr_t)(&l_80), 0u, 0x80808080u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                                }
                                t17 = (*out_edx);
                                if (edi != 1u)
                                {
                                    edx = t17;
                                    esi = (uint32_t)esi + 0x10u;
                                    edi = edi - 1u;
                                    goto L_10208e8c;
                                }
                                eax = t16;
                                edx = t17;
                                esi = (uint32_t)esi + 0x10u;
                                ecx = l_94;
                                ebx = (uintptr_t)l_90;
                            }
                        }
                        l_98 = (uint32_t)(loc_98 + 1u);
                        l_94 = (uint32_t)(ecx + 4u);
                        if (((int32_t)(ecx + 4u)) <= 28)
                        {
                            cf = (ecx + 4u) < 0x1cu;
                            pf = PARITY((uint8_t)(ecx - 0x18u));
                            zf = ecx == 0x18u;
                            sf = ((int32_t)(ecx - 0x18u)) < 0;
                            of = (((ecx + 4u) ^ 0x1cu) & ((ecx + 4u) ^ (ecx - 0x18u))) >> 0x1fu;
                            loc_98 = loc_98 + 1u;
                            loc_94 = ecx + 4u;
                            ecx = ecx + 4u;
                            goto L_10208e72;
                        }
                    }
                }
            }
            *out_edx = edx;
            {
                pnx_callee_esi = (*out_esi);
                (XI_AT(-168) XiString_dtor((uintptr_t)(&l_8c), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
            }
            t18 = (*out_edx);
            edx = t18;
            ebp = l_a0.f_0;
            esi = l_a4.f_0;
        }
    }
    *out_ebx = in_ebx;
    *out_esi = (uint32_t)esi;
    *out_ebp = ebp;
    *out_edx = edx;
    return 1u;
}

#undef fn_10312031
#undef l_80
#undef l_8c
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPlntSubC_do_GetItemDataMenber(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a10) YkWndItemCtrlPlntSubC_do_GetItemDataMenber((a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
