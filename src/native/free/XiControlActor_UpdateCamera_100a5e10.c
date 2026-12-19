/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a5e10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_UpdateCamera_100a5e10.h"
#include "Camera_SetPosition_1001e760.h"
#include "XiControlActor_UpdateView_100a5ef0.h"
#include "YmCameraManager_Follow_1001ee60.h"
#include "YmCameraManager_SetEye_P7XiActor_10021110.h"
#include "camera_manager_get_current_camera_10015250.h"
#include "control_stick_vector_set_1025e0b0.h"
#include "vec3_add_10026fa0.h"

void XiControlActor_UpdateCamera(uint32_t pnx_entry, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_1c;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x100a5e24u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_100a5e24;
    case 0x100a5e30u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_100a5e30;
    case 0x100a5e39u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_100a5e39;
    case 0x100a5e52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_100a5e52;
    case 0x100a5e60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100a5e60;
    case 0x100a5e6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100a5e6e;
    case 0x100a5ea4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100a5ea4;
    case 0x100a5eb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100a5eb8;
    default: break;
    }
E_100a5e10:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0)) == 0x40u)
    {
        loc_1c = in_esi;
        goto L_100a5eb8;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
    ecx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0));
E_100a5e24:
    if (arg1 == 0u)
    {
        loc_1c = in_esi;
        goto L_100a5eb8;
    }
E_100a5e30:
    if ((XI_GLOBAL(uint8_t, 0x10487f80u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f80u));
        goto L_100a5e52;
    }
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f80u));
E_100a5e39:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-32)));
    t1 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t2 = (*out_edx);
    *out_edx = t2;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-28)));
    t3 = (YmCameraManager_SetEye_P7XiActor(XI_CAST(unsigned char *, t1), arg1, t1, in_ebp, in_ebx, in_edi, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t4 = (*out_edx);
    (XiControlActor_UpdateView(XI_CAST(unsigned char *, arg1), edx, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_esi = in_esi;
    return;
L_100a5e52: ;
E_100a5e52:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t6 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (832))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if ((uint8_t)t6 == 0u)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
    }
    else
    {
        edx = t8;
E_100a5e60:
        *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        *out_edx = edx;
        t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
        t10 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (816))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        if ((uint8_t)t10 == 0u)
        {
            eax = t10;
            ecx = t11;
            edx = t12;
        }
        else
        {
            eax = t10;
            edx = t12;
E_100a5e6e:
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
            *out_eax = eax;
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
            t13 = (control_stick_vector_set((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t14 = (*out_ecx);
            t15 = (*out_edx);
            *out_ecx = t14;
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-32)));
            t16 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
            t17 = (*out_ecx);
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t16 + 0x50u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
            xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
            t18 = (vec3_add(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), XI_CAST(uint32_t *, t16 + 0x50u)), 0u);
            t19 = (*out_edx);
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
            *out_edx = t19;
            t20 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
            t21 = (*out_edx);
            *out_edx = t21;
            xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-28)));
            t22 = (Camera_SetPosition(t20, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), eax, t20, edx), 0u);
            t23 = (*out_ecx);
            t24 = (*out_edx);
            eax = t22;
            ecx = t23;
            edx = t24;
        }
    }
E_100a5ea4:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-32)));
    t25 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t26 = (*out_edx);
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-28)));
    t27 = (YmCameraManager_Follow(0u, XI_CAST(unsigned char *, t25), arg1, t25, in_ebp, in_ebx, in_edi, t26, in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t28 = (*out_edx);
    (XiControlActor_UpdateView(XI_CAST(unsigned char *, arg1), edx, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    loc_1c = xi_ld32(pnx_sp0 + (-28));
L_100a5eb8: ;
E_100a5eb8:
    *out_esi = loc_1c;
    return;
}
