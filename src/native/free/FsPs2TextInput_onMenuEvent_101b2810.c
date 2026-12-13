/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b2810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPs2TextInput_onMenuEvent_101b2810.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"

void FsPs2TextInput_onMenuEvent(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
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
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101b2828u: ecx = in_ecx; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b2828;
    case 0x101b282fu: ecx = in_ecx; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b282f;
    case 0x101b283au: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b283a;
    case 0x101b2849u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b2849;
    case 0x101b2853u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b2853;
    case 0x101b285fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b285f;
    case 0x101b286eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b286e;
    case 0x101b2872u: ecx = in_ecx; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b2872;
    case 0x101b2881u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b2881;
    case 0x101b2885u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b2885;
    case 0x101b2896u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b2896;
    case 0x101b289fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b289f;
    case 0x101b28a3u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b28a3;
    case 0x101b28acu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b28ac;
    case 0x101b28b0u: ecx = in_ecx; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b28b0;
    case 0x101b28c0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b28c0;
    case 0x101b28c8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b28c8;
    case 0x101b28d5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b28d5;
    case 0x101b28e0u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b28e0;
    case 0x101b28eeu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b28ee;
    case 0x101b28f2u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b28f2;
    case 0x101b2900u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b2900;
    case 0x101b2904u: ecx = in_ecx; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b2904;
    case 0x101b2914u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b2914;
    case 0x101b291cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b291c;
    case 0x101b2929u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b2929;
    case 0x101b2934u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b2934;
    case 0x101b2942u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b2942;
    case 0x101b2946u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b2946;
    case 0x101b2954u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b2954;
    case 0x101b2958u: ecx = in_ecx; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b2958;
    case 0x101b2968u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b2968;
    case 0x101b296cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b296c;
    case 0x101b297eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b297e;
    case 0x101b2982u: ecx = in_ecx; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b2982;
    case 0x101b2992u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b2992;
    case 0x101b2996u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b2996;
    case 0x101b29a8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b29a8;
    case 0x101b29acu: ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b29ac;
    case 0x101b29b3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b29b3;
    case 0x101b29b9u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b29b9;
    case 0x101b29c2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b29c2;
    case 0x101b29c6u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b29c6;
    case 0x101b29cau: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b29ca;
    default: break;
    }
E_101b2810:
    xi_st8(self + (61218), (uint8_t)(0u));
    if (arg1 - 1u > 7u)
    {
        eax = arg1 - 1u;
        edx = in_edx;
        goto L_101b29ca;
    }
E_101b2828:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101b29d0u + arg1 * 4u - 4u));
    switch (t1 - XI_RD)
    {
    case 0x101b282fu: goto L_101b282f;
    case 0x101b2872u: goto L_101b2872;
    case 0x101b2885u: goto L_101b2885;
    case 0x101b28b0u: goto L_101b28b0;
    case 0x101b2904u: goto L_101b2904;
    case 0x101b2958u: goto L_101b2958;
    case 0x101b2982u: goto L_101b2982;
    case 0x101b29acu: goto L_101b29ac;
    default: XI_TRAP(0x101b2828u, "switch");
    }
    return;
L_101b282f: ;
E_101b282f:
    *out_eax = arg1 - 1u;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t44 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x101b29f0u)(0x1bu, 0u);
    eax = t44;
E_101b283a:
    t45 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    *out_eax = eax;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    *out_edx = t45;
    t46 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t47 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101aff50u)(t45);
    t48 = in_ecx;
    t49 = machine_edx;
    eax = t47;
    ecx = t48;
    edx = t49;
E_101b2849:
    if (eax == 0u) goto L_101b29ca;
    esi = eax;
E_101b2853:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x102bc858u)(esi, 0x15u, 3u, 0u);
    t50 = machine_edx;
    edx = t50;
E_101b285f:
    t51 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    *out_edx = edx;
    t52 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t53 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x101aff60u)(t51, esi);
    t54 = machine_edx;
    eax = t53;
    edx = t54;
E_101b286e:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
L_101b2872: ;
E_101b2872:
    *out_eax = arg1 - 1u;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t42 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101b00b0u)(0u, 0xfu, 0u, 0u);
    t43 = machine_edx;
    eax = t42;
    edx = t43;
E_101b2881:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
L_101b2885: ;
E_101b2885:
    if (xi_ld32(self + (61688)) != 1u)
    {
        eax = xi_ld32(self + (61688));
        goto L_101b28a3;
    }
    eax = xi_ld32(self + (61688));
E_101b2896:
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t38 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101b00b0u)(0u, 0xfu, 0u, 0u);
    t39 = machine_edx;
    eax = t38;
    edx = t39;
E_101b289f:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
L_101b28a3: ;
E_101b28a3:
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t40 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101b00b0u)(0u, 0x79u, 0u, 0u);
    t41 = machine_edx;
    eax = t40;
    edx = t41;
E_101b28ac:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
L_101b28b0: ;
E_101b28b0:
    *out_eax = arg1 - 1u;
    *out_edx = in_edx;
    t28 = (XI_GLOBAL(uint32_t, 0x10455c20u));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t29 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10008830u)(0xcbu);
    t30 = in_ecx;
    t31 = machine_edx;
    eax = t29;
    ecx = t30;
    edx = t31;
E_101b28c0:
    if ((uint8_t)eax != 0u) goto L_101b29ca;
E_101b28c8:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t32 = CTkInputCtrl_fn_10123a70(0x3eu, 0x35u, 4u, ecx, machine_edx, machine_edx, 0x35u, 0xffffffffu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t33 = machine_edx;
    eax = t32;
    edx = t33;
E_101b28d5:
    if ((uint8_t)eax == 0u) goto L_101b28f2;
E_101b28e0:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t34 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101b00b0u)(0u, 0xcbu, 1u, 0u);
    t35 = machine_edx;
    eax = t34;
    edx = t35;
E_101b28ee:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
L_101b28f2: ;
E_101b28f2:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t36 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101b00b0u)(0u, 0xcbu, 0u, 0u);
    t37 = machine_edx;
    eax = t36;
    edx = t37;
E_101b2900:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
L_101b2904: ;
E_101b2904:
    *out_eax = arg1 - 1u;
    *out_edx = in_edx;
    t18 = (XI_GLOBAL(uint32_t, 0x10455c20u));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t19 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10008830u)(0xcdu);
    t20 = in_ecx;
    t21 = machine_edx;
    eax = t19;
    ecx = t20;
    edx = t21;
E_101b2914:
    if ((uint8_t)eax != 0u) goto L_101b29ca;
E_101b291c:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t22 = CTkInputCtrl_fn_10123a70(0x3eu, 0x35u, 4u, ecx, machine_edx, machine_edx, 0x35u, 0xffffffffu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t23 = machine_edx;
    eax = t22;
    edx = t23;
E_101b2929:
    if ((uint8_t)eax == 0u) goto L_101b2946;
E_101b2934:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t24 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101b00b0u)(0u, 0xcdu, 1u, 0u);
    t25 = machine_edx;
    eax = t24;
    edx = t25;
E_101b2942:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
L_101b2946: ;
E_101b2946:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t26 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101b00b0u)(0u, 0xcdu, 0u, 0u);
    t27 = machine_edx;
    eax = t26;
    edx = t27;
E_101b2954:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
L_101b2958: ;
E_101b2958:
    *out_eax = arg1 - 1u;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t14 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10008830u)(0xcbu);
    t15 = machine_edx;
    eax = t14;
    edx = t15;
E_101b2968:
    if ((uint8_t)eax != 0u) goto L_101b29ca;
E_101b296c:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t16 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101b00b0u)(0u, 0xcbu, 0u, 0u);
    t17 = machine_edx;
    eax = t16;
    edx = t17;
E_101b297e:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
L_101b2982: ;
E_101b2982:
    *out_eax = arg1 - 1u;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t10 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10008830u)(0xcdu);
    t11 = machine_edx;
    eax = t10;
    edx = t11;
E_101b2992:
    if ((uint8_t)eax != 0u) goto L_101b29ca;
E_101b2996:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t12 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101b00b0u)(0u, 0xcdu, 0u, 0u);
    t13 = machine_edx;
    eax = t12;
    edx = t13;
E_101b29a8:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
L_101b29ac: ;
E_101b29ac:
    *out_eax = arg1 - 1u;
    *out_edx = xi_ld32(self + (0));
    t2 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (32))))((uint32_t)(uintptr_t)(self)));
    t4 = machine_edx;
    eax = t3;
    edx = t4;
E_101b29b3:
    if ((uint8_t)eax != 1u) goto L_101b29c6;
E_101b29b9:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t5 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x101b29f0u)(0xdu, 0u);
    t6 = machine_edx;
    eax = t5;
    edx = t6;
E_101b29c2:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
L_101b29c6: ;
E_101b29c6:
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t7 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t8 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (0))))((uint32_t)(uintptr_t)(self)));
    t9 = machine_edx;
    eax = t8;
    edx = t9;
L_101b29ca: ;
E_101b29ca:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}
