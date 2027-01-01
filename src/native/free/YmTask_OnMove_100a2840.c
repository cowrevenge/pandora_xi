/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a2840 */
#define XI_TYPED
#include "YmTask_OnMove_100a2840.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "YmTask_YmTask_wraps_WriteHeader_100a2b20.h"
#include "YmTask_fn_100a28e0_100a28e0.h"

/* not converted yet: getMOTDSigForLang */
#ifdef XI_JUDGE32
#include "getMOTDSigForLang_100a29f0.h"
#ifdef XI_STACK
#define getMOTDSigForLang(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(getMOTDSigForLang)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define getMOTDSigForLang(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(getMOTDSigForLang)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t getMOTDSigForLang(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define getMOTDSigForLang(sp, ...) (getMOTDSigForLang)(__VA_ARGS__)
#endif
/* not converted yet: YmTask_YmTask_OnMove_step_ntTimeGetSec */
#ifdef XI_JUDGE32
#include "YmTask_YmTask_OnMove_step_ntTimeGetSec_100a2a20.h"
#define YmTask_YmTask_OnMove_step_ntTimeGetSec(a0, a1, a2, a3, a4, a5, a6) ((uintptr_t)(uint32_t)(YmTask_YmTask_OnMove_step_ntTimeGetSec)((struct YmTask *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
extern uintptr_t YmTask_YmTask_OnMove_step_ntTimeGetSec(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t YmTask_OnMove(struct o_100a2840_0 *self, uintptr_t in_eax, uint32_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_esi = in_esi;
    double d4;
    double d5;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_100013c0_v172 *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t3;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = CTkInputCtrl_fn_10014cf0(in_eax, 0u, pnx_st, pnx_top, pnx_fcw);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t3;
    d5 = xi_fr(pnx_fcw, d4 + ((double)((int32_t)self->f_34)));
    xi_fpush(pnx_st, pnx_top, d5);
    t6 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t7 = (*out_edx);
    t8 = self->f_3c;
    self->f_34 = t6;
    if (((int32_t)t8) >= ((int32_t)t6))
    {
        edx = t7;
        goto L_100a287a;
    }
    edx = t7;
    if (((int32_t)self->f_38) <= 0)
    {
        eax = self->f_38;
        goto L_100a2871;
    }
    if (self->f_48 == 0)
    {
        eax = (uintptr_t)self->f_48;
        goto L_100a2871;
    }
    eax = (uintptr_t)self->f_48;
    *out_eax = eax;
    t9 = YmTask_fn_100a28e0((struct o_100a28e0_0 *)self, 0u, reg_ebx, edx, &pnx_callee_ebx, out_edx);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
L_100a28a2:;
    if (self->f_58 != 0xeu)
    {
        goto L_100a28b5;
    }
    *out_eax = eax;
    *out_edx = (uintptr_t)self->f_0;
    t18 = self->f_0;
    t19 = XI_CALL_AT(-4, (uintptr_t)t18->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)1u);
    t20 = (*out_edx);
    *out_edx = t20;
    return ((uint32_t)t19 & 0xffffff00u) | 1u;
L_100a2871:;
    *out_eax = eax;
    t11 = getMOTDSigForLang(-8, 0x0u, (uintptr_t)self, (*out_eax), reg_esi, reg_esi, out_ecx, &pnx_callee_esi);
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
    goto L_100a28a2;
L_100a287a:;
    if ((self->f_58 - 1u) > 0xcu)
    {
        eax = self->f_58 - 1u;
        goto L_100a28a2;
    }
    eax = self->f_58 - 1u;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            goto L_100a289b;
        case 1:
            goto L_100a2894;
        case 2:
            ;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            goto L_100a28a2;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100a2894:;
    *out_eax = eax;
    *out_edx = edx;
    t14 = YmTask_YmTask_wraps_WriteHeader((struct o_100a2b20_0 *)self, (uint32_t)reg_ebx, &pnx_callee_ebx, out_edx);
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
L_100a289b:;
    *out_eax = eax;
    *out_edx = edx;
    t16 = YmTask_YmTask_OnMove_step_ntTimeGetSec((uintptr_t)self, 0u, (uintptr_t)self, (*out_edx), (*out_edx), out_ecx, out_edx);
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
    goto L_100a28a2;
L_100a28b5:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef getMOTDSigForLang
#undef YmTask_YmTask_OnMove_step_ntTimeGetSec
#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_OnMove(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a4) YmTask_OnMove((struct o_100a2840_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
