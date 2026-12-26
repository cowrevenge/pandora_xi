/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10145680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMyRoom2_OnDrawCalc_10145680.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkMyroom_SetJobChange_1025b5c0.h"
#include "YkWndBank_Close_101dca30.h"
#include "gcZoneActIndex_100fc2e0.h"
#include "lockstyle_set_101a8030.h"

void CTkMyRoom2_OnDrawCalc(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d6;
    double d7;
    double d8;
    uint32_t eax;
    uint32_t ecx;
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
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t9;
    if ((XI_GLOBAL(uint8_t, 0x105782d4u)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x105782d4u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x105782d4u));
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = lockstyle_set(XI_CAST(unsigned char *, (*out_ecx)), 0u, 1u, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), 1u, out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if ((uint8_t)t1 == 0u)
        {
            eax = t1;
            ecx = t2;
            edx = t3;
        }
        else
        {
            eax = t1;
            ecx = t2;
            edx = t3;
            XI_GLOBAL(uint8_t, 0x105782d4u) = (uint8_t)(0u);
;
        }
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t4 = (gcZoneActIndex(out_eax), (*out_eax));
    t5 = (*out_edx);
    if ((uint16_t)t4 == 0u)
    {
        eax = t4;
        edx = t5;
    }
    else
    {
        eax = t4;
        edx = t5;
        d6 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)eax * 4u))) + (4)) - (double)xi_ldf32(self + (28)));
        d7 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)eax * 4u))) + (12)) - (double)xi_ldf32(self + (36)));
        d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d7 * d7) + xi_fr(pnx_fcw, d6 * d6));
        if ((xi_fsw(d8, (double)(XI_GLOBAL(float, 0x103344b4u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d8, (double)(XI_GLOBAL(float, 0x103344b4u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d8, (double)(XI_GLOBAL(float, 0x103344b4u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x14u;
            t9 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103715f8u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t10 = (*out_ecx);
            t11 = (*out_edx);
            *out_edx = t11;
            t12 = YkMyroom_SetJobChange(6u);
            t13 = (*out_edx);
            *out_edx = t13;
            t14 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), t12, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t15 = (*out_edx);
            *out_edx = t15;
            t16 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10371634u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t17 = (*out_edx);
            *out_edx = t17;
            t18 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10371620u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t19 = (*out_edx);
            *out_edx = t19;
            t20 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037160cu, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t21 = (*out_edx);
            (YkWndBank_Close(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663468u))), t21, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t22 = (*out_edx);
            *out_eax = xi_ld32(self + (0));
            *out_edx = t22;
            t23 = xi_ld32(self + (0));
    t24 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t23) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 6u, 0u));
            t25 = (*out_edx);
            eax = t24;
            edx = t25;
        }
    }
    *out_edx = edx;
    return;
}
