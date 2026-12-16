/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10150090.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTarget_OnDrawCalc_10150090.h"
#include "CKaTarget_GetTargetActor_101598a0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkInputCtrl_fn_10159880_10159880.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "free_ftol_10311c6c_10311c6c.h"

void CTkTarget_OnDrawCalc(unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d12;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld8(self + (101)) != 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1015019a;
    }
    if ((XI_GLOBAL(uint32_t, 0x1057876cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        t1 = CKaTarget_GetTargetActor(XI_CAST(unsigned char *, ecx), machine_edx, &pnx_callee_edx);
        t2 = machine_edx;
        eax = t1;
        ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
        edx = t2;
        edi = t1;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
        eax = in_eax;
        edx = in_edx;
        edi = 0u;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t3 = CKaTarget_GetTargetActor(XI_CAST(unsigned char *, ecx + 0x28u), machine_edx, &pnx_callee_edx);
    t4 = in_ecx;
    t5 = machine_edx;
    if (edi != 0u)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        goto L_101500eb;
    }
    edx = t5;
    t6 = xi_ld32(self + (8));
    xi_st16(self + (190), (uint16_t)(0u));
    xi_st16(self + (188), (uint16_t)(0u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t7 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t6, 1u, t6, machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t8 = machine_edx;
    *out_edx = t8;
    return;
L_101500eb: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t9 = CTkInputCtrl_fn_10014cf0(eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    t10 = in_ecx;
    t11 = machine_edx;
    d12 = xi_fpop(pnx_st, pnx_top);
    *out_ecx = t10;
    *out_edx = t11;
    xi_fpush(pnx_st, pnx_top, d12);
    t13 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t14 = in_ecx;
    t15 = machine_edx;
    t16 = xi_ld8(self + (187));
    xi_st8(self + (187), (uint8_t)((uint8_t)(t16 - (uint8_t)t13)));
    if ((int8_t)(t16 - (uint8_t)t13) >= 0)
    {
        eax = t13;
    }
    else
    {
        eax = t13;
        ecx = (t14 & 0xffffff00u) | (uint8_t)(t16 - (uint8_t)t13);
        edx = t15;
        t17 = xi_ld8(self + (185));
        t18 = xi_ld8(self + (186));
        xi_st8(self + (187), (uint8_t)(3u));
        xi_st8(self + (186), (uint8_t)((uint8_t)(t18 + 1u)));
        if ((uint8_t)(t18 + 1u) < (uint8_t)t17)
        {
            eax = (eax & 0xffffff00u) | (uint8_t)(t18 + 1u);
        }
        else
        {
            eax = (eax & 0xffffff00u) | (uint8_t)(t18 + 1u);
            xi_st8(self + (186), (uint8_t)(0u));
        }
    }
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (196)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
        goto L_10150181;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
    *out_ebx = 0u;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc0u);
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t19 = (uint32_t)(uintptr_t)((CTkInputCtrl_fn_10159880(XI_CAST(struct CTkInputCtrl *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc0u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc2u), (uint32_t)(uint8_t)(0u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u));
    t20 = machine_edx;
    xi_st16(self + (194), (uint16_t)((uint16_t)(xi_ld16(self + (194)) + 0xfff6u)));
    xi_st8(self + (184), (uint8_t)(1u));
    *out_ebx = 0u;
    *out_edx = t20;
    t21 = (uint32_t)(uintptr_t)((CTkInputCtrl_fn_10159880(XI_CAST(struct CTkInputCtrl *, (XI_GLOBAL(uint32_t, 0x1057876cu))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xbcu), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xbeu), (uint32_t)(uint8_t)(1u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u));
    t22 = machine_edx;
    if ((uint8_t)t21 != 0u)
    {
        eax = t21;
        edx = t22;
        goto L_1015019a;
    }
    eax = t21;
    edx = t22;
    xi_st16(self + (188), (uint16_t)(0u));
    *out_ebx = in_ebx;
    *out_edx = edx;
    return;
L_10150181: ;
    *out_ebx = 0u;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xbcu);
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t23 = (uint32_t)(uintptr_t)((CTkInputCtrl_fn_10159880(XI_CAST(struct CTkInputCtrl *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xbcu), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xbeu), (uint32_t)(uint8_t)(0u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u));
    t24 = machine_edx;
    xi_st8(self + (184), (uint8_t)(0u));
    eax = t23;
    edx = t24;
L_1015019a: ;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return;
}
