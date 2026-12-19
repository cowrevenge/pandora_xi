/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10014ad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MainFlow_wait_menu_ok_10014ad0.h"
#include "AppStartup_IncrementShort6_10010d10.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkSpoolMsgBase_PresetEventMessageMode_10136870.h"
#include "FsGameOut_101ab7d0.h"
#include "LobbyUi_ForwardFlag1_1023bf40.h"
#include "NT_NT_SYS_modeGet_100db140.h"
#include "XiString_Assign_cstr_1018d430.h"
#include "YkMyroom_YkMyroom_dtor_101d2f00.h"

uint32_t MainFlow_wait_menu_ok(unsigned char *self, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_zf, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    uint32_t t30;
    uint32_t t31;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x103601bcu));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    (NT_NT_SYS_modeGet(XI_CAST(uint32_t *, t1), &pnx_callee_eax), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0), (uint32_t)(0x90u));
    if ((uint32_t)(int16_t)xi_ld16(self + (6)) == 0u)
    {
        eax = (uint32_t)(int16_t)xi_ld16(self + (6));
        edx = t3;
        goto L_10014b6f;
    }
    eax = (uint32_t)(int16_t)xi_ld16(self + (6));
    ecx = t2;
    edx = t3;
    if (eax == 1u) goto L_10014b41;
    eax = eax - 1u;
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_10014c0a;
    }
    eax = eax - 1u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t4 = (FsGameOut(eax, machine_edx, machine_edx, &pnx_callee_edx), 0u);
    t5 = machine_edx;
    if ((XI_GLOBAL(uint32_t, 0x106631d4u)) == 0u)
    {
        eax = t4;
    }
    else
    {
        eax = t4;
        edx = t5;
        esi = (XI_GLOBAL(uint32_t, 0x106631d4u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t6 = (YkMyroom_YkMyroom_dtor(XI_CAST(struct YkMyroom *, esi), eax, esi, edx, eax, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t7 = in_ecx;
        t8 = machine_edx;
        t9 = pnx_gcall(0x1002c8b0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
        XI_GLOBAL(uint32_t, 0x106631d4u) = (uint32_t)(0u);
;
        eax = t9;
    }
    if ((XI_GLOBAL(uint32_t, 0x1045690cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1045690cu));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t10 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        XI_GLOBAL(uint32_t, 0x1045690cu) = (uint32_t)(0u);
;
        eax = t10;
    }
    return (eax & 0xffffff00u) | 1u;
L_10014b41: ;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668ff8u))) + (604)) != 1u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10668ff8u));
        goto L_10014c0a;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10668ff8u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t11 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10350334u, edx, esi, &pnx_callee_edx), 0u);
    t12 = machine_edx;
    t13 = (uint32_t)(uintptr_t)((AppStartup_IncrementShort6((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    return t13 & 0xffffff00u;
L_10014b6f: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t14 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103502e8u, edx, esi, &pnx_callee_edx), 0u);
    t15 = machine_edx;
    t16 = (CTkSpoolMsgBase_PresetEventMessageMode(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e2150u))) + (48))), 0u, 0u, 0u), 0u);
    *out_edx = (XI_GLOBAL(uint32_t, 0x104e2154u));
    t17 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e2154u))) + (48));
    t18 = (XI_GLOBAL(uint32_t, 0x104e2154u));
    (CTkSpoolMsgBase_PresetEventMessageMode(XI_CAST(unsigned char *, t17), 0u, 0u, 0u), 0u);
    t19 = in_ecx;
    t20 = machine_edx;
    t21 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668ff8u))) + (20));
    t22 = (XI_GLOBAL(uint32_t, 0x10668ff8u));
    xi_st8(XI_PTR(unsigned char *, t22) + (600), (uint8_t)(0u));
    if (t21 != 0u)
    {
        ecx = t19;
        edx = t20;
    }
    else
    {
        eax = t21;
        edx = t20;
        esi = t22;
        xi_st32(XI_PTR(unsigned char *, esi) + (604), (uint32_t)(0u));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        (XiString_Assign_cstr(0u, esi + 0x24cu, edx), 0u);
        t23 = in_ecx;
        t24 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(0u));
        ecx = t23;
        edx = t24;
    }
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x10456900u)) < 0)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456900u));
        *out_ebx = 0u;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        (LobbyUi_ForwardFlag1(eax, eax, ecx, edx), 0u);
        t25 = machine_edx;
        edx = t25;
    }
    *out_eax = (XI_GLOBAL(uint32_t, 0x10668ff4u));
    *out_edx = edx;
    t26 = (XI_GLOBAL(uint32_t, 0x10668ff4u));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t27 = (XiString_Assign_cstr(t26, (XI_GLOBAL(uint32_t, 0x10668ff8u)) + 0x24cu, edx), 0u);
    t28 = machine_edx;
    *out_edx = t28;
    t29 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10350334u, 1u, 0u, in_ebx, 0x10621838u, in_edi, edx, esi, in_zf, in_ebx, in_edi, esi, 0x10350334u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t30 = machine_edx;
    t31 = (uint32_t)(uintptr_t)((AppStartup_IncrementShort6((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    eax = t31;
L_10014c0a: ;
    *out_ebx = in_ebx;
    return eax & 0xffffff00u;
    return eax;
}
