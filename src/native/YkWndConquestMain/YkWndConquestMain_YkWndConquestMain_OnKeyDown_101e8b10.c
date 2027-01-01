/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e8b10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndConquestMain_YkWndConquestMain_OnKeyDown_101e8b10.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

void YkWndConquestMain_YkWndConquestMain_OnKeyDown(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t reg_esi = 0u;
    uint32_t in0_eax = (*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    t1 = xi_ld8(XI_PTR(unsigned char *, param_1 + 0x14u));
    if ((t1 & 0x40u) != 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        if ((uint16_t)param_2 != 6u)
        {
            eax = in_eax;
            edx = in_edx;
        }
        else
        {
            *out_eax = xi_ld32(XI_PTR(unsigned char *, param_1));
            *out_edx = in_edx;
            t2 = xi_ld32(XI_PTR(unsigned char *, param_1));
            t3 = pnx_gcall_at((pnx_sp0_src - 0x0u), xi_ld32(XI_PTR(unsigned char *, t2 + 0x50u)), 0x12u, 0u, param_1, 0u, 0u);
            t4 = (*out_edx);
            eax = t3;
            edx = t4;
            *out_eax = eax;
            *out_edx = edx;
            t5 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10381f34u, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
            *out_eax = eax;
            *out_edx = edx;
            t7 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10381e94u, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
            *out_eax = eax;
            *out_edx = edx;
            t9 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10381f20u, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
            t10 = (*out_edx);
            eax = t9;
            edx = t10;
            *out_eax = eax;
            *out_edx = edx;
            t11 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10381f0cu, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
            t12 = (*out_edx);
            eax = t11;
            edx = t12;
            *out_eax = eax;
            *out_edx = edx;
            t13 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10381ef8u, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
            t14 = (*out_edx);
            eax = t13;
            edx = t14;
            *out_eax = eax;
            *out_edx = edx;
            t15 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10381e80u, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
            t16 = (*out_edx);
            eax = t15;
            edx = t16;
            *out_eax = eax;
            *out_edx = edx;
            t17 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10381ee4u, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
            t18 = (*out_edx);
            eax = t17;
            edx = t18;
            *out_eax = eax;
            *out_edx = edx;
            t19 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10381ed0u, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
            t20 = (*out_edx);
            eax = t19;
            edx = t20;
            *out_eax = eax;
            *out_edx = edx;
            t21 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10381ebcu, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
            t22 = (*out_edx);
            eax = t21;
            edx = t22;
            *out_eax = eax;
            *out_edx = edx;
            t23 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10381e6cu, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
            t24 = (*out_edx);
            eax = t23;
            edx = t24;
            *out_eax = eax;
            *out_edx = edx;
            t25 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10381f5cu, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
            t26 = (*out_edx);
            eax = t25;
            edx = t26;
            *out_eax = eax;
            *out_edx = edx;
            t27 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10381f48u, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
            t28 = (*out_edx);
            eax = t27;
            edx = t28;
            *out_eax = eax;
            *out_edx = edx;
            t29 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10381e58u, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
            t30 = (*out_edx);
            eax = t29;
            edx = t30;
        }
    }
    *out_edx = edx;
    { *out_eax = eax; return; }
}
