/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009fb50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_fish_send_action_1009fb50.h"
#include "XiAtelBuff_fn_100956c0_100956c0.h"
#include "gcZoneCharID_100fc510.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"
#include "operator_delete_10311bf0.h"
#include "send_0x01A_action_wrapper_100780a0.h"

uint32_t cmd_fish_send_action(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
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
    uint32_t t2;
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
    case 0x1009fb65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_1009fb65;
    case 0x1009fb69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_1009fb69;
    case 0x1009fb75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1009fb75;
    case 0x1009fb84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1009fb84;
    case 0x1009fb8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1009fb8d;
    case 0x1009fb9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1009fb9c;
    case 0x1009fba5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1009fba5;
    case 0x1009fbb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1009fbb4;
    case 0x1009fbbdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1009fbbd;
    case 0x1009fbccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1009fbcc;
    default: break;
    }
E_1009fb50:
    *out_edx = in_edx;
    t1 = menu_fulllog_fn_101cc4f0();
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (XiAtelBuff_fn_100956c0(t1, XI_CAST(uint32_t *, 0xffu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if ((uint8_t)t3 == 0u)
    {
        ecx = t4;
        edx = t5;
        goto L_1009fb69;
    }
    eax = t3;
E_1009fb65:
    *out_esi = in_esi;
    return 0xffffffffu;
L_1009fb69: ;
E_1009fb69:
    if ((XI_GLOBAL(uint32_t, 0x10487edcu)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10487edcu));
E_1009fb75:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        *out_eax = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10487edcu) = (uint32_t)(0u);
;
        ecx = t6;
        edx = t7;
    }
E_1009fb84:
    if ((XI_GLOBAL(uint32_t, 0x10487ee0u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10487ee0u));
E_1009fb8d:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        *out_eax = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10487ee0u) = (uint32_t)(0u);
;
        ecx = t8;
        edx = t9;
    }
E_1009fb9c:
    if ((XI_GLOBAL(uint32_t, 0x10487ee4u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10487ee4u));
E_1009fba5:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        *out_eax = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t10 = (*out_ecx);
        t11 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10487ee4u) = (uint32_t)(0u);
;
        ecx = t10;
        edx = t11;
    }
E_1009fbb4:
    if ((XI_GLOBAL(uint32_t, 0x10487ee8u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10487ee8u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10487ee8u));
E_1009fbbd:
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t12 = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t13 = (*out_ecx);
        t14 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10487ee8u) = (uint32_t)(0u);
;
        eax = t12;
        ecx = t13;
        edx = t14;
    }
E_1009fbcc:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t15 = gcZoneCharID((uint32_t *)(uintptr_t)(out_edx));
    t16 = xi_ld32(XI_PTR(unsigned char *, t15) + (4));
    t17 = (send_0x01A_action_wrapper(xi_ld32(XI_PTR(unsigned char *, t15) + (0)), t16, 0xeu, 0u, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    *out_esi = in_esi;
    return t17;
    return eax;
}
