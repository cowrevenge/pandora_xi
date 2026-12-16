/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a2840.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_OnMove_100a2840.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "YmTask_YmTask_OnMove_step_ntTimeGetSec_100a2a20.h"
#include "YmTask_YmTask_wraps_WriteHeader_100a2b20.h"
#include "YmTask_fn_100a28e0_100a28e0.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "getMOTDSigForLang_100a29f0.h"

uint32_t YmTask_OnMove(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d4;
    double d5;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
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
    uint32_t t3;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = CTkInputCtrl_fn_10014cf0(in_eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    d4 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t3;
    d5 = xi_fr(pnx_fcw, d4 + (double)(int32_t)xi_ld32(self + (52)));
    xi_fpush(pnx_st, pnx_top, d5);
    t6 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t7 = machine_edx;
    t8 = xi_ld32(self + (60));
    xi_st32(self + (52), (uint32_t)(t6));
    if ((int32_t)t8 >= (int32_t)t6)
    {
        edx = t7;
        goto L_100a287a;
    }
    edx = t7;
    if ((int32_t)xi_ld32(self + (56)) <= 0)
    {
        eax = xi_ld32(self + (56));
        goto L_100a2871;
    }
    if (xi_ld32(self + (72)) == 0u)
    {
        eax = xi_ld32(self + (72));
        goto L_100a2871;
    }
    eax = xi_ld32(self + (72));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t9 = (uint32_t)(uintptr_t)((YmTask_fn_100a28e0((struct YmTask *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, edx, edx, &pnx_callee_ebx), 0u));
    t10 = machine_edx;
    eax = t9;
    edx = t10;
L_100a28a2: ;
    if (xi_ld8(self + (88)) != 0xeu) goto L_100a28b5;
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t18 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t19 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t18) + (24))))((uint32_t)(uintptr_t)(self), 1u));
    t20 = machine_edx;
    *out_edx = t20;
    return (t19 & 0xffffff00u) | 1u;
L_100a2871: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t11 = (uint32_t)(uintptr_t)((getMOTDSigForLang(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), in_esi, in_esi, &pnx_callee_esi), 0u));
    t12 = machine_edx;
    eax = t11;
    edx = t12;
    goto L_100a28a2;
L_100a287a: ;
    if (xi_ld8(self + (88)) - 1u > 0xcu)
    {
        eax = xi_ld8(self + (88)) - 1u;
        goto L_100a28a2;
    }
    eax = xi_ld8(self + (88)) - 1u;
    t13 = xi_ld32(XI_PTR(unsigned char *, 0x100a28bcu + xi_ld8(XI_PTR(unsigned char *, 0x100a28c8u + eax)) * 4u));
    switch (t13 - XI_RD)
    {
    case 0x100a2894u: goto L_100a2894;
    case 0x100a289bu: goto L_100a289b;
    case 0x100a28a2u: goto L_100a28a2;
    default: XI_TRAP(0x100a288du, "switch");
    }
    return 0;
L_100a2894: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t14 = (uint32_t)(uintptr_t)((YmTask_YmTask_wraps_WriteHeader((struct YmTask *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, edx, &pnx_callee_ebx), 0u));
    t15 = machine_edx;
    eax = t14;
    edx = t15;
L_100a289b: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t16 = (uint32_t)(uintptr_t)((YmTask_YmTask_OnMove_step_ntTimeGetSec((struct YmTask *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, (uint32_t)(uintptr_t)(self), edx, edx, &pnx_callee_ecx, &pnx_callee_edx), 0u));
    t17 = machine_edx;
    eax = t16;
    edx = t17;
    goto L_100a28a2;
L_100a28b5: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
