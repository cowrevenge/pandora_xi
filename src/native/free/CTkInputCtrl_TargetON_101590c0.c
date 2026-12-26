/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101590c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_TargetON_101590c0.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "CTkInputCtrl_set_target_mode_10150a60.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkTarget_SetName_10150a30.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"

void CTkInputCtrl_TargetON(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edx, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((CTkInputCtrl_fn_101598b0((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), out_eax), (*out_eax)));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, esi, (pnx_esp - 0x4u), out_eax, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578478u))) + (101)) != 0u)
    {
        eax = (t3 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578478u))) + (101));
        edx = t4;
        edi = t3;
    }
    else
    {
        eax = (t3 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578478u))) + (101));
        ecx = (XI_GLOBAL(uint32_t, 0x10578478u));
        edx = t4;
        esi = t1;
        edi = t3;
        if (arg1 == 0u)
        {
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0xcu;
            (CTkTarget_SetName(XI_CAST(unsigned char *, ecx), 0u, (pnx_esp - 0x8u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t14 = (*out_edx);
            *out_edx = t14;
            t15 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, (XI_GLOBAL(uint32_t, 0x10578478u))), edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t16 = (*out_edx);
            if ((uint8_t)t15 != 1u)
            {
                eax = t15;
                edx = t16;
            }
            else
            {
                eax = t15;
                edx = t16;
                *out_eax = eax;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0xcu;
                t17 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1035bad8u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t18 = (*out_edx);
                eax = t17;
                edx = t18;
            }
        }
        else
        {
            if (esi == 0u)
            {
                *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                *out_edx = edx;
                t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                pnx_esp = pnx_sp0_src - 0xcu;
                t7 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (204))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
                t8 = (*out_edx);
                *out_edx = t8;
                (CTkTarget_SetName(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578478u))), t7, (pnx_esp - 0x8u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t9 = (*out_edx);
                edx = t9;
            }
            else
            {
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0xcu;
                (CTkInputCtrl_set_target_mode(XI_CAST(uint32_t *, ecx), esi, out_eax), (*out_eax));
                t5 = (*out_edx);
                edx = t5;
            }
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0xcu;
            t10 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, (XI_GLOBAL(uint32_t, 0x10578478u))), edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t11 = (*out_edx);
            if ((uint8_t)t10 != 0u)
            {
                eax = t10;
                edx = t11;
            }
            else
            {
                edx = t11;
                *out_ebx = arg1;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0xcu;
                t12 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1035bad8u, 1u, 1u, edi, esi, in_zf, in_ebx, edi, esi, (pnx_esp - 0x10u), 0x1035bad8u, 1u, 1u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t13 = (*out_edx);
                eax = t12;
                edx = t13;
            }
        }
    }
    if (edi != 0u)
    {
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0xcu;
        t19 = (XiActorHandle_SetActor(XI_CAST(unsigned char *, 0x10487f58u), arg1, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        eax = t19;
    }
    *out_ebx = in_ebx;
    return;
}
