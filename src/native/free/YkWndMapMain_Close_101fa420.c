/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fa420.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_Close_101fa420.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "YkWndMapMain_OnRecvRequest_101f82b0.h"
#include "YkWndMapMain_fn_101f9370_101f9370.h"
#include "free_ftol_10311c6c_10311c6c.h"

void YkWndMapMain_Close(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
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

    if ((uint8_t)arg_0x4 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg_0x4;
    }
    else
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104u), (uint16_t)(8u));
        if (t1 == 0u)
        {
            eax = t1;
        }
        else
        {
            eax = t1;
            xi_st32(XI_PTR(unsigned char *, eax + 0x7cu), (uint32_t)(0u));
        }
    }
    *out_eax = eax;
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); pnx_callee_esi = reg_esi; t2 = (YkWndMapMain_fn_101f9370((uint32_t)(uintptr_t)(self), (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xfcu)) == 0xffffffffu)
    {
        ecx = t3;
    }
    else
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa44u)) != 0u)
        {
            t5 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x102u));
            t6 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x100u));
            YkWndMapMain_OnRecvRequest(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t6, t5, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x10u), out_ecx, out_edx);
            t7 = (*out_ecx);
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa44u), (uint8_t)(0u));
            ecx = t7;
        }
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xfcu), (uint32_t)(0xffffffffu));
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6c4u)) != 0u)
    {
        t8 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)));
        t9 = (XI_GLOBAL(uint32_t, 0x106218b8u));
        t10 = (XI_GLOBAL(uint32_t, 0x106218b4u));
        d11 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u)) * (double)(XI_GLOBAL(float, 0x10329cd8u)));
        arg_0x4 = t8;
        *out_ecx = ecx;
        *out_edx = t9 - t10;
        d12 = xi_fr(pnx_fcw, d11 / xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)(XI_GLOBAL(float, 0x1032ac88u))));
        xi_fpush(pnx_st, pnx_top, d12);
        t13 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t14 = (*out_ecx);
        t15 = (*out_edx);
        *out_edx = t15;
        { pnx_callee_eax = t13; t16 = (FsConfig_setConfigValue(0x8au, t13, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t17 = (*out_edx);
        *out_edx = t17;
        t18 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1038502cu, reg_esi, (pnx_sp0_src - 0xcu), out_edx);
        t19 = (*out_edx);
        *out_edx = t19;
        t20 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10384ff4u, reg_esi, (pnx_sp0_src - 0xcu), out_edx);
        t21 = (*out_edx);
        *out_edx = t21;
        t22 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385068u, reg_esi, (pnx_sp0_src - 0xcu), out_edx);
        t23 = (*out_edx);
        *out_edx = t23;
        t24 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385054u, reg_esi, (pnx_sp0_src - 0xcu), out_edx);
        t25 = (*out_edx);
        t26 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385040u, reg_esi, (pnx_sp0_src - 0xcu), out_edx);
        pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)))) + 0x50u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    }
    return;
}
