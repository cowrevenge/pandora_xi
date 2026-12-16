/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fb9c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndTrack_OnCalc_101fb9c0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "YkWndTrack_MakeList_101fb4b0.h"
#include "free_ftol_10311c6c_10311c6c.h"

void YkWndTrack_OnCalc(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[74];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d14;
    double d7;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld8(self + (100)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (100));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (100));
        *out_esi = (uint32_t)(uintptr_t)(self);
        *out_eax = eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((YkWndTrack_MakeList((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, 0u, (uint32_t)(uintptr_t)(self), edx, 0u, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u));
        t2 = in_ecx;
        t3 = machine_edx;
        xi_st16(self + (96), (uint16_t)(1u));
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    if (xi_ld8(self + (101)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (101));
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (101));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t4 = CTkInputCtrl_fn_10014cf0(eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
        t5 = in_ecx;
        t6 = machine_edx;
        d7 = xi_fpop(pnx_st, pnx_top);
        *out_ecx = t5;
        *out_edx = t6;
        xi_fpush(pnx_st, pnx_top, d7);
        t8 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        t9 = in_ecx;
        t10 = machine_edx;
        xi_st16(self + (96), (uint16_t)((uint16_t)(xi_ld16(self + (96)) - (uint16_t)t8)));
        eax = t8;
        ecx = t9;
        edx = t10;
    }
    if ((int16_t)xi_ld16(self + (96)) < 0)
    {
        xi_st8(self + (100), (uint8_t)(1u));
    }
    if (xi_ld8(self + (101)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (101));
        goto L_101fba49;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (101));
    if ((int16_t)xi_ld16(self + (98)) < 0) goto L_101fba49;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t11 = CTkInputCtrl_fn_10014cf0(eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    t12 = in_ecx;
    t13 = machine_edx;
    d14 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t13;
    xi_fpush(pnx_st, pnx_top, d14);
    t15 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t16 = machine_edx;
    xi_st16(self + (98), (uint16_t)((uint16_t)(xi_ld16(self + (98)) - (uint16_t)t15)));
    if ((int16_t)xi_ld16(self + (98)) >= 0)
    {
        eax = t15;
        edx = t16;
        goto L_101fba49;
    }
    edx = t16;
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t17 = (KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, eax + 0x20u), 0x80u), 0u);
        t18 = machine_edx;
        eax = t17;
        edx = t18;
    }
    if (xi_ld16(self + (82)) != 0u) goto L_101fba49;
    t19 = (XI_GLOBAL(uint32_t, 0x10578158u));
    arg_0x4 = (uint32_t)(0x8au);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_esi = in_esi;
    *out_edx = edx;
    ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, t19), 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, edx, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (5))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (6))), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)); return;
L_101fba49: ;
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}
