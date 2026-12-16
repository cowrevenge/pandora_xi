/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10238e20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwRaceMenuSubB_OnInitialUpdatePrimitive_10238e20.h"
#include "CTkMenuCtrlData_GetOrignalRect_1011a710.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuMng_fn_10160290_10160290.h"
#include "CTkMenuMng_fn_101602c0_101602c0.h"
#include "free_ftol_10311c6c_10311c6c.h"

void CIwRaceMenuSubB_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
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
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
double d13;
    double d16;
    double d5;
    double d9;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t14;
    uint32_t t15;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    t1 = xi_ld32(self + (8));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-24)));
    t2 = CTkMenuCtrlData_GetOrignalRect(XI_CAST(unsigned char *, t1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)));
    t3 = machine_edx;
    t4 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)(double)(int32_t)t4));
    CTkMenuMng_fn_10160290(XI_CAST(struct CTkMenuMng *, 0x10621838u), 1u, &pnx_callee_st, &pnx_callee_top, 0u);
    d5 = xi_fpop(pnx_st, pnx_top);
    t6 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t6));
    *out_edx = (XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u));
    t7 = (XI_GLOBAL(uint32_t, 0x106218b8u));
    t8 = (XI_GLOBAL(uint32_t, 0x106218b4u));
    d9 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-12)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, d5 * (double)(XI_GLOBAL(uint32_t, 0x10329a08u))) * (double)(int32_t)t6));
    xi_fpush(pnx_st, pnx_top, d9);
    t10 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t11 = machine_edx;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    CTkMenuMng_fn_101602c0(XI_CAST(struct CTkMenuMng *, 0x10621838u), 1u, &pnx_callee_st, &pnx_callee_top, 0u);
    t12 = in_ecx;
    d13 = xi_fpop(pnx_st, pnx_top);
    t14 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218bau)) - (XI_GLOBAL(uint32_t, 0x106218b6u)));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t14));
    t15 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t15));
    *out_edx = t14;
    d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d13 * (double)(XI_GLOBAL(uint32_t, 0x10329a08u))) * (double)(int32_t)t14) + (double)(int32_t)t15);
    xi_fpush(pnx_st, pnx_top, d16);
    t17 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t18 = machine_edx;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t10));
    *out_edx = t18;
    t19 = (CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, xi_ld32(self + (8))), t10, t17, t17, in_ebp, in_ebx, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), in_edi, machine_edx, in_esi, t17, in_edi, machine_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t20 = machine_edx;
    *out_edx = t20;
    return;
}
