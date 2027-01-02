/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10075700 */
#define XI_TYPED
#include "TextureHolder_BindWarped_10075700.h"
#include "CMoD3mLightmapElem_do_PopRenderTargetDefault_1006a0e0.h"
#include "CMoDistMorphElem_do_Insert_1006ae30.h"
#include "CMoVuElem_Draw_10043f40.h"
#include "DynVB_Lock_10044130.h"
#include "DynVB_Reserve_10044010.h"
#include "DynVB_Unlock_100441a0.h"
#include "MoDX_SetInvalid_1006ad90.h"
#include "TexRef_EnsureRenderTarget_100755a0.h"
#include "fn_103134c6_103134c6.h"
#include "forward_to_CDx_PushRenderTarget_stub_1006a060.h"

void TextureHolder_BindWarped(uint32_t pnx_entry, struct o_100224d0_v1165 **self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, struct o_100224d0_v1165 **machine_esi, float arg_0x8, float arg_0xc, uintptr_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-12)))
#define l_4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6653 l_c;
    struct o_10005a40_v6653 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    double d1;
    double d17;
    double d18;
    double d25;
    double d27;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_18;
    double loc_4_f;
    double loc_c_f;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t26;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    struct o_1003ebf0_v220 *t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    double x1;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10075713;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10075724;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1007572b;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1007572e;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10075749;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10075751;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10075758;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10075774;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1007577d;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10075781;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10075784;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1007579b;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100757a4;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100757b9;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100757c3;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100757c6;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100757da;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_4_f = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1007581a;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_4_f = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10075825;
        case 20:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_4_f = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10075836;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = (uintptr_t)machine_esi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_4_f = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10075843;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = (uintptr_t)machine_esi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_4_f = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100758a2;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_4_f = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100758a6;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_4_f = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100758b1;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_4_f = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100758cb;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_4_f = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100758e2;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_4_f = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100758fa;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_4_f = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10075907;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1007591f;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_4_f = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1007592b;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_4_f = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10075939;
        default:
            break;
    }
    if ((*self) == 0)
    {
        goto L_1007591f;
    }
    ecx = (uintptr_t)(*self);
E_10075713:;
    d1 = (double)arg_0xc;
    if (d1 != ((double)g_103295d8))
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_10075751;
    }
E_10075724:;
    if (((struct o_100224d0_v1165 *)ecx)->f_40 != 0u)
    {
        eax = ((struct o_100224d0_v1165 *)ecx)->f_40;
    }
    else
    {
    E_1007572b:;
        eax = ((struct o_100224d0_v1167 *)ecx)->f_44;
    }
E_1007572e:;
    t2 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    XI_CALL_AT(-20, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t2)))->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t2)), (uintptr_t)0u, 3u, (uintptr_t)t2, (uintptr_t)arg1, (uintptr_t)eax);
E_10075749:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10075751:;
E_10075751:;
    ((XI_AT(-24) TexRef_EnsureRenderTarget(0u, (struct o_101177d0_v775 **)self, (*out_eax), reg_ebx, (*out_edx), (*out_esi), reg_ebx, (struct o_101177d0_v775 **)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
E_10075758:;
    t3 = ((struct o_10075490_v2 *)g_1047d158)->f_c;
    t4 = ((struct o_10075490_v2 *)g_1047d158)->f_8;
    t5 = ((struct o_10075490_v2 *)g_1047d158)->f_4;
    {
        *out_ecx = g_1047bfa8;
        (XI_AT(-36) forward_to_CDx_PushRenderTarget_stub((*out_eax), t5, out_ecx, out_edx, t4, t3));
    }
E_10075774:;
    if ((*self)->f_40 == 0u)
    {
        esi = (uintptr_t)(*self);
    E_10075781:;
        esi = ((struct o_100224d0_v1167 *)esi)->f_44;
    }
    else
    {
        eax = (*self)->f_40;
    E_1007577d:;
        esi = eax;
    }
E_10075784:;
    t6 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    *out_eax = t6;
    *out_edx = *((uintptr_t *)t6);
    t7 = *((uintptr_t *)t6);
    t8 = XI_CALL_AT(-20, (uintptr_t)((struct o_1003d9a0_v172 *)t7)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047bfa8, (uintptr_t)0u, 3u, (uintptr_t)t6, (uintptr_t)0u, (uintptr_t)esi);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_1007579b:;
    if (g_1047d1fc & 1u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_1047d1fc;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_1047d1fc;
    E_100757a4:;
        g_1047d1fc = (uint8_t)((uint8_t)((uint32_t)eax | 1u));
        *out_eax = eax;
        *out_edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 1u));
        t10 = MoDX_SetInvalid((struct o_1000d950_0 *)(&g_1047d174));
        t11 = (*out_ecx);
        t12 = (uint32_t)(*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
    E_100757b9:;
        *out_eax = eax;
        *out_edx = edx;
        t13 = (XI_AT(-28) fn_103134c6((uintptr_t)c_10075950, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, out_edx));
        t14 = (uint32_t)(*out_edx);
        eax = t13;
        edx = t14;
    E_100757c3:;
    }
E_100757c6:;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-32) CMoDistMorphElem_do_Insert(0u, (struct o_10005a40_v6146 *)(&g_1047d174), reg_ebp, reg_ebx, (*out_edi), edx, (*out_esi), reg_ebp, (struct o_10005a40_v6146 *)reg_ebx, (struct o_10003640_1 *)(*out_edi), (struct o_1006ae30_10 *)(*out_esi), (uintptr_t)(&g_103547a4), (uintptr_t)(&g_10354708), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
E_100757da:;
    t15 = (uint32_t)g_1047d150.f_0_4 - 1u;
    t16 = ((uint32_t)g_1047d150.f_0_4 * 2u) + 2u;
    d17 = (double)((float)xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)((int32_t)t15))));
    d18 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)((int32_t)t15))) * ((double)xi_as_f32((uint32_t)arg_0x10))) * ((double)g_1032a3b0)));
    *out_eax = g_1047d150.f_0_4;
    *out_edx = t16;
    t19 = g_1047d150.f_0_4;
    t20 = DynVB_Reserve((struct o_10044010_0 *)((struct o_1003e6b0_v121 *)(*out_ecx)), t16, out_ecx);
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
    loc_c_f = d17;
    loc_4_f = d18;
E_1007581a:;
    *out_eax = eax;
    t22 = (XI_AT(-24) DynVB_Lock(0u, (struct o_1003fee0_v743 *)g_1047bba8, (*out_eax), reg_ebx, (*out_edi), (*out_esi), reg_ebx, (*out_edi), (struct o_100224d0_v779 **)(*out_esi), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    eax = t22;
E_10075825:;
    t23 = g_1047d150.f_0_4;
    arg_0x10 = 0u;
    if (((int32_t)((uint32_t)t23 + 1u)) <= 0)
    {
        edx = (uint32_t)t23 + 1u;
    }
    else
    {
    E_10075836:;
        ecx = 0u;
        x1 = cow_bits2f(0u);
        x0 = (double)arg_0x8;
    L_10075843:;
    E_10075843:;
        t24 = arg_0x10;
        ((struct o_10075700_v225 *)eax)->f_0 = 0u;
        ((struct o_10075700_v225 *)eax)->f_8 = 0u;
        ((struct o_10075700_v225 *)eax)->f_c = 0x3f800000u;
        ((struct o_10075700_v225 *)eax)->f_4 = (float)((float)((double)((int32_t)t24)));
        arg_0x10 = (uint32_t)ecx + 1u;
        d25 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(x0)) * ((double)arg_0xc));
        ((struct o_10075700_v225 *)eax)->f_14 = (float)((float)d25);
        ((struct o_10075700_v225 *)eax)->f_18 = (float)((float)x1);
        t26 = g_1047d200.f_0_4;
        ((struct o_10075700_v225 *)eax)->f_24 = 0u;
        ((struct o_10075700_v225 *)eax)->f_28 = 0x3f800000u;
        ((struct o_10075700_v225 *)eax)->f_1c = (float)((float)((double)((int32_t)t26)));
        ((struct o_10075700_v225 *)eax)->f_20 = (float)((float)((double)((int32_t)t24)));
        d27 = xi_fr(pnx_fcw, d25 + ((double)g_1032961c));
        ((struct o_10075700_v225 *)eax)->f_30 = (float)((float)d27);
        ((struct o_10075700_v225 *)eax)->f_34 = (float)((float)x1);
        if (((int32_t)((uint32_t)ecx + 1u)) < ((int32_t)((uint32_t)g_1047d150.f_0_4 + 1u)))
        {
            eax = (uintptr_t)(&((struct o_10075700_v225 *)eax)->p_38);
            ecx = (uint32_t)ecx + 1u;
            x1 = xi_fr(pnx_fcw, x1 + loc_c_f);
            x0 = xi_fr(pnx_fcw, x0 + loc_4_f);
            goto L_10075843;
        }
        eax = (uintptr_t)(&((struct o_10075700_v225 *)eax)->p_38);
        x1 = xi_fr(pnx_fcw, x1 + loc_c_f);
        x0 = xi_fr(pnx_fcw, x0 + loc_4_f);
    E_100758a2:;
        edx = 0x3f800000u;
    }
E_100758a6:;
    *out_edx = edx;
    DynVB_Unlock((struct o_1003e6b0_v181 *)(*out_ecx));
    t28 = (*out_edx);
    edx = t28;
E_100758b1:;
    t29 = (uint32_t)g_1047d150.f_0_4 * 2u;
    t30 = g_1047bba8;
    {
        l_18.f_0 = 0xffffffffu;
        (XI_AT(-44) CMoVuElem_Draw((struct o_10043f40_0 *)t30, 0u, 0u, t29, 5u, reg_ebx, &pnx_callee_ebx, out_ecx, out_edx));
    }
    t31 = (*out_ecx);
    ecx = t31;
E_100758cb:;
    t32 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    *out_edx = *((uintptr_t *)t32);
    t33 = *((uintptr_t *)t32);
    XI_CALL_AT(-20, (uintptr_t)((struct o_1003d9a0_v172 *)t33)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t32, (uintptr_t)0x1bu, (uintptr_t)0u);
    t34 = (*out_edx);
    edx = t34;
E_100758e2:;
    t35 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    *out_eax = t35;
    *out_edx = edx;
    t36 = XI_CALL_AT(-20, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t35)))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t35)), (uintptr_t)0u, 3u, (uintptr_t)t35, (uintptr_t)0xfu, (uintptr_t)1u);
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
E_100758fa:;
    {
        *out_edx = edx;
        (XI_AT(-32) CMoD3mLightmapElem_do_PopRenderTargetDefault((struct o_1006a0e0_0 *)g_1047bfa8, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx));
    }
E_10075907:;
    t38 = ((struct o_10075490_v2 *)g_1047d158)->f_4;
    eax = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    loc_18 = t38;
L_1007592b:;
E_1007592b:;
    XI_CALL_AT(-20, (uintptr_t)(*((struct o_100255c0_v205 **)eax))->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_100255c0_v205 **)eax)), (uintptr_t)0u, 3u, (uintptr_t)((struct o_100255c0_v205 **)eax), (uintptr_t)arg1, (uintptr_t)loc_18);
E_10075939:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1007591f:;
E_1007591f:;
    eax = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    loc_18 = 0u;
    goto L_1007592b;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextureHolder_BindWarped(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a10) TextureHolder_BindWarped(((a0) == 0x10075713u ? 1u : (a0) == 0x10075724u ? 2u : (a0) == 0x1007572bu ? 3u : (a0) == 0x1007572eu ? 4u : (a0) == 0x10075749u ? 5u : (a0) == 0x10075751u ? 6u : (a0) == 0x10075758u ? 7u : (a0) == 0x10075774u ? 8u : (a0) == 0x1007577du ? 9u : (a0) == 0x10075781u ? 10u : (a0) == 0x10075784u ? 11u : (a0) == 0x1007579bu ? 12u : (a0) == 0x100757a4u ? 13u : (a0) == 0x100757b9u ? 14u : (a0) == 0x100757c3u ? 15u : (a0) == 0x100757c6u ? 16u : (a0) == 0x100757dau ? 17u : (a0) == 0x1007581au ? 18u : (a0) == 0x10075825u ? 19u : (a0) == 0x10075836u ? 20u : (a0) == 0x10075843u ? 21u : (a0) == 0x100758a2u ? 22u : (a0) == 0x100758a6u ? 23u : (a0) == 0x100758b1u ? 24u : (a0) == 0x100758cbu ? 25u : (a0) == 0x100758e2u ? 26u : (a0) == 0x100758fau ? 27u : (a0) == 0x10075907u ? 28u : (a0) == 0x1007591fu ? 29u : (a0) == 0x1007592bu ? 30u : (a0) == 0x10075939u ? 31u : 0u), (struct o_100224d0_v1165 **)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_100224d0_v1165 **)(uintptr_t)(a9), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
