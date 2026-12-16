/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fa420.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_Close_101fa420.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "YkWndMapMain_OnRecvRequest_101f82b0.h"
#include "YkWndMapMain_fn_101f9370_101f9370.h"
#include "free_ftol_10311c6c_10311c6c.h"

void YkWndMapMain_Close(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d11;
    double d12;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg_0x4 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | arg_0x4;
    }
    else
    {
        t1 = xi_ld32(self + (8));
        xi_st16(self + (260), (uint16_t)(8u));
        if (t1 == 0u)
        {
            eax = t1;
        }
        else
        {
            eax = t1;
            xi_st32(XI_PTR(unsigned char *, eax) + (124), (uint32_t)(0u));
        }
    }
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (uint32_t)(uintptr_t)((YkWndMapMain_fn_101f9370((uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(self), edx), 0u));
    t3 = in_ecx;
    t4 = machine_edx;
    if (xi_ld32(self + (252)) == 0xffffffffu)
    {
        ecx = t3;
    }
    else
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        if (xi_ld8(self + (2628)) != 0u)
        {
            t5 = (uint32_t)(int16_t)xi_ld16(self + (258));
            t6 = (uint32_t)(int16_t)xi_ld16(self + (256));
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            (YkWndMapMain_OnRecvRequest((unsigned char *)(uintptr_t)(uintptr_t)(self), t6, t5, eax, 0u, 0u, (uint32_t)(uintptr_t)(self), 0u, edx, 0u, &pnx_callee_edx), 0u);
            t7 = in_ecx;
            xi_st8(self + (2628), (uint8_t)(0u));
            ecx = t7;
        }
        xi_st32(self + (252), (uint32_t)(0xffffffffu));
    }
    if (xi_ld32(self + (1732)) != 0u)
    {
        t8 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)));
        t9 = (XI_GLOBAL(uint32_t, 0x106218b8u));
        t10 = (XI_GLOBAL(uint32_t, 0x106218b4u));
        d11 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (88)) * (double)(XI_GLOBAL(uint32_t, 0x10329cd8u)));
        arg_0x4 = (uint32_t)(t8);
        *out_ecx = ecx;
        *out_edx = t9 - t10;
        d12 = xi_fr(pnx_fcw, d11 / xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)(XI_GLOBAL(uint32_t, 0x1032ac88u))));
        xi_fpush(pnx_st, pnx_top, d12);
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t13 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        t14 = in_ecx;
        t15 = machine_edx;
        *out_edx = t15;
        t16 = (FsConfig_setConfigValue(0x8au, t13, t13, in_ecx, machine_edx, &pnx_callee_eax), 0u);
        t17 = machine_edx;
        *out_edx = t17;
        t18 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1038502cu, edx, 0u, &pnx_callee_edx), 0u);
        t19 = machine_edx;
        *out_edx = t19;
        t20 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10384ff4u, edx, 0u, &pnx_callee_edx), 0u);
        t21 = machine_edx;
        *out_edx = t21;
        t22 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385068u, edx, 0u, &pnx_callee_edx), 0u);
        t23 = machine_edx;
        *out_edx = t23;
        t24 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385054u, edx, 0u, &pnx_callee_edx), 0u);
        t25 = machine_edx;
        t26 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385040u, edx, 0u, &pnx_callee_edx), 0u);
        ((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (80))))((uint32_t)(uintptr_t)(self));
    }
    return;
}
