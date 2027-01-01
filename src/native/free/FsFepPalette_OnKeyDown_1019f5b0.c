/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019f5b0 */
#define XI_TYPED
#include "FsFepPalette_OnKeyDown_1019f5b0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "FsTextInput_FsTextInput_closeCommandline_101b5800.h"
#include "YmSePlayBeep_10037c50.h"

/* not converted yet: CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp_101186a0.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23, a24) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp)((a0), (struct CTkMenuCtrlData *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24)))
#else
#define CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23, a24) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp)((a0), (struct CTkMenuCtrlData *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24)))
#endif
#else
extern uintptr_t CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(sp, ...) (CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp)(__VA_ARGS__)
#endif
/* not converted yet: CTkMenuCtrlData_SetCursol */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_SetCursol(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_SetCursol)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (a21), (a22), (a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28)))
#else
#define CTkMenuCtrlData_SetCursol(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_SetCursol)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (a21), (a22), (a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28)))
#endif
#else
extern uintptr_t CTkMenuCtrlData_SetCursol(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuCtrlData_SetCursol(sp, ...) (CTkMenuCtrlData_SetCursol)(__VA_ARGS__)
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
uintptr_t FsFepPalette_OnKeyDown(uint32_t pnx_entry, struct o_1019f5b0_1 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, struct o_1019f5b0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_1019f5b0_v39 *t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    void *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1019f5c4;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1019f5cb;
        case 3:
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1019f5e3;
        case 4:
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1019f5eb;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1019f5fe;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1019f60c;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1019f630;
        case 8:
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1019f639;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1019f64e;
        default:
            break;
    }
    if ((((uint32_t)((int16_t)arg1)) - 3u) > 3u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 3u;
        edx = in_edx;
        goto L_1019f64e;
    }
E_1019f5c4:;
    switch (((uint32_t)((int16_t)arg1)) - 3u)
    {
        case 3:
            goto L_1019f5cb;
        case 2:
            goto L_1019f5e3;
        case 0:
            ;
        case 1:
            goto L_1019f639;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1019f5cb:;
E_1019f5cb:;
    t21 = (uint32_t)self->f_8->f_34 | 1u;
    self->f_8->f_34 = t21;
    *out_eax = (uintptr_t)self->f_14->f_0;
    *out_edx = in_edx;
    t22 = self->f_14->f_0;
    t23 = XI_CALL_AT(-4, (uintptr_t)t22->f_38, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_14, (uintptr_t)0u, 0u);
    t24 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t24;
    return t23;
L_1019f5e3:;
E_1019f5e3:;
    if (((uint16_t)arg2) != 4u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 3u;
        edx = in_edx;
        goto L_1019f64e;
    }
E_1019f5eb:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 3u;
    *out_edx = in_edx;
    t7 = CTkMenuMng_CTkMenuMng_IsPropertyWindow(-12, (uintptr_t)(&g_10621838), 0x20000u, (*out_edx), (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi);
    t8 = ((void *)(*out_ecx));
    t9 = (*out_edx);
    if (((uint8_t)t7) != 0u)
    {
        eax = t7;
        ecx = (uintptr_t)t8;
        edx = t9;
        goto L_1019f630;
    }
    eax = t7;
    ecx = (uintptr_t)t8;
    edx = t9;
E_1019f5fe:;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t10 = CTkMenuMng_fn_10087070((uintptr_t)((void *)(*out_ecx)), 0u, eax, (*out_edx), out_ecx, out_edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (((uint8_t)t10) != 0u)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        goto L_1019f630;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
E_1019f60c:;
    *out_eax = eax;
    *out_edx = edx;
    t13 = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t14 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = t14;
        t15 = (FsTextInput_FsTextInput_closeCommandline((struct o_101b5800_0 *)self->f_14, (*out_esi), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    }
    t16 = (*out_edx);
    *out_edx = t16;
    {
        pnx_callee_eax = (*out_eax);
        t17 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_10371ae8), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t18 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t18;
    return t17;
L_1019f630:;
E_1019f630:;
    *out_eax = eax;
    *out_edx = edx;
    t19 = (XI_AT(-8) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t20 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t20;
    return t19;
L_1019f639:;
E_1019f639:;
    t2 = (uintptr_t)self->f_8;
    *out_edx = in_edx;
    t3 = CTkMenuCtrlData_SetCursol(-16, 0x0u, t2, in_af, in_cf, in_df, ((uint32_t)((int16_t)arg1)) - 3u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, (*out_esi), 4u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t4 = (*out_edx);
    *out_edx = t4;
    {
        pnx_callee_eax = (*out_eax);
        t5 = CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(-8, 0x0u, t2, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
L_1019f64e:;
E_1019f64e:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp
#undef CTkMenuCtrlData_SetCursol
#undef CTkMenuMng_CTkMenuMng_IsPropertyWindow
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsFepPalette_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a18) FsFepPalette_OnKeyDown(((a0) == 0x1019f5c4u ? 1u : (a0) == 0x1019f5cbu ? 2u : (a0) == 0x1019f5e3u ? 3u : (a0) == 0x1019f5ebu ? 4u : (a0) == 0x1019f5feu ? 5u : (a0) == 0x1019f60cu ? 6u : (a0) == 0x1019f630u ? 7u : (a0) == 0x1019f639u ? 8u : (a0) == 0x1019f64eu ? 9u : 0u), (struct o_1019f5b0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (uintptr_t)(uintptr_t)(a16), (struct o_1019f5b0_1 *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
