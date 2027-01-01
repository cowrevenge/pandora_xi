/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a6eb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EquipSetMenu_OnKeyDown_101a6eb0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "EquipSetMenu_OnKeyDown_step_return_true_101a7230.h"
#include "EquipSetMenu_OnKeyDown_step_return_true_a_101a71e0.h"
#include "EquipSetMenu_return_true_101a8a90.h"
#include "EquipSetMenu_save_user_data_101a88d0.h"
#include "XiTextInputManager_doKeydown_101c6920.h"
#include "menu_mcresmn_fn_101a7170_101a7170.h"

uint32_t EquipSetMenu_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x101a6ec4u: in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a6ec4;
    case 0x101a6ed3u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a6ed3;
    case 0x101a6edau: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a6eda;
    case 0x101a6ee6u: in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a6ee6;
    case 0x101a6ee9u: in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a6ee9;
    case 0x101a6f04u: eax = (*out_eax); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a6f04;
    case 0x101a6f15u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a6f15;
    case 0x101a6f1cu: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a6f1c;
    case 0x101a6f28u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a6f28;
    case 0x101a6f34u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a6f34;
    case 0x101a6f48u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a6f48;
    case 0x101a6f4fu: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a6f4f;
    case 0x101a6f5au: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a6f5a;
    case 0x101a6f61u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a6f61;
    case 0x101a6f6cu: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a6f6c;
    case 0x101a6f73u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a6f73;
    case 0x101a6f7cu: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a6f7c;
    default: break;
    }

    if ((uint32_t)(int16_t)arg1 - 3u > 0xeu)
    {
        eax = (uint32_t)(int16_t)arg1 - 3u;
        edx = in_edx;
        goto L_101a6f7c;
    }
    E_101a6ec4: ;
    switch ((uint32_t)((uint32_t)(int16_t)arg1 - 3u))
    {
    case 0: goto L_101a6f5a;
    case 1: goto L_101a6f48;
    case 2: goto L_101a6ed3;
    case 3: goto L_101a6f15;
    case 14: goto L_101a6f6c;
    case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: eax = (uint32_t)(int16_t)arg1 - 3u; edx = in_edx; goto L_101a6f7c;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_101a6ed3: ;
    E_101a6ed3: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
        goto L_101a6f04;
    }
    E_101a6eda: ;
    if ((uint32_t)(int16_t)arg2 == 0x15u)
    {
        eax = (uint32_t)(int16_t)arg2;
        goto L_101a6f4f;
    }
    E_101a6ee6: ;
    if ((uint32_t)(int16_t)arg2 == 0x16u)
    {
        eax = (uint32_t)(int16_t)arg2;
        goto L_101a6f61;
    }
    E_101a6ee9: ;
    t11 = (uint32_t)(int16_t)arg2 - 1u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(t11));
    *out_eax = t11;
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t12 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, reg_ebx, reg_edi, (*out_esi), (pnx_sp0_src - 0x14u), 0x1037ab0cu, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t13 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t13;
    return t12;
L_101a6f04: ;
    E_101a6f04: ;
    *out_edx = in_edx;
    { pnx_callee_eax = eax; t18 = (XiTextInputManager_doKeydown((XI_GLOBAL(uint32_t, 0x10662da0u)), 1u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t19 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t19;
    return t18;
L_101a6f15: ;
    E_101a6f15: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
        goto L_101a6f73;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    E_101a6f1c: ;
    *out_edx = in_edx;
    { pnx_callee_eax = eax; t2 = (EquipSetMenu_return_true(&pnx_callee_eax), pnx_callee_eax); }
    t3 = (*out_edx);
    if ((uint8_t)t2 == 0u)
    {
        edx = t3;
    }
    else
    {
        eax = t2;
        edx = t3;
    E_101a6f28: ;
        t4 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
        *out_edx = t4;
        EquipSetMenu_save_user_data(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u))), t4, 0u, 0u, 0u, reg_ebx, reg_edi, (*out_esi), 0u, 0u, 0u, in_zf, (pnx_sp0_src - 0xcu), out_edx);
        t5 = (*out_edx);
        edx = t5;
    }
    E_101a6f34: ;
    t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    *out_edx = edx;
    t7 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t6, 1u, t6, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
    t8 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t8;
    return t7;
L_101a6f48: ;
    E_101a6f48: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
        edx = in_edx;
        goto L_101a6f7c;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
L_101a6f4f: ;
    E_101a6f4f: ;
    *out_edx = in_edx;
    t16 = EquipSetMenu_OnKeyDown_step_return_true(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), eax, (*out_edx), (pnx_sp0_src - 0x8u), out_ecx, out_edx);
    t17 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t17;
    return t16;
L_101a6f5a: ;
    E_101a6f5a: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
        edx = in_edx;
        goto L_101a6f7c;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
L_101a6f61: ;
    E_101a6f61: ;
    *out_edx = in_edx;
    t14 = EquipSetMenu_OnKeyDown_step_return_true_a(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), eax, (*out_edx), (pnx_sp0_src - 0x8u), out_ecx, out_edx);
    t15 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t15;
    return t14;
L_101a6f6c: ;
    E_101a6f6c: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
        edx = in_edx;
        goto L_101a6f7c;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
L_101a6f73: ;
    E_101a6f73: ;
    *out_edx = in_edx;
    t9 = (menu_mcresmn_fn_101a7170(0u, XI_CAST(struct menu_mcresmn *, (uint32_t)(uintptr_t)(self)), 1u, eax, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
L_101a6f7c: ;
    E_101a6f7c: ;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}
