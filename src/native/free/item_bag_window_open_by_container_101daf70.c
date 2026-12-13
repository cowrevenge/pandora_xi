/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101daf70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_bag_window_open_by_container_101daf70.h"
#include "TargetMenu_GetByteAE_10160c80.h"
#include "YkMyroom_fn_100f0c50_100f0c50.h"
#include "gcConfInvisGet_101cc0a0.h"
#include "gm_debug_prefix_wrapper_10097b40.h"
#include "menu_itmstora_fn_100ec470_100ec470.h"
#include "ntGameTimeGet_101039e0.h"
#include "player_in_mog_house_or_nomad_101cc070.h"

uint32_t item_bag_window_open_by_container(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (TargetMenu_GetByteAE(XI_CAST(uint32_t *, 0x10621838u), in_eax, &pnx_callee_eax), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_101daf83;
    }
    eax = t1;
    return eax & 0xffffff00u;
L_101daf83: ;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x101cc0d0u)(0x44u, 0u);
    t5 = machine_edx;
    if ((uint8_t)t4 != 0u)
    {
        edx = t5;
        goto L_101daf95;
    }
    eax = t4;
    return eax;
L_101daf95: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066346cu)) + (0));
    *out_edx = edx;
    t6 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066346cu)) + (0));
    t7 = (XI_GLOBAL(uint32_t, 0x1066346cu));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t8 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (88))))(t7, 0u);
    t9 = in_ecx;
    t10 = machine_edx;
    if (arg1 != 0x11u)
    {
        eax = t8;
        ecx = t9;
        edx = t10;
        goto L_101dafca;
    }
    edx = t10;
    t11 = (XI_GLOBAL(uint32_t, 0x10663468u));
    xi_st8(XI_PTR(unsigned char *, t11) + (112), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, t11) + (113), (uint8_t)(0u));
    *out_eax = t11;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t12 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x101dc880u)(arg1, 0u);
    return (t12 & 0xffffff00u) | 1u;
L_101dafca: ;
    *out_eax = eax;
    *out_edx = edx;
    t13 = (XI_GLOBAL(uint32_t, 0x105782b4u));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t14 = (ntGameTimeGet(eax, ecx, edx, &pnx_callee_eax), 0u);
    t15 = machine_edx;
    if (xi_ld32(XI_PTR(unsigned char *, t13) + (24)) < t14)
    {
        eax = t14;
        ecx = xi_ld32(XI_PTR(unsigned char *, t13) + (24));
        edx = t15;
        goto L_101dafe2;
    }
    eax = t14;
    return eax & 0xffffff00u;
L_101dafe2: ;
    if ((uint8_t)arg2 == 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg2;
        goto L_101daff5;
    }
    eax = (eax & 0xffffff00u) | (uint8_t)arg2;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    t16 = menu_itmstora_fn_100ec470();
    t17 = in_ecx;
    t18 = machine_edx;
    if ((uint8_t)t16 != 0u)
    {
        eax = t16;
        ecx = t17;
        edx = t18;
        goto L_101daff5;
    }
    eax = t16;
    return eax;
L_101daff5: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t19 = (YkMyroom_fn_100f0c50(ecx, edx, &pnx_callee_eax), 0u);
    t20 = in_ecx;
    t21 = machine_edx;
    if ((uint8_t)t19 == 0u)
    {
        eax = t19;
        ecx = t20;
        edx = t21;
        goto L_101db03c;
    }
    eax = t19;
    ecx = t20;
    edx = t21;
    *out_edi = arg1;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t22 = (gm_debug_prefix_wrapper(eax, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t23 = in_ecx;
    t24 = machine_edx;
    if ((uint8_t)t22 == 0u)
    {
        eax = t22;
        ecx = t23;
        edx = t24;
        goto L_101db03c;
    }
    eax = t22;
    ecx = t23;
    edx = t24;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t25 = (gcConfInvisGet(eax, ecx, edx, &pnx_callee_eax), 0u);
    t26 = in_ecx;
    t27 = machine_edx;
    if ((uint8_t)t25 == 0u)
    {
        eax = t25;
        ecx = t26;
        edx = t27;
        goto L_101db03c;
    }
    eax = t25;
    ecx = t26;
    edx = t27;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x100a1860u)(0x2eu);
    t28 = in_ecx;
    t29 = machine_edx;
    t30 = (XI_GLOBAL(uint32_t, 0x10663468u));
    xi_st8(XI_PTR(unsigned char *, t30) + (112), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, t30) + (113), (uint8_t)((uint8_t)arg3));
    *out_eax = t30;
    t31 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x101dc880u)(arg1, 0u);
    *out_edi = in_edi;
    return (t31 & 0xffffff00u) | 1u;
L_101db03c: ;
    if ((uint8_t)arg3 != 1u) goto L_101db070;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t32 = player_in_mog_house_or_nomad(1u, edx, edx, &pnx_callee_edx);
    t33 = machine_edx;
    if ((uint8_t)t32 == 0u)
    {
        edx = t33;
        goto L_101db070;
    }
    edx = t33;
    t34 = (XI_GLOBAL(uint32_t, 0x10663468u));
    xi_st8(XI_PTR(unsigned char *, t34) + (112), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, t34) + (113), (uint8_t)(1u));
    *out_eax = t34;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t35 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x101dc880u)(arg1, 0u);
    *out_edi = in_edi;
    return (t35 & 0xffffff00u) | 1u;
L_101db070: ;
    t36 = (XI_GLOBAL(uint32_t, 0x10663468u));
    xi_st8(XI_PTR(unsigned char *, t36) + (112), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, t36) + (113), (uint8_t)(0u));
    *out_eax = t36;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t37 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x101dc880u)(arg1, 0u);
    *out_edi = in_edi;
    return (t37 & 0xffffff00u) | 1u;
    return eax;
}
