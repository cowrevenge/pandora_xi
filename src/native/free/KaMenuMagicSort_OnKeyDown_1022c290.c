/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022c290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuMagicSort_OnKeyDown_1022c290.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "KaMenuMagicSort_open_selected_menu_101df020.h"
#include "YmSePlayWindowSelect_10037e90.h"
#include "menu_sortyn_fn_10222770_10222770.h"

uint32_t KaMenuMagicSort_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_esp = pnx_sp0_src;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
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
    uint32_t t20;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1022c29au: in_edx = (*out_edx); in_esi = machine_esi; goto E_1022c29a;
    case 0x1022c29du: in_edx = (*out_edx); in_esi = machine_esi; goto E_1022c29d;
    case 0x1022c2a6u: eax = (*out_eax); in_edx = (*out_edx); in_esi = machine_esi; goto E_1022c2a6;
    case 0x1022c2c3u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; goto E_1022c2c3;
    case 0x1022c2cbu: in_edx = (*out_edx); in_esi = machine_esi; goto E_1022c2cb;
    case 0x1022c2ceu: in_edx = (*out_edx); in_esi = machine_esi; goto E_1022c2ce;
    case 0x1022c2d1u: in_edx = (*out_edx); in_esi = machine_esi; goto E_1022c2d1;
    case 0x1022c2dfu: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; goto E_1022c2df;
    case 0x1022c305u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = machine_esi; goto E_1022c305;
    case 0x1022c33eu: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; goto E_1022c33e;
    default: break;
    }
E_1022c290:
    if ((uint32_t)(int16_t)arg1 == 5u) goto L_1022c2c3;
E_1022c29a:
    if ((uint32_t)(int16_t)arg1 == 6u) goto L_1022c2a6;
E_1022c29d:
    if ((uint32_t)(int16_t)arg1 - 6u != 2u)
    {
        eax = (uint32_t)(int16_t)arg1 - 8u;
        edx = in_edx;
        goto L_1022c33e;
    }
L_1022c2a6: ;
E_1022c2a6:
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667a70u))) + (8));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10667a70u));
    t2 = (XI_GLOBAL(uint32_t, 0x10667a70u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t1, 0u, in_edx, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = YmSePlayWindowSelect(XI_CAST(unsigned char *, t4), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t7;
    return t6;
L_1022c2c3: ;
E_1022c2c3:
    if ((uint32_t)(int16_t)arg2 == 1u) goto L_1022c305;
E_1022c2cb:
    if ((uint32_t)(int16_t)arg2 == 2u) goto L_1022c2df;
E_1022c2ce:
    if ((uint32_t)(int16_t)arg2 != 3u)
    {
        eax = (uint32_t)(int16_t)arg2 - 3u;
        edx = in_edx;
        goto L_1022c33e;
    }
E_1022c2d1:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t8 = KaMenuMagicSort_open_selected_menu(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066349cu))), (uint32_t)(int16_t)arg2 - 3u, 0u, 0u, in_edx, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t9;
    return t8;
L_1022c2df: ;
E_1022c2df:
    t10 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667a70u))) + (8));
    *out_eax = t10;
    t11 = (XI_GLOBAL(uint32_t, 0x10667a70u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t12 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t10, 0u, t11, (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667a70u))) + (108), (uint32_t)(1u));
    *out_esi = in_esi;
    *out_edx = t13;
    return t12;
L_1022c305: ;
E_1022c305:
    t14 = (xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (88)) != 3u) - 1u & 0x10u;
    *out_eax = t14;
    *out_edx = xi_ld32(self + (8));
    t15 = xi_ld32(self + (8));
    t16 = (XI_GLOBAL(uint32_t, 0x10666ea4u));
    pnx_esp = pnx_sp0_src - 0x10u;
    t17 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x50u, 0u, pnx_esp, 0xeu, 0x50u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t18 = (*out_edx);
    *out_edx = t18;
    pnx_esp = pnx_sp0_src - 0x4u;
    t19 = menu_sortyn_fn_10222770(XI_CAST(struct menu_sortyn *, t16), 0u, 0u, t14, 0x1022d240u, 0u, t17, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
L_1022c33e: ;
E_1022c33e:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}
