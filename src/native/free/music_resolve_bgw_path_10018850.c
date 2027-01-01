/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10018850.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "music_resolve_bgw_path_10018850.h"
#include "CXiMovie_fn_1021d3d0_1021d3d0.h"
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

void music_resolve_bgw_path(unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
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

    xi_st32(pnx_sp0 + (-264), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x108u)) > 3u) goto L_10018a34;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x108u));
    switch (eax)
    {
    case 0: goto L_10018874;
    case 1: goto L_10018961;
    case 2: goto L_10018a01;
    case 3: goto L_10018a10;
    default: XI_TRAP(0u, "switch");
    }
    return;
L_10018874: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10350e54u + (XI_GLOBAL(uint32_t, 0x10456d20u)) * 4u)) == 0u) goto L_10018a2a;
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10350e54u + (XI_GLOBAL(uint32_t, 0x10456d20u)) * 4u));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-276), (uint32_t)((uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x10350670u));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0x104u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-260))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-260));
    { xi_st32(pnx_sp0 + (-272), (uint32_t)(eax)); xi_st32(pnx_sp0 + (-268), (uint32_t)(in_edi)); t27 = free_snprintf_10313507((uint32_t)(pnx_sp0_src + (uint32_t)(-260)), 0x104u, 0x10350670u, (uint32_t)(uintptr_t)(self) + 4u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_sf, in_zf, (pnx_sp0_src - 0x124u), out_ecx); }
    t28 = (*out_ecx);
    xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-260))));
    *out_edi = (uint32_t)(uintptr_t)(self) + 4u;
    *out_ecx = t28;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-260));
    { xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-260)))); xi_st32(pnx_sp0 + (-284), (uint32_t)(0x104u)); pnx_callee_eax = (*out_eax); t29 = (CXiMovie_fn_1021d3d0((uint32_t)(pnx_sp0_src + (uint32_t)(-260)), (*out_edi), (*out_esi), (pnx_sp0_src - 0x128u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t30 = (*out_ecx);
    t31 = (*out_edx);
    if ((uint8_t)t29 != 0u)
    {
        ecx = t30;
        edx = t31;
        goto L_100188c5;
    }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x108u), (uint32_t)(2u));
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
        xi_st32(pnx_sp0 + (-276), (uint32_t)((uint32_t)(uintptr_t)(self) + 4u));
        xi_st32(pnx_sp0 + (-280), (uint32_t)(0x10350670u));
        xi_st32(pnx_sp0 + (-284), (uint32_t)(0x104u));
        xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-260))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-260));
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-272), (uint32_t)(0x10350fc8u)); xi_st32(pnx_sp0 + (-268), (uint32_t)(xi_ld32(pnx_sp0 + (-268)))); t32 = free_snprintf_10313507((uint32_t)(pnx_sp0_src + (uint32_t)(-260)), 0x104u, 0x10350670u, (uint32_t)(uintptr_t)(self) + 4u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_sf, in_zf, (pnx_sp0_src - 0x124u), out_ecx); }
        t33 = (*out_edx);
        xi_st32(pnx_sp0 + (-292), (uint32_t)(0x1034f2d0u));
        xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-260))));
        *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-260));
        *out_edx = t33;
        { xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-260)))); xi_st32(pnx_sp0 + (-284), (uint32_t)(0x104u)); xi_st32(pnx_sp0 + (-280), (uint32_t)(0x10350670u)); pnx_callee_eax = (*out_eax); t34 = (fn_1031201e((uint32_t)(pnx_sp0_src + (uint32_t)(-260)), 0x1034f2d0u, (pnx_sp0_src - 0x12cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t35 = (*out_ecx);
        t36 = (*out_edx);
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
            *out_edi = (uint32_t)(uintptr_t)(self) + 4u;
            *out_eax = eax;
            { xi_st32(pnx_sp0 + (-268), (uint32_t)(xi_ld32(pnx_sp0 + (-268)))); xi_st32(pnx_sp0 + (-264), (uint32_t)(xi_ld32(pnx_sp0 + (-264)))); t37 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), eax, (*out_edi), edx, (pnx_sp0_src - 0x114u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx); }
            eax = t37;
        }
        xi_st32(pnx_sp0 + (-272), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-276), (uint32_t)(0x7fu));
        xi_st32(pnx_sp0 + (-280), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-260))));
        *out_esi = (uint32_t)(uintptr_t)(self);
        *out_eax = eax;
        t38 = (XI_GLOBAL(uint32_t, 0x1046393cu));
        { pnx_callee_eax = (*out_eax); t39 = bgm_read_bgw_header(0u, XI_CAST(unsigned char *, t38), (uint32_t)(pnx_sp0_src + (uint32_t)(-260)), 0x7fu, 0u, in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (uint32_t)(pnx_sp0_src + (uint32_t)(-260)), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x11cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t40 = (*out_ecx);
        t41 = (*out_edx);
        eax = t39;
        ecx = t40;
        edx = t41;
    }
    *out_eax = eax;
    t42 = CXiMovie_CXiMovie_UpdateIfPresent();
    t43 = (*out_edx);
    if ((uint8_t)t42 != 0u) goto L_1001894e;
    eax = t42;
    edx = t43;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x108u), (uint32_t)(4u));
    if ((XI_GLOBAL(uint32_t, 0x1046393cu)) == 0u) goto L_10018a34;
    ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0xffffffffu));
    { pnx_callee_eax = (*out_eax); (SqsMusicVolumeFadeOut(0xffffffffu, 0u, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x118u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    *out_esi = xi_ld32(pnx_sp0 + (-264));
    *out_edi = xi_ld32(pnx_sp0 + (-268));
    return;
L_1001894e: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x108u), (uint32_t)(1u));
    *out_esi = xi_ld32(pnx_sp0 + (-264));
    *out_edi = xi_ld32(pnx_sp0 + (-268));
    return;
L_10018961: ;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    CXiMovie_CXiMovie_GetDoubleField8(pnx_st, pnx_top, pnx_fcw);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    d11 = xi_fpop(pnx_st, pnx_top);
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
        ecx = t9;
        edx = t10;
        x0 = xi_fr(pnx_fcw, d11 * (double)(XI_GLOBAL(float, 0x10329fd8u)));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
        edx = t10;
        x0 = xi_fr(pnx_fcw, d11 * (double)(XI_GLOBAL(float, 0x10329fd8u)));
        xi_stf32(XI_PTR(unsigned char *, eax + 0x10u), (float)((float)x0));
        *out_eax = eax;
        *out_edx = edx;
        t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
        t13 = OpeningSubtitle_UpdateRangeEntries(XI_CAST(unsigned char *, t12), reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, (pnx_sp0_src - 0x110u), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
        t14 = (*out_ecx);
        t15 = (*out_edx);
        eax = t13;
        ecx = t14;
        edx = t15;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t16 = (CXiMovie_CXiMovie_GetField4(&pnx_callee_eax), pnx_callee_eax); }
    t17 = (*out_ecx);
    t18 = (*out_edx);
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
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t19 = (CXiMovie_CXiMovie_DestroyGlobal(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t20 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) != 0u)
    {
        eax = t19;
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
        edx = t20;
        OpeningSubtitle_Reset(ecx);
    }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x108u), (uint32_t)(2u));
    *out_esi = xi_ld32(pnx_sp0 + (-264));
    *out_edi = xi_ld32(pnx_sp0 + (-268));
    return;
L_100189bf: ;
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    t21 = (XI_GLOBAL(uint32_t, 0x10455c20u));
    t22 = Input_IsCursorActive(XI_CAST(unsigned char *, t21), (*out_edx), (pnx_sp0_src - 0x114u), 0u, &pnx_callee_eax);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    if ((uint8_t)t22 == 0u) goto L_10018a34;
    eax = t22;
    ecx = t23;
    edx = t24;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t25 = (CXiMovie_CXiMovie_DestroyGlobal(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t26 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x108u), (uint32_t)(3u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x110u), (uint32_t)(0xf0u));
    if ((XI_GLOBAL(uint32_t, 0x1046393cu)) == 0u) goto L_10018a34;
    eax = t25;
    ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
    edx = t26;
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0x3cu));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0xffffffffu));
    { pnx_callee_eax = (*out_eax); (SqsMusicVolumeFadeOut(0xffffffffu, 0x3cu, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x118u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    *out_esi = xi_ld32(pnx_sp0 + (-264));
    *out_edi = xi_ld32(pnx_sp0 + (-268));
    return;
L_10018a01: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x108u), (uint32_t)(3u));
    return;
L_10018a10: ;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t2 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, pnx_fcw);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    d5 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, d5);
    t6 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t7 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x110u)) - t6;
    t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x110u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x110u), (uint32_t)(t7));
    if ((int32_t)(t8 - t6) >= 0) goto L_10018a34;
L_10018a2a: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x108u), (uint32_t)(4u));
L_10018a34: ;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
