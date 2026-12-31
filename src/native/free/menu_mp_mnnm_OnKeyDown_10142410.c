/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10142410.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_mp_mnnm_OnKeyDown_10142410.h"
#include "CTkItemInfo_Open_1013e3b0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMenuWind_menu_level_a_10142170.h"
#include "CTkMenuWind_menu_mp_mncst_10141bf0.h"
#include "menu_menu_mp_invnt_101424e0.h"
#include "menu_mp_fn_10143cb0_10143cb0.h"

uint32_t menu_mp_mnnm_OnKeyDown(uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx = in_edx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint32_t)(int16_t)arg_0x4 == 5u) goto L_10142425;
    eax = (uint32_t)(int16_t)arg_0x4 - 5u;
    if (eax != 1u)
    {
        eax = eax - 1u;
        edx = in_edx;
    }
    else
    {
        eax = eax - 1u;
        *out_eax = eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (CTkMenuWind_menu_mp_mncst((pnx_esp - 0x4u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
L_10142422: ;
    *out_edx = edx;
    return eax;
L_10142425: ;
    if ((uint32_t)(int16_t)arg_0x8 == 1u)
    {
        eax = (uint32_t)(int16_t)arg_0x8 - 1u;
        goto L_101424b5;
    }
    eax = (uint32_t)(int16_t)arg_0x8 - 1u;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_10142463;
    }
    eax = eax - 1u;
    if (eax != 1u)
    {
        eax = eax - 1u;
        edx = in_edx;
        goto L_10142422;
    }
    pnx_esp = pnx_sp0_src - 0x0u;
    (menu_menu_mp_invnt(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578280u))), (XI_GLOBAL(uint32_t, 0x1057828cu)), 7u, in_ebx, in_edi, in_edx, in_zf, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1037152cu, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x1037152cu, 1u, 0u, out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
L_10142463: ;
    pnx_esp = pnx_sp0_src - 0x0u;
    (menu_menu_mp_invnt(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578280u))), (XI_GLOBAL(uint32_t, 0x10578288u)), 9u, 0u, 0u, in_edx, 0u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578294u))) + (8));
    *out_eax = t6;
    t7 = (XI_GLOBAL(uint32_t, 0x10578294u));
    t8 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t6, 0u, t7, (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    *out_edx = t9;
    t10 = (menu_mp_fn_10143cb0((XI_GLOBAL(uint32_t, 0x10578294u)), 1u), 0u);
    t11 = (*out_edx);
    t12 = (XI_GLOBAL(uint32_t, 0x10578204u));
    t13 = CTkItemInfo_Open(XI_CAST(unsigned char *, t12), 0u, 3u, 1u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x14u), out_eax, (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    *out_edx = t15;
    t16 = CTkMenuWind_menu_level_a(edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t17 = (*out_edx);
    *out_edx = t17;
    return t16;
L_101424b5: ;
    t18 = (XI_GLOBAL(uint32_t, 0x10578284u));
    XI_GLOBAL(uint32_t, 0x10371480u) = (uint32_t)(0xffffffffu);
;
    arg_0x4 = (uint32_t)(t18);
    t19 = (XI_GLOBAL(uint32_t, 0x10578280u));
    arg_0x8 = (uint32_t)(5u);
    pnx_esp = pnx_sp0_src - 0x0u;
    menu_menu_mp_invnt(XI_CAST(unsigned char *, t19), arg_0x4, arg_0x8, 0u, 0u, in_edx, 0u, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return (*out_eax);
}
