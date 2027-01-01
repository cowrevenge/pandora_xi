/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10014ad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MainFlow_wait_menu_ok_10014ad0.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "AppStartup_IncrementShort6_10010d10.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkSpoolMsgBase_PresetEventMessageMode_10136870.h"
#include "FsGameOut_101ab7d0.h"
#include "LobbyUi_ForwardFlag1_1023bf40.h"
#include "NT_NT_SYS_modeGet_100db140.h"
#include "XiString_Assign_cstr_1018d430.h"
#include "YkMyroom_YkMyroom_dtor_101d2f00.h"

uint32_t MainFlow_wait_menu_ok(unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = 0u;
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
    { pnx_callee_eax = (*out_eax); (NT_NT_SYS_modeGet(XI_CAST(uint32_t *, t1), &pnx_callee_eax), pnx_callee_eax); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))), (uint32_t)(0x90u));
    if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 6u)) == 0u)
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 6u));
        edx = t3;
        goto L_10014b6f;
    }
    eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 6u));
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
    t4 = FsGameOut(eax, (*out_edx), (pnx_sp0_src - 0x10u), out_edx);
    t5 = (*out_edx);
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
        t6 = (YkMyroom_YkMyroom_dtor(XI_CAST(struct YkMyroom *, esi), (*out_eax), (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        t9 = Mem_FreeBlockMergeNeighbours((*out_edx), (pnx_sp0_src - 0x14u), esi, out_edx);
        XI_GLOBAL(uint32_t, 0x106631d4u) = (uint32_t)(0u);
        eax = t9;
    }
    if ((XI_GLOBAL(uint32_t, 0x1045690cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1045690cu));
        *out_eax = eax;
        t10 = pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx)) + 0x18u)), 0x12u, 0u, ecx, 0u, 1u, 1u);
        XI_GLOBAL(uint32_t, 0x1045690cu) = (uint32_t)(0u);
        eax = t10;
    }
    return (eax & 0xffffff00u) | 1u;
L_10014b41: ;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668ff8u)) + 0x25cu)) != 1u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10668ff8u));
        goto L_10014c0a;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10668ff8u));
    *out_eax = eax;
    *out_edx = edx;
    t11 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10350334u, reg_esi, (pnx_sp0_src - 0x14u), out_edx);
    t12 = (*out_edx);
    t13 = AppStartup_IncrementShort6(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), (*out_eax));
    return t13 & 0xffffff00u;
L_10014b6f: ;
    *out_eax = eax;
    *out_edx = edx;
    t14 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103502e8u, reg_esi, (pnx_sp0_src - 0x14u), out_edx);
    t15 = (*out_edx);
    t16 = CTkSpoolMsgBase_PresetEventMessageMode(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e2150u)) + 0x30u))), 0u, 0u, 0u);
    *out_edx = (XI_GLOBAL(uint32_t, 0x104e2154u));
    t17 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e2154u)) + 0x30u));
    t18 = (XI_GLOBAL(uint32_t, 0x104e2154u));
    CTkSpoolMsgBase_PresetEventMessageMode(XI_CAST(unsigned char *, t17), 0u, 0u, 0u);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    t21 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668ff8u)) + 0x14u));
    t22 = (XI_GLOBAL(uint32_t, 0x10668ff8u));
    xi_st8(XI_PTR(unsigned char *, t22 + 0x258u), (uint8_t)(0u));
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
        xi_st32(XI_PTR(unsigned char *, esi + 0x25cu), (uint32_t)(0u));
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); *out_ecx = esi + 0x24cu; (XiString_Assign_cstr(0u, 0u, 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, 0u, 0u, 0u, in_zf, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t23 = (*out_ecx);
        t24 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi + 0x14u), (uint32_t)(0u));
        ecx = t23;
        edx = t24;
    }
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x10456900u)) < 0)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456900u));
        *out_ebx = 0u;
        *out_edx = edx;
        (LobbyUi_ForwardFlag1(eax, 0u, 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, 0u, 0u, 0u, in_zf, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        t25 = (*out_edx);
        edx = t25;
    }
    *out_eax = (XI_GLOBAL(uint32_t, 0x10668ff4u));
    *out_edx = edx;
    t26 = (XI_GLOBAL(uint32_t, 0x10668ff4u));
    { pnx_callee_eax = (*out_eax); *out_ecx = (XI_GLOBAL(uint32_t, 0x10668ff8u)) + 0x24cu; t27 = (XiString_Assign_cstr(t26, 0u, 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, 0u, 0u, 0u, in_zf, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t28 = (*out_edx);
    *out_edx = t28;
    { pnx_callee_eax = (*out_eax); t29 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, in_zf, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x1cu), 0x10350334u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t30 = (*out_edx);
    t31 = AppStartup_IncrementShort6(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), (*out_eax));
    eax = t31;
L_10014c0a: ;
    *out_ebx = in_ebx;
    return eax & 0xffffff00u;
}
