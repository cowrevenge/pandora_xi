/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dae10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_bag_window_open_101dae10.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#include "CTkSocial_OnKeyDown_shared_step_100f9680.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "Open_9YkWndBankFP13YkWndItemCtrl_native_101dc880.h"
#include "TargetMenu_GetByteAE_10160c80.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "YkWndItem_Open_101f23a0.h"
#include "gm_debug_prefix_wrapper_10097b40.h"
#include "mog_house_visiting_owner_get_100f9600.h"
#include "ntGameTimeGet_101039e0.h"
#include "player_in_mog_house_or_nomad_101cc070.h"
#include "system_message_decode_and_put_100a1860.h"

uint32_t item_bag_window_open(uint32_t pnx_entry, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi = in_esi;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101dae1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101dae1c;
    case 0x101dae20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101dae20;
    case 0x101dae25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101dae25;
    case 0x101dae2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101dae2e;
    case 0x101dae35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101dae35;
    case 0x101dae38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101dae38;
    case 0x101dae43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101dae43;
    case 0x101dae48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101dae48;
    case 0x101dae4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101dae4d;
    case 0x101dae57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101dae57;
    case 0x101dae5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101dae5e;
    case 0x101dae6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101dae6e;
    case 0x101dae73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101dae73;
    case 0x101dae7fu: ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101dae7f;
    case 0x101dae82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101dae82;
    case 0x101dae8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101dae8d;
    case 0x101dae91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101dae91;
    case 0x101dae9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101dae9e;
    case 0x101daebcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101daebc;
    case 0x101daec1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101daec1;
    case 0x101daec6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101daec6;
    case 0x101daecau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101daeca;
    case 0x101daed6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101daed6;
    case 0x101daee3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101daee3;
    case 0x101daee8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101daee8;
    case 0x101daef4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101daef4;
    case 0x101daefbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101daefb;
    case 0x101daefeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101daefe;
    case 0x101daf0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101daf0a;
    case 0x101daf11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101daf11;
    case 0x101daf21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101daf21;
    case 0x101daf26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101daf26;
    case 0x101daf2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101daf2d;
    case 0x101daf3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101daf3d;
    case 0x101daf5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101daf5c;
    default: break;
    }
E_101dae10:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = (TargetMenu_GetByteAE(XI_CAST(uint32_t *, 0x10621838u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_101dae1c:
    if ((uint8_t)eax == 0u) goto L_101dae25;
E_101dae20:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return eax & 0xffffff00u;
L_101dae25: ;
E_101dae25:
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t4 = YkMyroom_fn_101cc0d0(XI_CAST(struct YkMyroom *, (*out_ecx)), 0x44u, 0u, eax, 0u, edx, (pnx_esp - 0xcu), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_101dae2e:
    if ((uint8_t)eax != 0u) goto L_101dae38;
E_101dae35:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return eax;
L_101dae38: ;
E_101dae38:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t7 = (XI_GLOBAL(uint32_t, 0x105782b4u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t8 = (ntGameTimeGet((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
    esi = t7;
E_101dae43:
    t11 = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
    if (t11 < eax) goto L_101dae4d;
E_101dae48:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return eax & 0xffffff00u;
L_101dae4d: ;
E_101dae4d:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t12 = player_in_mog_house_or_nomad(arg4, edx, (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    eax = t12;
    ecx = t13;
    edx = t14;
E_101dae57:
    if ((uint8_t)eax != 0u) goto L_101dae73;
E_101dae5e:
    *out_ebx = arg4;
    *out_eax = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t15 = (YkWndItem_Open(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), arg1, in_df, in_ebp, in_ebx, in_edi, esi, in_zf, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    eax = t15;
E_101dae6e:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return (eax & 0xffffff00u) | 1u;
L_101dae73: ;
E_101dae73:
    if (arg3 == 0u)
    {
        eax = arg3;
        goto L_101dae8d;
    }
E_101dae7f:
    *out_eax = arg3;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t16 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(arg3), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
E_101dae82:
    if ((uint8_t)eax != 0u) goto L_101daf5c;
L_101dae8d: ;
E_101dae8d:
    if ((uint8_t)arg4 == 0u) goto L_101daec1;
E_101dae91:
    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066346cu)) + (0));
    t19 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066346cu)) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (88))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066346cu))), 0u);
    t20 = (*out_edx);
    edx = t20;
E_101dae9e:
    t21 = (XI_GLOBAL(uint32_t, 0x10663468u));
    xi_st8(XI_PTR(unsigned char *, t21) + (112), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, t21) + (113), (uint8_t)((uint8_t)arg4));
    *out_ebx = arg4;
    *out_eax = arg2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t22 = (Open_9YkWndBankFP13YkWndItemCtrl_native((XI_GLOBAL(uint32_t, 0x10663468u)), arg2, 0u, 0u, in_edi, esi, in_zf, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    eax = t22;
E_101daebc:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return (eax & 0xffffff00u) | 1u;
L_101daec1: ;
E_101daec1:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t23 = (gm_debug_prefix_wrapper((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t24 = (*out_edx);
    eax = t23;
    edx = t24;
E_101daec6:
    if ((uint8_t)eax != 0u) goto L_101daee8;
E_101daeca:
    *out_ebx = arg4;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t25 = (YkWndItem_Open(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), arg1, in_df, in_ebp, in_ebx, in_edi, esi, in_zf, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t26 = (*out_edx);
    eax = t25;
    edx = t26;
E_101daed6:
    *out_ebx = arg4;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t27 = CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 6u, in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, edx, esi, in_of, in_pf, in_sf, in_zf, in_edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    eax = t27;
E_101daee3:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return (eax & 0xffffff00u) | 1u;
L_101daee8: ;
E_101daee8:
    *out_eax = eax;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    t28 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t29 = (CTkSocial_OnKeyDown_shared_step(t28, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t30 = (*out_ecx);
    eax = t29;
    ecx = t30;
E_101daef4:
    if ((uint8_t)eax != 0u) goto L_101daefe;
E_101daefb:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return eax;
L_101daefe: ;
E_101daefe:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    t31 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t32 = (mog_house_visiting_owner_get(t31, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t33 = (*out_ecx);
    t34 = (*out_edx);
    eax = t32;
    ecx = t33;
    edx = t34;
E_101daf0a:
    if (eax == 0u) goto L_101daf26;
E_101daf11:
    *out_ebx = arg4;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t35 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0xbcu, 0u, in_df, in_ebp, 0u, in_edi, edx, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), 0xbcu, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    eax = t35;
E_101daf21:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return (eax & 0xffffff00u) | 1u;
L_101daf26: ;
E_101daf26:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (system_message_decode_and_put(0u, 0x2eu, in_df, in_ebp, in_ebx, in_edi, esi, in_edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t36 = (*out_edx);
    edx = t36;
E_101daf2d:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066346cu)) + (0))) + (88))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066346cu))), 0u);
    t37 = (*out_edx);
    edx = t37;
E_101daf3d:
    t38 = (XI_GLOBAL(uint32_t, 0x10663468u));
    xi_st8(XI_PTR(unsigned char *, t38) + (112), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, t38) + (113), (uint8_t)(0u));
    *out_ebx = arg4;
    *out_eax = t38;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t39 = (Open_9YkWndBankFP13YkWndItemCtrl_native((XI_GLOBAL(uint32_t, 0x10663468u)), arg2, 0u, 0u, in_edi, esi, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    eax = t39;
L_101daf5c: ;
E_101daf5c:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
