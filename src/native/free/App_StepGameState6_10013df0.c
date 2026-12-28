/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10013df0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "App_StepGameState6_10013df0.h"
#include "Acter_ResetGlobals_10093720.h"
#include "App_AdvanceSeqStep_10010d00.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "KO_MapLocation_fn_10009640_10009640.h"
#include "NT_NT_SYS_modeGet_100db140.h"
#include "NT_NT_SYS_modeSet_100db170.h"
#include "item_data_files_open_10010370.h"
#include "menu_keytops3_fn_10239480_10239480.h"

uint32_t App_StepGameState6(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10013e00u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10013e00;
    case 0x10013e07u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10013e07;
    case 0x10013e4eu: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10013e4e;
    case 0x10013e50u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10013e50;
    case 0x10013e6au: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10013e6a;
    case 0x10013e7au: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10013e7a;
    case 0x10013e85u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10013e85;
    case 0x10013e9fu: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10013e9f;
    case 0x10013eafu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10013eaf;
    case 0x10013ebau: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10013eba;
    case 0x10013ec9u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10013ec9;
    case 0x10013ed4u: eax = (*out_eax); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10013ed4;
    case 0x10013ee4u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10013ee4;
    case 0x10013eebu: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10013eeb;
    case 0x10013eefu: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10013eef;
    default: break;
    }
E_10013df0:
    if ((uint32_t)(int16_t)xi_ld16(self + (4)) > 6u)
    {
        eax = (uint32_t)(int16_t)xi_ld16(self + (4));
        goto L_10013eef;
    }
    eax = (uint32_t)(int16_t)xi_ld16(self + (4));
E_10013e00:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10013ef4u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10013e07u: goto L_10013e07;
    case 0x10013e50u: goto L_10013e50;
    case 0x10013e6au: goto L_10013e6a;
    case 0x10013e85u: goto L_10013e85;
    case 0x10013e9fu: goto L_10013e9f;
    case 0x10013ebau: goto L_10013eba;
    case 0x10013ed4u: goto L_10013ed4;
    default: XI_TRAP(0x10013e00u, "switch");
    }
    return 0;
L_10013e07: ;
E_10013e07:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t17 = (item_data_files_open(edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t18 = (*out_edx);
    *out_edx = t18;
    t19 = (menu_keytops3_fn_10239480(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10668fd8u))), 2u), 0u);
    t20 = (*out_edx);
    *out_edx = t20;
    t21 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x103502e8u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x103502e8u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t22 = (*out_edx);
    *out_edx = t22;
    t23 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t24 = (KO_MapLocation_fn_10009640(XI_CAST(uint32_t *, t23), 3u, 0x80000000u, 0x3f800000u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    *out_edx = t26;
    t27 = Acter_ResetGlobals(0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t28 = (*out_edx);
    if ((uint8_t)t27 != 0u)
    {
        eax = t27;
        edx = t28;
        goto L_10013ec9;
    }
    eax = t27;
E_10013e4e:
    *out_esi = in_esi;
    return eax;
L_10013e50: ;
E_10013e50:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t14 = NT_NT_SYS_modeSet(XI_CAST(struct NT *, (XI_GLOBAL(uint32_t, 0x103601bcu))), 6u, 0u, in_edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_edx);
    t16 = (uint32_t)(uintptr_t)((App_AdvanceSeqStep((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    *out_esi = in_esi;
    return t16 & 0xffffff00u;
L_10013e6a: ;
E_10013e6a:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t11 = (NT_NT_SYS_modeGet(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x103601bcu))), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t12 = (*out_edx);
    if (t11 != 6u)
    {
        eax = t11;
        goto L_10013ee4;
    }
    eax = t11;
    edx = t12;
E_10013e7a:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t13 = (uint32_t)(uintptr_t)((App_AdvanceSeqStep((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    *out_esi = in_esi;
    return t13 & 0xffffff00u;
L_10013e85: ;
E_10013e85:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t8 = NT_NT_SYS_modeSet(XI_CAST(struct NT *, (XI_GLOBAL(uint32_t, 0x103601bcu))), 7u, 0u, in_edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    t10 = (uint32_t)(uintptr_t)((App_AdvanceSeqStep((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    *out_esi = in_esi;
    return t10 & 0xffffff00u;
L_10013e9f: ;
E_10013e9f:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t5 = (NT_NT_SYS_modeGet(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x103601bcu))), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t6 = (*out_edx);
    if (t5 != 7u)
    {
        eax = t5;
        goto L_10013ee4;
    }
    eax = t5;
    edx = t6;
E_10013eaf:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t7 = (uint32_t)(uintptr_t)((App_AdvanceSeqStep((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    *out_esi = in_esi;
    return t7 & 0xffffff00u;
L_10013eba: ;
E_10013eba:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t3 = NT_NT_SYS_modeSet(XI_CAST(struct NT *, (XI_GLOBAL(uint32_t, 0x103601bcu))), 9u, 0u, in_edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_10013ec9: ;
E_10013ec9:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t29 = (uint32_t)(uintptr_t)((App_AdvanceSeqStep((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    *out_esi = in_esi;
    return t29 & 0xffffff00u;
L_10013ed4: ;
E_10013ed4:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = (NT_NT_SYS_modeGet(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x103601bcu))), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    if (t2 == 9u)
    {
        eax = t2;
        goto L_10013eef;
    }
    eax = t2;
L_10013ee4: ;
E_10013ee4:
    if ((int32_t)eax > 200) goto L_10013eef;
E_10013eeb:
    *out_esi = in_esi;
    return eax & 0xffffff00u;
L_10013eef: ;
E_10013eef:
    *out_esi = in_esi;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
