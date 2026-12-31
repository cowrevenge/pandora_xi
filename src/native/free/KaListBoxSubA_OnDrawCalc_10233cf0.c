/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10233cf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBoxSubA_OnDrawCalc_10233cf0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuMng_IsCurrentWindow_1015ed80.h"
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "KaListBoxSubA_OnDrawCalc_step_free_buffers_10233ef0.h"
#include "KaListBoxSubA_do_ClearHelpMes_wrapper_10234080.h"
#include "KaListBoxSubA_do_GetItemDataMenber_10234010.h"
#include "KaListBox_SetListCnt_10221a80.h"
#include "KaListBox_free_buffers_10221a30.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "menu_abisortw_fn_10222110_10222110.h"

uint32_t KaListBoxSubA_OnDrawCalc(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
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
    case 0x10233cfdu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10233cfd;
    case 0x10233d0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10233d0b;
    case 0x10233d19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10233d19;
    case 0x10233d37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10233d37;
    case 0x10233d40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10233d40;
    case 0x10233d5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10233d5d;
    case 0x10233d6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10233d6f;
    case 0x10233d73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10233d73;
    case 0x10233d9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10233d9b;
    case 0x10233dacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10233dac;
    case 0x10233db1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10233db1;
    case 0x10233dbbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10233dbb;
    default: break;
    }
E_10233cf0:
    if (xi_ld8(self + (136)) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (136));
        edx = in_edx;
        goto L_10233d0b;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(self + (136));
E_10233cfd:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = CTkMenuMng_fn_10087070(XI_CAST(struct CTkMenuMng *, (*out_ecx)), 0u, eax, (*out_edx), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        edx = t2;
        goto L_10233d19;
    }
    eax = t1;
    edx = t2;
L_10233d0b: ;
E_10233d0b:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (KaListBoxSubA_do_ClearHelpMes_wrapper((unsigned char *)(uintptr_t)(uintptr_t)(self), eax, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_edx);
    xi_st8(self + (136), (uint8_t)(0u));
    edx = t3;
L_10233d19: ;
E_10233d19:
    *out_eax = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t4 = (uint32_t)(uintptr_t)(menu_abisortw_fn_10222110((uint32_t)(uintptr_t)(self), arg1, eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t5 = (*out_edx);
    t6 = xi_ld32(self + (8));
    *out_edx = t5;
    t7 = CTkMenuMng_IsCurrentWindow(XI_CAST(unsigned char *, 0x10621838u), t6);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if ((uint8_t)t7 == 0u)
    {
        eax = t7;
        edx = t9;
    }
    else
    {
        ecx = t8;
        edx = t9;
E_10233d37:
        if ((XI_GLOBAL(uint32_t, 0x1057847cu)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x1057847cu));
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x1057847cu));
E_10233d40:
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t10 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xc5u, 0u, pnx_esp, 9u, 0xc5u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
            t11 = (*out_edx);
            *out_edx = t11;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
            t12 = TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), t10, 1u, eax, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
            t13 = (*out_edx);
            eax = t12;
            edx = t13;
        }
    }
E_10233d5d:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t14 = (uint32_t)(uintptr_t)((KaListBoxSubA_do_GetItemDataMenber((uint32_t)(uintptr_t)(self), 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t15 = (*out_edx);
    if (xi_ld32(self + (140)) >= 0xau)
    {
        eax = t14;
        edx = t15;
        goto L_10233dac;
    }
    eax = t14;
    ecx = xi_ld32(self + (140));
    edx = t15;
E_10233d6f:
    if (ecx == 0u)
    {
E_10233d73:
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t16 = (uint32_t)(uintptr_t)((KaListBox_free_buffers((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t17 = (*out_edx);
        *out_edx = t17;
    t18 = (uint32_t)(uintptr_t)((KaMenuMagicSel_fn_10221900(0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t19 = (*out_edx);
        KaListBox_SetListCnt((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, 0u, 0u, t19, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t20 = (*out_edx);
        xi_st32(self + (28), (uint32_t)(0x10233dc0u));
        edx = t20;
    }
E_10233d9b:
    t21 = xi_ld32(self + (140)) + 1u;
    xi_st32(self + (140), (uint32_t)(t21));
    *out_esi = in_esi;
    *out_edx = edx;
    return t21;
L_10233dac: ;
E_10233dac:
    if (xi_ld8(self + (102)) != (uint8_t)eax)
    {
E_10233db1:
        xi_st8(self + (102), (uint8_t)((uint8_t)eax));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t22 = (uint32_t)(uintptr_t)((KaListBoxSubA_OnDrawCalc_step_free_buffers((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t23 = (*out_edx);
        eax = t22;
        edx = t23;
    }
E_10233dbb:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}
