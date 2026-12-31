/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018b3a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiZone_Open_1018b3a0.h"
#include "Actor_ResetDrawLists_10081a50.h"
#include "OpenByDvdPos_6XiZoneFi_native_1018b500.h"
#include "SetCameraInitTimer_1001e2b0.h"
#include "XiZone_Open_inner_step_1017a3d0.h"
#include "XiZone_Open_set_global_helper_101812f0.h"
#include "XiZone_Open_set_global_helper_a_101814b0.h"
#include "XiZone_Open_set_global_helper_b_101814c0.h"
#include "XiZone_XiZone_SetPtr1D8FromTable_1018bae0.h"
#include "XiZone_fn_1009f410_1009f410.h"
#include "zone_set_indoor_flag_101815c0.h"

uint32_t XiZone_Open(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_8;
    uint32_t loc_c;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1018b3afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018b3af;
    case 0x1018b3b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018b3b1;
    case 0x1018b3ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018b3ce;
    case 0x1018b3d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018b3d6;
    case 0x1018b3deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018b3de;
    case 0x1018b3f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018b3f5;
    case 0x1018b404u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018b404;
    case 0x1018b411u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018b411;
    case 0x1018b413u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018b413;
    case 0x1018b41du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018b41d;
    case 0x1018b422u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018b422;
    case 0x1018b42fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018b42f;
    case 0x1018b437u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018b437;
    case 0x1018b444u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018b444;
    case 0x1018b44cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018b44c;
    case 0x1018b45du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018b45d;
    case 0x1018b462u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018b462;
    case 0x1018b472u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018b472;
    case 0x1018b484u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018b484;
    case 0x1018b48cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018b48c;
    case 0x1018b496u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018b496;
    case 0x1018b4a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018b4a8;
    case 0x1018b4b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018b4b0;
    case 0x1018b4bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018b4ba;
    default: break;
    }
E_1018b3a0:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = (XiZone_fn_1009f410(), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((int32_t)arg1 < 42)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
E_1018b3af:
        if (!(arg1 != 0x2au && (int32_t)(arg1 - 0x2au) < 0 == ((arg1 ^ 0x2au) & (arg1 ^ arg1 - 0x2au)) >> 0x1fu))
        {
E_1018b3b1:
            t4 = xi_ld32(XI_PTR(unsigned char *, 0x10377a44u + arg1 * 4u));
            *out_eax = t4;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
            t5 = (XiZone_Open_set_global_helper_a(t4, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t6 = (*out_edx);
            t7 = xi_ld32(XI_PTR(unsigned char *, 0x10377a48u + arg1 * 4u));
            *out_ecx = t7;
            *out_edx = t6;
            pnx_esp = pnx_sp0_src - 0x8u;
            t8 = (XiZone_Open_set_global_helper(t7), 0u);
            t9 = (*out_ecx);
            t10 = (*out_edx);
            eax = t8;
            ecx = t9;
            edx = t10;
        }
    }
E_1018b3ce:
    if ((int32_t)arg1 < 185) goto L_1018b3f5;
E_1018b3d6:
    if ((int32_t)arg1 > 188) goto L_1018b3f5;
E_1018b3de:
    t11 = xi_ld32(XI_PTR(unsigned char *, 0x10377810u + arg1 * 4u));
    *out_ecx = ecx;
    *out_edx = t11;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (XiZone_Open_set_global_helper_a(t11, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    t14 = xi_ld32(XI_PTR(unsigned char *, 0x10377820u + arg1 * 4u));
    eax = t14;
    ecx = t12;
    edx = t13;
    loc_c = t14;
L_1018b404: ;
E_1018b404:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t18 = (XiZone_Open_set_global_helper(loc_c), 0u);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if ((int32_t)arg1 < 5)
    {
        eax = t18;
        ecx = t19;
        edx = t20;
        goto L_1018b41d;
    }
    eax = t18;
    ecx = t19;
    edx = t20;
E_1018b411:
    if (arg1 != 5u && (int32_t)(arg1 - 5u) < 0 == ((arg1 ^ 5u) & (arg1 ^ arg1 - 5u)) >> 0x1fu) goto L_1018b41d;
E_1018b413:
    t21 = xi_ld32(XI_PTR(unsigned char *, 0x10377b00u + arg1 * 4u));
    ecx = t21;
    loc_8 = t21;
L_1018b422: ;
E_1018b422:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t22 = (XiZone_Open_set_global_helper_b(loc_8, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    if ((int32_t)arg1 < 100)
    {
        eax = t22;
        ecx = t23;
        goto L_1018b437;
    }
    eax = t22;
    ecx = t23;
    edx = t24;
E_1018b42f:
    if ((int32_t)arg1 < 540) goto L_1018b444;
L_1018b437: ;
E_1018b437:
    t25 = (XI_GLOBAL(uint32_t, 0x1065cb04u));
    xi_st8(XI_PTR(unsigned char *, t25) + (462), (uint8_t)(1u));
    edx = t25;
L_1018b444: ;
E_1018b444:
    if (arg1 != 0xc1u)
    {
E_1018b45d:
        if (arg1 == 0x32u)
        {
E_1018b462:
            t27 = (XI_GLOBAL(uint32_t, 0x1065cb04u));
            xi_st32(XI_PTR(unsigned char *, t27) + (468), (uint32_t)(0x3f333333u));
            ecx = t27;
        }
    }
    else
    {
E_1018b44c:
        t26 = (XI_GLOBAL(uint32_t, 0x1065cb04u));
        xi_st32(XI_PTR(unsigned char *, t26) + (464), (uint32_t)(0u));
        eax = t26;
    }
E_1018b472:
    XI_GLOBAL(uint32_t, 0x1035818cu) = (uint32_t)(0xbf800000u);
;
    if ((int32_t)arg1 <= 700)
    {
E_1018b484:
        if ((int32_t)arg1 >= 701)
        {
E_1018b48c:
            XI_GLOBAL(uint32_t, 0x1035818cu) = (uint32_t)(0xc0000000u);
;
        }
    }
E_1018b496:
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t28 = zone_set_indoor_flag((*out_ecx), 0u);
    t29 = (*out_ecx);
    t30 = (*out_edx);
    if ((int32_t)arg1 < 702)
    {
        eax = t28;
    }
    else
    {
        eax = t28;
        ecx = t29;
        edx = t30;
E_1018b4a8:
        if ((int32_t)arg1 <= 703)
        {
E_1018b4b0:
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
            t31 = zone_set_indoor_flag((*out_ecx), 1u);
            eax = t31;
        }
    }
E_1018b4ba:
    t32 = (XI_GLOBAL(uint32_t, 0x1065cb04u));
    xi_st32(XI_PTR(unsigned char *, t32) + (436), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = t32;
    t33 = (XI_GLOBAL(uint32_t, 0x1065cb04u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t34 = XiZone_XiZone_SetPtr1D8FromTable(XI_CAST(struct XiZone *, t33), 0u);
    t35 = (*out_ecx);
    t36 = (*out_edx);
    *out_ecx = t35;
    *out_edx = t36;
    t37 = (Actor_ResetDrawLists((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t38 = (*out_ecx);
    t39 = (*out_edx);
    *out_ecx = t38;
    *out_edx = t39;
    t40 = (OpenByDvdPos_6XiZoneFi_native(0u, arg1, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t41 = (*out_ecx);
    t42 = (*out_edx);
    *out_edx = t42;
    t43 = (SetCameraInitTimer(), 0u);
    t44 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_esi = in_esi;
    *out_edx = t44;
    XiZone_Open_inner_step(pnx_esp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return (*out_eax);
L_1018b3f5: ;
E_1018b3f5:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t15 = (XiZone_Open_set_global_helper_a(0x42200000u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
    loc_c = 0x42480000u;
    goto L_1018b404;
L_1018b41d: ;
E_1018b41d:
    loc_8 = 0x3ecccccdu;
    goto L_1018b422;
}
