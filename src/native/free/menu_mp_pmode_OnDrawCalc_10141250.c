/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10141250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_mp_pmode_OnDrawCalc_10141250.h"
#include "CTkMenuMng_CTkMenuMng_CloseDrawMenu_1015e6e0.h"
#include "CTkMenuMng_CTkMenuMng_OpenDrawMenu_1015e530.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "menu_do_HaveData_101410d0.h"
#include "menu_mp_pmode_OnDrawCalc_step_GetActor_10141070.h"
#include "menu_mp_pmode_OnDrawCalc_step_HaveTarget_101411a0.h"

void menu_mp_pmode_OnDrawCalc(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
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
    case 0x1014125fu: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014125f;
    case 0x10141277u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10141277;
    case 0x10141280u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10141280;
    case 0x1014128eu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014128e;
    case 0x101412adu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101412ad;
    case 0x101412c1u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101412c1;
    case 0x101412c8u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101412c8;
    case 0x101412d7u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101412d7;
    case 0x101412e7u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101412e7;
    case 0x101412fcu: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101412fc;
    default: break;
    }
E_10141250:
    if (xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (104)) != 1u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1057876cu));
E_10141277:
        if ((XI_GLOBAL(uint32_t, 0x10578254u)) != 1u)
        {
            edx = in_edx;
        }
        else
        {
E_10141280:
            t3 = xi_ld32(self + (8));
            *out_edx = t3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
            (CTkMenuMng_CTkMenuMng_OpenDrawMenu(0u, XI_CAST(struct CTkMenuMng *, 0x10621838u), t3, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), t3, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t4 = (*out_edx);
            edx = t4;
        }
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1057876cu));
E_1014125f:
        t1 = xi_ld32(self + (8));
        *out_edx = in_edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        (CTkMenuMng_CTkMenuMng_CloseDrawMenu(XI_CAST(struct CTkMenuMng *, 0x10621838u), t1, 1u, 1u, 0u, 0u, eax, edx, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t2 = (*out_edx);
        edx = t2;
    }
E_1014128e:
    t5 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (104));
    XI_GLOBAL(uint32_t, 0x10578254u) = (uint32_t)(t5);
;
    *out_eax = t5;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t6 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    if (t6 != 0u)
    {
        eax = t6;
        edx = t7;
        goto L_101412c1;
    }
    eax = t6;
E_101412ad:
    t8 = xi_ld32(self + (8));
    *out_edx = t8;
    pnx_esp = pnx_sp0_src - 0x4u;
    t9 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t8, 1u, eax, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t10 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t10;
    return;
L_101412c1: ;
E_101412c1:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (112)) != 0u)
    {
E_101412c8:
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t11 = (menu_mp_pmode_OnDrawCalc_step_GetActor((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t12 = (*out_edx);
        xi_st32(self + (24), (uint32_t)(t11));
        if (t11 != 0xffffffffu)
        {
            eax = t11;
            edx = t12;
        }
        else
        {
            edx = t12;
E_101412d7:
            t13 = xi_ld32(self + (8));
            *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
            t14 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t13, 1u, t13, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t15 = (*out_edx);
            eax = t14;
            edx = t15;
        }
E_101412e7:
        t16 = xi_ld32(self + (24));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
    t17 = (uint32_t)(uintptr_t)(menu_do_HaveData((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t16, 0u, in_edi, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), t16, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)));
        t18 = (*out_edx);
        xi_st8(self + (20), (uint8_t)((uint8_t)t17));
        *out_edx = t18;
    t19 = (uint32_t)(uintptr_t)((menu_mp_pmode_OnDrawCalc_step_HaveTarget(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_edi, in_esi, in_edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
        t20 = (*out_edx);
        eax = t19;
        edx = t20;
    }
E_101412fc:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}
