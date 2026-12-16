/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10018850.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "music_resolve_bgw_path_10018850.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CXiMovie_CXiMovie_DestroyGlobal_1021d460.h"
#include "CXiMovie_CXiMovie_GetDoubleField8_1021d4a0.h"
#include "CXiMovie_CXiMovie_GetField4_1021d490.h"
#include "CXiMovie_CXiMovie_UpdateIfPresent_1021d440.h"
#include "Input_IsCursorActive_10008830.h"
#include "OpeningSubtitle_Reset_10018b30.h"
#include "OpeningSubtitle_UpdateRangeEntries_10018b50.h"
#include "SqsMusicVolumeFadeOut_102467c0.h"
#include "bgm_read_bgw_header_10246410.h"
#include "fn_10311f70_10311f70.h"
#include "fn_1031201e_1031201e.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "free_snprintf_10313507_10313507.h"

void music_resolve_bgw_path(unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[368];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 328;
double d11;
    double d5;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
;
    xi_st32(pnx_sp0 + (-264), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(in_edi));
    if (xi_ld32(self + (264)) > 3u) goto L_10018a34;
    eax = xi_ld32(self + (264));
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10018a40u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10018874u: goto L_10018874;
    case 0x10018961u: goto L_10018961;
    case 0x10018a01u: goto L_10018a01;
    case 0x10018a10u: goto L_10018a10;
    default: XI_TRAP(0x1001886du, "switch");
    }
    return;
L_10018874: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10350e54u + (XI_GLOBAL(uint32_t, 0x10456d20u)) * 4u)) == 0u) goto L_10018a2a;
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10350e54u + (XI_GLOBAL(uint32_t, 0x10456d20u)) * 4u));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x10350670u));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0x104u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260));
    xi_st32(pnx_sp0 + (-300), xi_ld32(pnx_sp0 + (-264)));
    t27 = (uint32_t)(uintptr_t)(free_snprintf_10313507((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260)), 0x104u, 0x10350670u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), eax, in_edi));
    t28 = in_ecx;
    xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
    *out_edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u);
    *out_ecx = t28;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260));
    xi_st32(pnx_sp0 + (264), xi_ld32(pnx_sp0 + (-280)));
    t29 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1021d3d0u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260)), 0x104u);
    t30 = in_ecx;
    t31 = machine_edx;
    if ((uint8_t)t29 != 0u)
    {
        ecx = t30;
        edx = t31;
        goto L_100188c5;
    }
    xi_st32(self + (264), (uint32_t)(2u));
    *out_esi = xi_ld32(pnx_sp0 + (-264));
    *out_edi = xi_ld32(pnx_sp0 + (-268));
    return;
L_100188c5: ;
    if ((XI_GLOBAL(uint32_t, 0x1046393cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1046393cu));
    }
    else
    {
        xi_st32(pnx_sp0 + (-272), (uint32_t)(0x10350fc8u));
        xi_st32(pnx_sp0 + (-276), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u));
        xi_st32(pnx_sp0 + (-280), (uint32_t)(0x10350670u));
        xi_st32(pnx_sp0 + (-284), (uint32_t)(0x104u));
        xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (280), xi_ld32(pnx_sp0 + (-264)));
    t32 = (uint32_t)(uintptr_t)(free_snprintf_10313507((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260)), 0x104u, 0x10350670u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), 0x10350fc8u, xi_ld32(pnx_sp0 + (-268))));
        t33 = machine_edx;
        xi_st32(pnx_sp0 + (-292), (uint32_t)(0x1034f2d0u));
        xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260));
        *out_edx = t33;
        xi_st32(pnx_sp0 + (264), xi_ld32(pnx_sp0 + (-276)));
        t34 = (fn_1031201e((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260)), 0x1034f2d0u, eax, ecx, edx), 0u);
        t35 = in_ecx;
        t36 = machine_edx;
        if (t34 == 0u)
        {
            eax = t34;
        }
        else
        {
            eax = t34;
            ecx = t35;
            edx = t36;
            xi_st32(pnx_sp0 + (-272), (uint32_t)(eax));
            *out_edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u);
            *out_eax = eax;
            xi_st32(pnx_sp0 + (276), xi_ld32(pnx_sp0 + (-260)));
            t37 = fn_10311f70(XI_CAST(unsigned char *, in_ecx), eax, in_eax, in_ecx, 0u, edx, edx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx);
            eax = t37;
        }
        xi_st32(pnx_sp0 + (-272), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-276), (uint32_t)(0x7fu));
        xi_st32(pnx_sp0 + (-280), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
        *out_esi = (uint32_t)(uintptr_t)(self);
        *out_eax = eax;
        t38 = (XI_GLOBAL(uint32_t, 0x1046393cu));
        xi_st32(pnx_sp0 + (260), xi_ld32(pnx_sp0 + (-268)));
        t39 = bgm_read_bgw_header(0u, XI_CAST(unsigned char *, t38), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260)), 0x7fu, 0u, in_af, in_cf, in_df, eax, in_ebp, in_ebx, t38, in_edi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260)), in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260)), in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t40 = in_ecx;
        t41 = machine_edx;
        eax = t39;
        ecx = t40;
        edx = t41;
    }
    *out_eax = eax;
    xi_st32(pnx_sp0 + (268), xi_ld32(pnx_sp0 + (-268)));
    t42 = CXiMovie_CXiMovie_UpdateIfPresent();
    t43 = machine_edx;
    if ((uint8_t)t42 != 0u) goto L_1001894e;
    eax = t42;
    edx = t43;
    xi_st32(self + (264), (uint32_t)(4u));
    if ((XI_GLOBAL(uint32_t, 0x1046393cu)) == 0u) goto L_10018a34;
    ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (268), xi_ld32(pnx_sp0 + (-268)));
    (SqsMusicVolumeFadeOut(0xffffffffu, 0u, eax, 0u, ecx, 0u, edx, 0u), 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-264));
    *out_edi = xi_ld32(pnx_sp0 + (-268));
    return;
L_1001894e: ;
    xi_st32(self + (264), (uint32_t)(1u));
    *out_esi = xi_ld32(pnx_sp0 + (-264));
    *out_edi = xi_ld32(pnx_sp0 + (-268));
    return;
L_10018961: ;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (268), xi_ld32(pnx_sp0 + (-268)));
    CXiMovie_CXiMovie_GetDoubleField8(&pnx_callee_st, &pnx_callee_top, 0u);
    t9 = in_ecx;
    t10 = machine_edx;
    d11 = xi_fpop(pnx_st, pnx_top);
    if (xi_ld32(self + (288)) == 0u)
    {
        eax = xi_ld32(self + (288));
        ecx = t9;
        edx = t10;
        x0 = xi_fr(pnx_fcw, d11 * (double)(XI_GLOBAL(uint32_t, 0x10329fd8u)));
    }
    else
    {
        eax = xi_ld32(self + (288));
        edx = t10;
        x0 = xi_fr(pnx_fcw, d11 * (double)(XI_GLOBAL(uint32_t, 0x10329fd8u)));
        xi_stf32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)((float)x0));
        *out_eax = eax;
        *out_edx = edx;
        t12 = xi_ld32(self + (288));
        xi_st32(pnx_sp0 + (268), xi_ld32(pnx_sp0 + (-268)));
        t13 = (OpeningSubtitle_UpdateRangeEntries(XI_CAST(unsigned char *, t12), 0u, 0u, t12, 0u, edx, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
        t14 = in_ecx;
        t15 = machine_edx;
        eax = t13;
        ecx = t14;
        edx = t15;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268), xi_ld32(pnx_sp0 + (-268)));
    t16 = (CXiMovie_CXiMovie_GetField4(&pnx_callee_eax), 0u);
    t17 = in_ecx;
    t18 = machine_edx;
    if (t16 != 2u)
    {
        eax = t16;
        edx = t18;
        goto L_100189bf;
    }
    eax = t16;
    ecx = t17;
    edx = t18;
    XI_GLOBAL(uint32_t, 0x10456d20u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x10456d20u)) + 1u);
;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268), xi_ld32(pnx_sp0 + (-268)));
    t19 = (CXiMovie_CXiMovie_DestroyGlobal(eax, ecx, edx), 0u);
    t20 = machine_edx;
    if (xi_ld32(self + (288)) != 0u)
    {
        eax = t19;
        ecx = xi_ld32(self + (288));
        edx = t20;
        xi_st32(pnx_sp0 + (268), xi_ld32(pnx_sp0 + (-268)));
        (OpeningSubtitle_Reset(ecx), 0u);
    }
    xi_st32(self + (264), (uint32_t)(2u));
    *out_esi = xi_ld32(pnx_sp0 + (-264));
    *out_edi = xi_ld32(pnx_sp0 + (-268));
    return;
L_100189bf: ;
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    t21 = (XI_GLOBAL(uint32_t, 0x10455c20u));
    xi_st32(pnx_sp0 + (268), xi_ld32(pnx_sp0 + (-268)));
    t22 = Input_IsCursorActive(XI_CAST(unsigned char *, t21), 0u, 0u, &pnx_callee_eax);
    t23 = in_ecx;
    t24 = machine_edx;
    if ((uint8_t)t22 == 0u) goto L_10018a34;
    eax = t22;
    ecx = t23;
    edx = t24;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268), xi_ld32(pnx_sp0 + (-268)));
    t25 = (CXiMovie_CXiMovie_DestroyGlobal(eax, ecx, edx), 0u);
    t26 = machine_edx;
    xi_st32(self + (264), (uint32_t)(3u));
    xi_st32(self + (272), (uint32_t)(0xf0u));
    if ((XI_GLOBAL(uint32_t, 0x1046393cu)) == 0u) goto L_10018a34;
    eax = t25;
    ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
    edx = t26;
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0x3cu));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (268), xi_ld32(pnx_sp0 + (-268)));
    (SqsMusicVolumeFadeOut(0xffffffffu, 0x3cu, eax, 0u, ecx, 0u, edx, 0u), 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-264));
    *out_edi = xi_ld32(pnx_sp0 + (-268));
    return;
L_10018a01: ;
    xi_st32(self + (264), (uint32_t)(3u));
    return;
L_10018a10: ;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (268), xi_ld32(pnx_sp0 + (-268)));
    t2 = CTkInputCtrl_fn_10014cf0(eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    t3 = in_ecx;
    t4 = machine_edx;
    d5 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, d5);
    t6 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t7 = xi_ld32(self + (272)) - t6;
    t8 = xi_ld32(self + (272));
    xi_st32(self + (272), (uint32_t)(t7));
    if ((int32_t)(t8 - t6) >= 0) goto L_10018a34;
L_10018a2a: ;
    xi_st32(self + (264), (uint32_t)(4u));
L_10018a34: ;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
