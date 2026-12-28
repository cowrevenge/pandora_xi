/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10014030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "App_StepGameState8_10014030.h"
#include "Acter_ResetGlobals_10093720.h"
#include "App_AdvanceSeqStep_10010d00.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "KO_MapLocation_fn_10009640_10009640.h"
#include "NT_NT_SYS_modeGet_100db140.h"
#include "NT_NT_SYS_modeSet_100db170.h"
#include "item_data_files_open_10010370.h"
#include "menu_keytops3_fn_10239480_10239480.h"

uint32_t App_StepGameState8(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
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
    case 0x10014040u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10014040;
    case 0x10014047u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10014047;
    case 0x1001408eu: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1001408e;
    case 0x10014090u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10014090;
    case 0x100140aau: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100140aa;
    case 0x100140bau: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100140ba;
    case 0x100140c5u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100140c5;
    case 0x100140d4u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100140d4;
    case 0x100140dfu: eax = (*out_eax); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100140df;
    case 0x100140efu: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100140ef;
    case 0x100140f6u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100140f6;
    case 0x100140fau: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100140fa;
    default: break;
    }
E_10014030:
    if ((uint32_t)(int16_t)xi_ld16(self + (4)) > 6u)
    {
        eax = (uint32_t)(int16_t)xi_ld16(self + (4));
        goto L_100140fa;
    }
    eax = (uint32_t)(int16_t)xi_ld16(self + (4));
E_10014040:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10014100u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10014047u: goto L_10014047;
    case 0x10014090u: goto L_10014090;
    case 0x100140aau: goto L_100140aa;
    case 0x100140c5u: goto L_100140c5;
    case 0x100140d4u: edx = in_edx; goto L_100140d4;
    case 0x100140dfu: goto L_100140df;
    default: XI_TRAP(0x10014040u, "switch");
    }
    return 0;
L_10014047: ;
E_10014047:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t11 = (item_data_files_open(edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = (menu_keytops3_fn_10239480(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10668fd8u))), 2u), 0u);
    t14 = (*out_edx);
    *out_edx = t14;
    t15 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x103502e8u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x103502e8u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t16 = (*out_edx);
    *out_edx = t16;
    t17 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t18 = (KO_MapLocation_fn_10009640(XI_CAST(uint32_t *, t17), 3u, 0x80000000u, 0x3f800000u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    *out_edx = t20;
    t21 = Acter_ResetGlobals(0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t22 = (*out_edx);
    if ((uint8_t)t21 != 0u)
    {
        eax = t21;
        edx = t22;
        goto L_100140d4;
    }
    eax = t21;
E_1001408e:
    *out_esi = in_esi;
    return eax;
L_10014090: ;
E_10014090:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t8 = NT_NT_SYS_modeSet(XI_CAST(struct NT *, (XI_GLOBAL(uint32_t, 0x103601bcu))), 8u, 0u, in_edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    t10 = (uint32_t)(uintptr_t)((App_AdvanceSeqStep((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    *out_esi = in_esi;
    return t10 & 0xffffff00u;
L_100140aa: ;
E_100140aa:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t5 = (NT_NT_SYS_modeGet(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x103601bcu))), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t6 = (*out_edx);
    if (t5 != 8u)
    {
        eax = t5;
        goto L_100140ef;
    }
    eax = t5;
    edx = t6;
E_100140ba:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t7 = (uint32_t)(uintptr_t)((App_AdvanceSeqStep((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    *out_esi = in_esi;
    return t7 & 0xffffff00u;
L_100140c5: ;
E_100140c5:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t3 = NT_NT_SYS_modeSet(XI_CAST(struct NT *, (XI_GLOBAL(uint32_t, 0x103601bcu))), 9u, 0u, in_edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_100140d4: ;
E_100140d4:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t23 = (uint32_t)(uintptr_t)((App_AdvanceSeqStep((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    *out_esi = in_esi;
    return t23 & 0xffffff00u;
L_100140df: ;
E_100140df:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = (NT_NT_SYS_modeGet(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x103601bcu))), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    if (t2 == 9u)
    {
        eax = t2;
        goto L_100140fa;
    }
    eax = t2;
L_100140ef: ;
E_100140ef:
    if ((int32_t)eax > 200) goto L_100140fa;
E_100140f6:
    *out_esi = in_esi;
    return eax & 0xffffff00u;
L_100140fa: ;
E_100140fa:
    *out_esi = in_esi;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
