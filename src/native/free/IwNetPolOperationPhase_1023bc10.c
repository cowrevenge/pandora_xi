/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023bc10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "IwNetPolOperationPhase_1023bc10.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "IwErrorConst_1023e4a0.h"
#include "LobbyUi_WaitForState1_1023e4d0.h"
#include "NT_NT_SYS_modeGet_100db140.h"
#include "NT_NT_SYS_modeSet_100db170.h"
#include "gcLoginGetXiError_100ef920.h"

uint32_t IwNetPolOperationPhase(uint32_t pnx_entry, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
double d17;
    double d24;
    double d39;
    double d46;
    uint32_t eax;
    uint32_t ecx;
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
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1023bc5au: ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_1023bc5a;
    case 0x1023bc86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_1023bc86;
    case 0x1023bc90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_1023bc90;
    case 0x1023bcc5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_1023bcc5;
    case 0x1023bcd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_1023bcd0;
    case 0x1023bd01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_1023bd01;
    case 0x1023bd06u: ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_1023bd06;
    case 0x1023bd32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_1023bd32;
    case 0x1023bd3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_1023bd3c;
    case 0x1023bd6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_1023bd6d;
    case 0x1023bd74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_1023bd74;
    case 0x1023bda6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_1023bda6;
    case 0x1023bdacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023bdac;
    case 0x1023bdb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023bdb9;
    case 0x1023bddbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_1023bddb;
    default: break;
    }
E_1023bc10:
    t1 = (XI_GLOBAL(uint32_t, 0x10669058u));
    xi_st8(XI_PTR(unsigned char *, t1) + (20), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066905cu))) + (20), (uint32_t)(0u));
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10388354u, 1u, 0u, in_ebx, 0x10621838u, in_edi, edx, esi, in_zf, in_ebx, in_edi, esi, 0x10388354u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_edx);
    *out_edx = t3;
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10388340u, 1u, 0u, in_ebx, 0x10621838u, in_edi, edx, esi, in_zf, in_ebx, in_edi, esi, 0x10388340u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (arg1 != 0u)
    {
        ecx = t4;
        edx = t5;
        goto L_1023bd06;
    }
    ecx = t4;
    edx = t5;
E_1023bc5a:
    *out_eax = arg1;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t6 = ((uint32_t (*)(void))(uintptr_t)0x1023e4d0u)();
    t7 = (*out_edx);
    t8 = (XI_GLOBAL(uint32_t, 0x103601bcu));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    t9 = NT_NT_SYS_modeSet(XI_CAST(struct NT *, t8), 0x12u, 0u, t7, t7, (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    *out_ecx = t10;
    t12 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(9u, 0x47u);
    t13 = (*out_ecx);
    eax = t12;
    ecx = t13;
    edx = (XI_GLOBAL(uint32_t, 0x10669058u)) + 0x14u;
L_1023bc86: ;
E_1023bc86:
    t14 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t14));
    if ((uint8_t)t14 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t14;
        edx = edx + 1u;
        goto L_1023bc86;
    }
    eax = eax + 1u;
    ecx = (ecx & 0xffffff00u) | t14;
    edx = edx + 1u;
E_1023bc90:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    LobbyUi_WaitForState1(XI_CAST(unsigned char *, 0u), 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_edx);
    t16 = (XI_GLOBAL(uint32_t, 0x103601bcu));
    d17 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103601bcu))) + (12)) * (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066905cu))) + (20), (float)((float)d17));
    *out_eax = t16;
    *out_edx = t15;
    t18 = (XI_GLOBAL(uint32_t, 0x103601bcu));
    t19 = (NT_NT_SYS_modeGet(XI_CAST(uint32_t *, t18), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if (t19 == 0x12u)
    {
        eax = t19;
        ecx = t20;
        edx = t21;
        goto L_1023bda6;
    }
    eax = t19;
    ecx = t20;
    edx = t21;
L_1023bcc5: ;
E_1023bcc5:
    if ((int32_t)eax > 200) goto L_1023bddb;
E_1023bcd0:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    LobbyUi_WaitForState1(XI_CAST(unsigned char *, 0u), 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t22 = (XI_GLOBAL(uint32_t, 0x1066905cu));
    t23 = (XI_GLOBAL(uint32_t, 0x103601bcu));
    d24 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103601bcu))) + (12)) * (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(XI_PTR(unsigned char *, t22) + (20), (float)((float)d24));
    *out_eax = t22;
    *out_edx = t23;
    t25 = (XI_GLOBAL(uint32_t, 0x103601bcu));
    t26 = (NT_NT_SYS_modeGet(XI_CAST(uint32_t *, t25), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    if (t26 != 0x12u)
    {
        eax = t26;
        ecx = t27;
        edx = t28;
        goto L_1023bcc5;
    }
    eax = t26;
    ecx = t27;
    edx = t28;
E_1023bd01:
L_1023bda6: ;
E_1023bda6:
    esi = 0xau;
L_1023bdac: ;
E_1023bdac:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t61 = LobbyUi_WaitForState1(XI_CAST(unsigned char *, 0u), 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t62 = (*out_ecx);
    t63 = (*out_edx);
    if (esi != 1u)
    {
        eax = t61;
        ecx = t62;
        edx = t63;
        esi = esi - 1u;
        goto L_1023bdac;
    }
    eax = t61;
    edx = t63;
E_1023bdb9:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t64 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10388354u, edx, esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t65 = (*out_edx);
    *out_edx = t65;
    (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10388340u, edx, esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t66 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t66;
    return 0u;
L_1023bd06: ;
E_1023bd06:
    *out_eax = arg1;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t29 = ((uint32_t (*)(void))(uintptr_t)0x1023e4d0u)();
    t30 = (*out_edx);
    t31 = (XI_GLOBAL(uint32_t, 0x103601bcu));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    t32 = NT_NT_SYS_modeSet(XI_CAST(struct NT *, t31), 0x11u, 0u, t30, t30, (uint32_t *)(uintptr_t)(out_edx));
    t33 = (*out_ecx);
    t34 = (*out_edx);
    t35 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(9u, 0x48u);
    eax = t35;
    ecx = (XI_GLOBAL(uint32_t, 0x10669058u));
    edx = (XI_GLOBAL(uint32_t, 0x10669058u)) + 0x14u;
L_1023bd32: ;
E_1023bd32:
    t36 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t36));
    if ((uint8_t)t36 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t36;
        edx = edx + 1u;
        goto L_1023bd32;
    }
    eax = eax + 1u;
    ecx = (ecx & 0xffffff00u) | t36;
    edx = edx + 1u;
E_1023bd3c:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    LobbyUi_WaitForState1(XI_CAST(unsigned char *, 0u), 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t37 = (XI_GLOBAL(uint32_t, 0x1066905cu));
    t38 = (XI_GLOBAL(uint32_t, 0x103601bcu));
    d39 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103601bcu))) + (12)) * (double)(XI_GLOBAL(float, 0x10329ce4u)));
    xi_stf32(XI_PTR(unsigned char *, t37) + (20), (float)((float)d39));
    *out_eax = t37;
    *out_edx = t38;
    t40 = (XI_GLOBAL(uint32_t, 0x103601bcu));
    t41 = (NT_NT_SYS_modeGet(XI_CAST(uint32_t *, t40), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t42 = (*out_ecx);
    t43 = (*out_edx);
    if (t41 == 0x11u)
    {
        eax = t41;
        ecx = t42;
        edx = t43;
        goto L_1023bda6;
    }
    eax = t41;
    ecx = t42;
    edx = t43;
L_1023bd6d: ;
E_1023bd6d:
    if ((int32_t)eax > 200) goto L_1023bddb;
E_1023bd74:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t44 = LobbyUi_WaitForState1(XI_CAST(unsigned char *, 0u), 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t45 = (XI_GLOBAL(uint32_t, 0x1066905cu));
    d46 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103601bcu))) + (12)) * (double)(XI_GLOBAL(float, 0x10329ce4u)));
    xi_stf32(XI_PTR(unsigned char *, t45) + (20), (float)((float)d46));
    *out_edx = t45;
    t47 = (XI_GLOBAL(uint32_t, 0x103601bcu));
    t48 = (NT_NT_SYS_modeGet(XI_CAST(uint32_t *, t47), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t49 = (*out_ecx);
    t50 = (*out_edx);
    if (t48 != 0x11u)
    {
        eax = t48;
        ecx = t49;
        edx = t50;
        goto L_1023bd6d;
    }
    eax = t48;
    ecx = t49;
    edx = t50;
    goto L_1023bda6;
L_1023bddb: ;
E_1023bddb:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t51 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10388354u, edx, esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t52 = (*out_edx);
    *out_edx = t52;
    t53 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10388340u, edx, esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t54 = (*out_edx);
    *out_edx = t54;
    t55 = (XI_GLOBAL(uint32_t, 0x103601bcu));
    t56 = (gcLoginGetXiError((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t57 = (*out_ecx);
    t58 = (*out_edx);
    *out_edx = t58;
    t59 = (IwErrorConst(t56, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t60 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t60;
    return 0xffffffffu;
    return eax;
}
