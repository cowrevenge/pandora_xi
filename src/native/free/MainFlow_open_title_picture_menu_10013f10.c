/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10013f10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MainFlow_open_title_picture_menu_10013f10.h"
#include "Acter_ResetGlobals_10093720.h"
#include "App_AdvanceSeqStep_10010d00.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "KO_MapLocation_fn_10009640_10009640.h"
#include "NT_NT_SYS_modeGet_100db140.h"
#include "NT_NT_SYS_modeSet_100db170.h"
#include "menu_keytops3_fn_10239480_10239480.h"

uint32_t MainFlow_open_title_picture_menu(unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint32_t)(int16_t)xi_ld16(self + (4)) > 6u)
    {
        eax = (uint32_t)(int16_t)xi_ld16(self + (4));
        goto L_1001400a;
    }
    eax = (uint32_t)(int16_t)xi_ld16(self + (4));
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10014010u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10013f27u: goto L_10013f27;
    case 0x10013f6bu: goto L_10013f6b;
    case 0x10013f85u: goto L_10013f85;
    case 0x10013fa0u: goto L_10013fa0;
    case 0x10013fbau: goto L_10013fba;
    case 0x10013fd5u: goto L_10013fd5;
    case 0x10013fefu: goto L_10013fef;
    default: XI_TRAP(0x10013f20u, "switch");
    }
    return 0;
L_10013f27: ;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t17 = (menu_keytops3_fn_10239480(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10668fd8u))), 2u), 0u);
    t18 = (*out_edx);
    *out_edx = t18;
    t19 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x103502e8u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x14u), 0x103502e8u, 1u, 0u, out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t20 = (*out_edx);
    *out_edx = t20;
    t21 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t22 = (KO_MapLocation_fn_10009640(XI_CAST(uint32_t *, t21), 3u, 0x80000000u, 0x3f800000u, 0u, out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    *out_edx = t24;
    t25 = Acter_ResetGlobals(0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x8u), out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t26 = (*out_edx);
    if ((uint8_t)t25 != 0u)
    {
        eax = t25;
        edx = t26;
        goto L_10013fe4;
    }
    eax = t25;
    return eax;
L_10013f6b: ;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t14 = NT_NT_SYS_modeSet(XI_CAST(struct NT *, (XI_GLOBAL(uint32_t, 0x103601bcu))), 6u, 0u, in_edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_edx);
    t16 = (uint32_t)(uintptr_t)((App_AdvanceSeqStep((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    return t16 & 0xffffff00u;
L_10013f85: ;
    *out_eax = eax;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t11 = (NT_NT_SYS_modeGet(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x103601bcu))), out_eax), (*out_eax));
    t12 = (*out_edx);
    if (t11 != 6u)
    {
        eax = t11;
        goto L_10013fff;
    }
    eax = t11;
    edx = t12;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t13 = (uint32_t)(uintptr_t)((App_AdvanceSeqStep((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    return t13 & 0xffffff00u;
L_10013fa0: ;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t8 = NT_NT_SYS_modeSet(XI_CAST(struct NT *, (XI_GLOBAL(uint32_t, 0x103601bcu))), 8u, 0u, in_edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    t10 = (uint32_t)(uintptr_t)((App_AdvanceSeqStep((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    return t10 & 0xffffff00u;
L_10013fba: ;
    *out_eax = eax;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = (NT_NT_SYS_modeGet(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x103601bcu))), out_eax), (*out_eax));
    t6 = (*out_edx);
    if (t5 != 8u)
    {
        eax = t5;
        goto L_10013fff;
    }
    eax = t5;
    edx = t6;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t7 = (uint32_t)(uintptr_t)((App_AdvanceSeqStep((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    return t7 & 0xffffff00u;
L_10013fd5: ;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = NT_NT_SYS_modeSet(XI_CAST(struct NT *, (XI_GLOBAL(uint32_t, 0x103601bcu))), 9u, 0u, in_edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_10013fe4: ;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t27 = (uint32_t)(uintptr_t)((App_AdvanceSeqStep((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    return t27 & 0xffffff00u;
L_10013fef: ;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t2 = (NT_NT_SYS_modeGet(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x103601bcu))), out_eax), (*out_eax));
    if (t2 == 9u)
    {
        eax = t2;
        goto L_1001400a;
    }
    eax = t2;
L_10013fff: ;
    if ((int32_t)eax > 200) goto L_1001400a;
    return eax & 0xffffff00u;
L_1001400a: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
