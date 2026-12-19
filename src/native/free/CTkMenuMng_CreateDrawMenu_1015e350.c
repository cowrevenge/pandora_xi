/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015e350.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMenuCtrlData_LoadCursolInfo_10118870.h"
#include "CTkMenuCtrlData_Reinit_10117ee0.h"
#include "CTkMenuCtrlData_SetResourceData_10117f40.h"
#include "CTkMenuCtrlData_ctor_101172c0.h"
#include "CTkMenuMng_CTkMenuMng_AddDrawMenu_1015db10.h"
#include "CTkMenuMng_CTkMenuMng_IsAreaWindow_1015ed10.h"
#include "CTkMenuMng_CTkMenuMng_IsEnableCreateDrawMenu_1015e0f0.h"
#include "CTkMenuMng_CTkMenuMng_OpenDrawMenu_1015e530.h"
#include "CTkMenuMng_GetMenuCtrlData_1015dc10.h"
#include "CTkMenuMng_GetResourceMenu_1015e030.h"
#include "CTkMenuMng_MenuPrimitiveLink_1015e950.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMenuMng_fn_1015dc70_1015dc70.h"
#include "CTkMenuMng_make_menu_key_10160760.h"
#include "Menu_SetFlag76_1015db70.h"
#include "NetCellFont_SetState10ForIndex58_101190f0.h"

uint32_t CTkMenuMng_CreateDrawMenu(uint32_t pnx_entry, unsigned char *self, uint32_t in_cf, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[128];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 88;
uint32_t eax;
    uint32_t ebx;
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
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1015e369u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1015e369;
    case 0x1015e37au: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1015e37a;
    case 0x1015e382u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; goto E_1015e382;
    case 0x1015e38du: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1015e38d;
    case 0x1015e399u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1015e399;
    case 0x1015e39du: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; goto E_1015e39d;
    case 0x1015e3a8u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1015e3a8;
    case 0x1015e3b4u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1015e3b4;
    case 0x1015e3bau: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; goto E_1015e3ba;
    case 0x1015e3c3u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1015e3c3;
    case 0x1015e3cfu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1015e3cf;
    case 0x1015e3d9u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1015e3d9;
    case 0x1015e3e6u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1015e3e6;
    case 0x1015e3edu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1015e3ed;
    case 0x1015e3f3u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1015e3f3;
    case 0x1015e3fau: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1015e3fa;
    case 0x1015e405u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1015e405;
    case 0x1015e40au: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1015e40a;
    case 0x1015e412u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1015e412;
    case 0x1015e417u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1015e417;
    case 0x1015e41eu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1015e41e;
    case 0x1015e425u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1015e425;
    case 0x1015e42au: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1015e42a;
    case 0x1015e43au: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1015e43a;
    case 0x1015e449u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1015e449;
    case 0x1015e451u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1015e451;
    case 0x1015e45du: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; goto E_1015e45d;
    case 0x1015e468u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1015e468;
    case 0x1015e472u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1015e472;
    case 0x1015e479u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1015e479;
    case 0x1015e480u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1015e480;
    case 0x1015e486u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; goto E_1015e486;
    case 0x1015e491u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1015e491;
    case 0x1015e49eu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1015e49e;
    case 0x1015e4a6u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1015e4a6;
    case 0x1015e4b7u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1015e4b7;
    case 0x1015e4beu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1015e4be;
    case 0x1015e4c5u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1015e4c5;
    case 0x1015e4ccu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1015e4cc;
    case 0x1015e4d1u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1015e4d1;
    case 0x1015e4d9u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1015e4d9;
    case 0x1015e4e8u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1015e4e8;
    case 0x1015e4ecu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1015e4ec;
    case 0x1015e4f5u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1015e4f5;
    case 0x1015e4fdu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1015e4fd;
    case 0x1015e505u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1015e505;
    case 0x1015e50du: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1015e50d;
    case 0x1015e517u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; goto E_1015e517;
    default: break;
    }
E_1015e350:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    t1 = arg_0x4;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-60), xi_ld32(pnx_sp0 + (-44)));
    (CTkMenuMng_make_menu_key((unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), t1, 0u, t1, (uint32_t)(uintptr_t)(self), in_edx), 0u);
E_1015e369:
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t2 = CTkMenuMng_fn_1015dc70(XI_CAST(struct CTkMenuMng *, in_ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), in_ecx, 0u, in_edx, esi, in_edx, &pnx_callee_ecx, &pnx_callee_edx);
    t3 = in_edx;
    eax = t2;
    edx = t3;
E_1015e37a:
    if (arg_0x4 != 0u)
    {
        eax = (eax & 0xffffff00u) | arg_0x4;
        goto L_1015e38d;
    }
E_1015e382:
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    return 0u;
L_1015e38d: ;
E_1015e38d:
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t4 = (uint32_t)(uintptr_t)(CTkMenuMng_CTkMenuMng_IsEnableCreateDrawMenu(0u, (struct CTkMenuMng *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), eax, in_ebp, ebx, (uint32_t)(uintptr_t)(self), in_edi, edx, esi, in_zf, in_ebp, ebx, in_edi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    eax = t4;
E_1015e399:
    if ((uint8_t)eax != 0u) goto L_1015e3a8;
E_1015e39d:
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    return 0u;
L_1015e3a8: ;
E_1015e3a8:
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t5 = (uint32_t)(uintptr_t)(CTkMenuMng_GetResourceMenu((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), eax, ebx, (uint32_t)(uintptr_t)(self), 0u, edx, esi, edx, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t6 = in_edx;
    eax = t5;
    edx = t6;
E_1015e3b4:
    if (eax != 0u)
    {
        ebx = eax;
        goto L_1015e3c3;
    }
E_1015e3ba:
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    return eax;
L_1015e3c3: ;
E_1015e3c3:
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t7 = (uint32_t)(uintptr_t)(CTkMenuMng_GetMenuCtrlData((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), eax, ebx, (uint32_t)(uintptr_t)(self), 0u, edx, esi, edx, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t8 = in_ecx;
    t9 = in_edx;
    eax = t7;
    ecx = t8;
    edx = t9;
E_1015e3cf:
    if (eax == 0u) goto L_1015e468;
    esi = eax;
E_1015e3d9:
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
    *out_ebx = ebx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t10 = (uint32_t)(uintptr_t)((CTkMenuMng_MenuPrimitiveLink(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), in_cf, eax, in_ebp, ebx, (uint32_t)(uintptr_t)(self), in_edi, esi, eax, ebx, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi), 0u));
    t11 = in_edx;
    eax = t10;
    edx = t11;
E_1015e3e6:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-32)));
    t12 = (CTkMenuCtrlData_LoadCursolInfo(XI_CAST(unsigned char *, esi), edx, esi, edx), 0u);
    t13 = in_edx;
    eax = t12;
    edx = t13;
E_1015e3ed:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (16)) == 0xeu) goto L_1015e417;
E_1015e3f3:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (110)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (110));
        goto L_1015e417;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (110));
E_1015e3fa:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (12)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
E_1015e405:
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t14 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-44)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
        t15 = in_edx;
        edx = t15;
E_1015e40a:
        *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (12))) + (0));
        *out_edx = edx;
        t16 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (12))) + (0));
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
        t17 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (20))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (12))));
        t18 = in_edx;
        eax = t17;
        edx = t18;
E_1015e412: ;
    }
L_1015e50d: ;
E_1015e50d:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    (CTkMenuMng_fn_1015db80((struct CTkMenuMng *)(uintptr_t)(uintptr_t)(self), esi, 0u, edx, &pnx_callee_edx), 0u);
L_1015e517: ;
E_1015e517:
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    return esi;
L_1015e417: ;
E_1015e417:
    *out_ebx = ebx;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t19 = (CTkMenuCtrlData_Reinit(XI_CAST(unsigned char *, esi), eax, edx), 0u);
    t20 = in_edx;
    eax = t19;
    edx = t20;
E_1015e41e:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (12)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
E_1015e425:
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t21 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
        t22 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t21) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
        t23 = in_edx;
        eax = t22;
        edx = t23;
    }
E_1015e42a:
    t24 = arg_0xc;
    xi_st8(XI_PTR(unsigned char *, esi) + (110), (uint8_t)(0u));
    if ((uint8_t)t24 == 0u)
    {
        eax = (eax & 0xffffff00u) | t24;
        goto L_1015e4fd;
    }
    eax = (eax & 0xffffff00u) | t24;
E_1015e43a:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
    t25 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (56));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t25));
    *out_ebx = ebx;
    *out_eax = t25;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t26 = (uint32_t)(uintptr_t)(CTkMenuMng_CTkMenuMng_IsAreaWindow((struct CTkMenuMng *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t25, esi, 0u, ebx, (uint32_t)(uintptr_t)(self), 0u, edx, esi, edx, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t27 = in_edx;
    eax = t26;
    edx = t27;
E_1015e449:
    if ((uint8_t)eax == 0u) goto L_1015e4fd;
E_1015e451:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(esi));
    xi_st8(XI_PTR(unsigned char *, esi) + (117), (uint8_t)(1u));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    (Menu_SetFlag76(esi), 0u);
E_1015e45d:
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    return esi;
L_1015e468: ;
E_1015e468:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0xd4u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-36)));
    t28 = Allocator_Generic(0xd4u, in_eax, edx, &pnx_callee_edx);
    t29 = in_edx;
    eax = t28;
    edx = t29;
E_1015e472:
    if (eax == 0u) goto L_1015e486;
E_1015e479:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-44)));
    t30 = (CTkMenuCtrlData_ctor(eax, eax, edx, esi, &pnx_callee_eax), 0u);
    t31 = in_edx;
    eax = t30;
    edx = t31;
E_1015e480:
    if (eax != 0u)
    {
        esi = eax;
        goto L_1015e491;
    }
L_1015e486: ;
E_1015e486:
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    return 0u;
L_1015e491: ;
E_1015e491:
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
    *out_ebx = ebx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t32 = (uint32_t)(uintptr_t)((CTkMenuMng_MenuPrimitiveLink(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), in_cf, eax, in_ebp, ebx, (uint32_t)(uintptr_t)(self), in_edi, esi, eax, ebx, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi), 0u));
    t33 = in_edx;
    eax = t32;
    edx = t33;
E_1015e49e:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(ebx));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    (CTkMenuCtrlData_SetResourceData(XI_CAST(unsigned char *, esi), ebx, 0u, 0u, 0u, eax, 0u, ebx, esi, 0u, edx, esi, 0u, 0u, 0u, 0u, 0u, edx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx), 0u);
    t34 = in_edx;
    edx = t34;
E_1015e4a6:
    t35 = xi_ld32(XI_PTR(unsigned char *, esi) + (52));
    xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(0xeu));
    if ((t35 & 0x200000u) == 0u)
    {
        eax = t35;
    }
    else
    {
        eax = t35;
E_1015e4b7:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
        t36 = (NetCellFont_SetState10ForIndex58(esi, eax, edx), 0u);
        t37 = in_edx;
        eax = t36;
        edx = t37;
    }
E_1015e4be:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-32)));
    t38 = (CTkMenuCtrlData_LoadCursolInfo(XI_CAST(unsigned char *, esi), edx, esi, edx), 0u);
    t39 = in_edx;
    eax = t38;
    edx = t39;
E_1015e4c5:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (12)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
E_1015e4cc:
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t40 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-44)));
        t41 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t40) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
        t42 = in_edx;
        eax = t41;
        edx = t42;
    }
E_1015e4d1:
    if (arg_0xc == 0u)
    {
        eax = (eax & 0xffffff00u) | arg_0xc;
    }
    else
    {
        eax = (eax & 0xffffff00u) | arg_0xc;
E_1015e4d9:
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
        t43 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (56));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t43));
        *out_ebx = ebx;
        *out_eax = t43;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t44 = (uint32_t)(uintptr_t)(CTkMenuMng_CTkMenuMng_IsAreaWindow((struct CTkMenuMng *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t43, esi, 0u, ebx, (uint32_t)(uintptr_t)(self), 0u, edx, esi, edx, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
        t45 = in_edx;
        eax = t44;
        edx = t45;
E_1015e4e8:
        if ((uint8_t)eax != 0u)
        {
E_1015e4ec:
            xi_st8(XI_PTR(unsigned char *, esi) + (117), (uint8_t)(1u));
            arg_0x8 = (uint32_t)(0u);
        }
    }
E_1015e4f5:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t46 = (uint32_t)(uintptr_t)((CTkMenuMng_CTkMenuMng_AddDrawMenu((struct CTkMenuMng *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), esi, 0u, (uint32_t)(uintptr_t)(self), 0u, edx, esi, eax, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u));
    t47 = in_edx;
    eax = t46;
    edx = t47;
L_1015e4fd: ;
E_1015e4fd:
    if (arg_0x8 == 0u) goto L_1015e517;
    eax = (eax & 0xffffff00u) | arg_0x8;
E_1015e505:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(esi));
    *out_ebx = ebx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t48 = (uint32_t)(uintptr_t)((CTkMenuMng_CTkMenuMng_OpenDrawMenu(0u, (struct CTkMenuMng *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), esi, in_ebp, ebx, (uint32_t)(uintptr_t)(self), in_edi, in_edx, esi, eax, in_ebp, ebx, in_edi, in_edx, esi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u));
    t49 = in_edx;
    eax = t48;
    edx = t49;
    goto L_1015e50d;
    return eax;
}
