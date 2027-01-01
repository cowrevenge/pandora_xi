/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003cc80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCameraTask_ctor_1003cc80.h"
#include "AttachNotify_CopyFields_1003c740.h"
#include "CMoAttachments_Construct_1003b540.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"
#include "CMoPathObject_ctor_10055780.h"
#include "CMoTask_Constructor_10074740.h"
#include "Mem_AllocObject_10028640.h"
#include "YmCameraManager_GetDefaultCamera_10021280.h"
#include "YmGenerater_BuildAttachMatrix_1003be10.h"
#include "YmResource_AddRef_10071e90.h"
#include "camera_manager_get_current_camera_10015250.h"
#include "camera_manager_get_fov_100152d0.h"

uint32_t YmCameraTask_ctor(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double d13;
    double d38;
    double d39;
    double d50;
    double d52;
    double d56;
    double d57;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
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
    uint32_t t51;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x1003cd11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_1003cd11;
    case 0x1003cd28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_1003cd28;
    case 0x1003cd51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_1003cd51;
    case 0x1003cd58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_1003cd58;
    case 0x1003cd71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_1003cd71;
    case 0x1003cda3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_1003cda3;
    case 0x1003cdc8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_1003cdc8;
    case 0x1003cdeau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1003cdea;
    case 0x1003ce50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1003ce50;
    case 0x1003ce68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1003ce68;
    case 0x1003ce6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1003ce6f;
    case 0x1003cf46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1003cf46;
    case 0x1003cf58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1003cf58;
    case 0x1003cfb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_1003cfb1;
    case 0x1003cfc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_1003cfc3;
    case 0x1003cfd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_1003cfd5;
    case 0x1003cfe3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1003cfe3;
    default: break;
    }

    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    t1 = CMoTask_Constructor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), in_eax, in_edx, (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_edx);
    t2 = (*out_edx);
    *out_edx = t2;
    { pnx_callee_eax = (*out_eax); (CMoAttachments_Construct((uint32_t)(uintptr_t)(self) + 0x34u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t3 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x1032ab60u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)(0x1032ab44u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg1 + 0x30u));
    *out_eax = arg1 + 0x30u;
    *out_edx = t3;
    t4 = AttachNotify_CopyFields(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), arg1 + 0x30u, out_edx);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg3));
    t6 = CMoAttachments_SetCaster(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), arg3, (*out_edx), (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg4));
    *out_edx = arg4;
    CMoAttachments_SetTarget(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), arg4, (*out_edx), (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_edx);
    t7 = (*out_edx);
    t8 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u), (uint32_t)(t8));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7cu), (uint32_t)(t8));
    *out_edx = t7;
    t9 = (YmResource_AddRef(arg1, t8, arg1, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x80u));
    t11 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc4u), (uint32_t)(0u));
    YmGenerater_BuildAttachMatrix(0u, XI_CAST(unsigned char *, t11 + 0x30u), (uint32_t)(uintptr_t)(self) + 0x80u, 0u, 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x40u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t12 = (*out_ecx);
    d13 = xi_fpop(pnx_st, pnx_top);
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u)) + 0x70u)) >> 0x14u & 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u)) + 0x70u)) >> 0x14u;
        ecx = t12;
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u));
    E_1003cd11: ;
        *out_eax = eax;
        t14 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        (YmCameraManager_GetDefaultCamera((uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, (pnx_sp0_src - 0x3cu), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    E_1003cd28: ;
    t15 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0xa90u)) + 1u;
    t16 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0xa90u)) * 4u + 0xa10u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0xa90u), (uint32_t)(t15));
    t17 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u)) + 0x70u));
    if (t17 >> 0x14u & 1u)
    {
        eax = t17;
        ebx = t16;
        goto L_1003cd58;
    }
    eax = t17;
    ebx = t16;
    E_1003cd51: ;
    if (!(eax >> 0x13u & 1u)) goto L_1003cd71;
    eax = eax >> 0x13u;
L_1003cd58: ;
    E_1003cd58: ;
    esi = (uint32_t)(uintptr_t)(self) + 0x80u;
    edi = ebx;
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-52), (uint32_t)(ebx));
    pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)))) + 0x18u)), 0x12u, 0u, (XI_GLOBAL(uint32_t, 0x1047cf7cu)), 0u, 1u, ebx);
L_1003cd71: ;
    E_1003cd71: ;
    t18 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u), (uint32_t)(0u));
    t19 = xi_ld32(XI_PTR(unsigned char *, t18 + 0x70u));
    if ((int32_t)((uint8_t)t19 + (t19 >> 0x13u & 1u) + (t19 >> 0x14u & 1u)) > 2)
    {
        eax = (uint8_t)t19;
        edx = (uint8_t)t19 + (t19 >> 0x13u & 1u) + (t19 >> 0x14u & 1u);
    E_1003cfd5: ;
        *out_eax = eax;
        t58 = CMoPathObject_ctor(XI_CAST(unsigned char *, arg1 + 0x70u), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, (pnx_sp0_src - 0x34u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u), (uint32_t)(t58));
        loc_24 = in_ebx;
        loc_28 = in_ebp;
        loc_2c = in_esi;
        loc_30 = in_edi;
    }
    else
    {
        ecx = t18;
    E_1003cda3: ;
        t20 = xi_ld32(XI_PTR(unsigned char *, ecx + 0x70u));
        if ((uint8_t)t20 + (t20 >> 0x13u & 1u) + (t20 >> 0x14u & 1u) != 2u)
        {
            loc_24 = in_ebx;
            loc_28 = in_ebp;
            loc_2c = in_esi;
            loc_30 = in_edi;
        }
        else
        {
            eax = (uint8_t)t20;
            ecx = (uint8_t)t20 + (t20 >> 0x13u & 1u) + (t20 >> 0x14u & 1u);
            edx = t20 >> 0x13u & 1u;
    E_1003cdc8: ;
            xi_st32(pnx_sp0 + (-52), (uint32_t)(4u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0x60u));
            t21 = Mem_AllocObject(XI_CAST(unsigned char *, ecx), 0x60u, 4u, edx, (pnx_sp0_src - 0x3cu), out_ecx, out_edx);
            t22 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc4u), (uint32_t)(t21));
            if (!(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u)) + 0x70u)) >> 0x13u & 1u))
            {
                esi = 0u;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u));
                ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u)) + 0x70u)) >> 0x13u;
                edx = t22;
    E_1003cdea: ;
                *out_eax = eax;
                t23 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
                xi_st32(pnx_sp0 + (-52), (uint32_t)(t23 + 0x8cu));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(ebx));
                t24 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc4u));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(t24));
                *out_eax = t23 + 0x8cu;
                *out_edx = t24;
                t25 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
                t26 = pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t25)) + 0x4cu)), 0x12u, 0u, t25, 0u, 3u, t24, ebx, t23 + 0x8cu);
                t27 = (*out_ecx);
                t28 = (*out_edx);
                t29 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
                xi_st32(pnx_sp0 + (-52), (uint32_t)(t29 + 0x98u));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(ebx));
                t30 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc4u)) + 0x10u;
                xi_st32(pnx_sp0 + (-60), (uint32_t)(t30));
                *out_eax = t29 + 0x98u;
                *out_edx = t30;
                t31 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
                t32 = pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t31)) + 0x4cu)), 0x12u, 0u, t31, 0u, 3u, t30, ebx, t29 + 0x98u);
                t33 = (*out_ecx);
                t34 = (*out_edx);
                *out_ecx = t33;
                t35 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
                t36 = (*out_ecx);
                t37 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc4u));
                d38 = (double)xi_ldf32(XI_PTR(unsigned char *, t35 + 0xa4u));
                xi_stf32(XI_PTR(unsigned char *, t37 + 0x20u), (float)((float)d38));
                camera_manager_get_fov(pnx_st, pnx_top, pnx_fcw);
                d39 = xi_fpop(pnx_st, pnx_top);
                xi_stf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc4u)) + 0x24u), (float)((float)d39));
                esi = 3u;
            }
    E_1003ce50: ;
            t40 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u));
            arg_0x8 = 0u;
            if ((int32_t)(uint8_t)xi_ld32(XI_PTR(unsigned char *, t40 + 0x70u)) > 0)
            {
                edx = t40;
    E_1003ce68: ;
                eax = esi << 4u;
                ecx = 0u;
L_1003ce6f: ;
    E_1003ce6f: ;
                t41 = xi_ld32(XI_PTR(unsigned char *, ecx + edx + 0x80u));
                xi_st32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc4u))), (uint32_t)(t41));
                t42 = xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u)) + 0x84u));
                xi_st32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc4u)) + 4u), (uint32_t)(t42));
                t43 = xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u)) + 0x88u));
                xi_st32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc4u)) + 8u), (uint32_t)(t43));
                t44 = xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u)) + 0x8cu));
                xi_st32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc4u)) + 0xcu), (uint32_t)(t44));
                t45 = xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u)) + 0x90u));
                xi_st32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc4u)) + 0x10u), (uint32_t)(t45));
                t46 = xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u)) + 0x94u));
                xi_st32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc4u)) + 0x14u), (uint32_t)(t46));
                t47 = xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u)) + 0x98u));
                xi_st32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc4u)) + 0x18u), (uint32_t)(t47));
                t48 = xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u)) + 0x9cu));
                xi_st32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc4u)) + 0x1cu), (uint32_t)(t48));
                t49 = arg_0x8;
                d50 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u)) + 0x9cu));
                xi_stf32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc4u)) + 0x20u), (float)((float)d50));
                t51 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u));
                arg_0x8 = t49 + 1u;
                d52 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t51 + 0x8cu));
                xi_stf32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc4u)) + 0x24u), (float)((float)d52));
                if ((int32_t)arg_0x8 < (int32_t)(uint8_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u)) + 0x70u)))
                {
                    eax = eax + 0x30u;
                    ecx = ecx + 0x30u;
                    edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u));
                    esi = esi + 3u;
                    goto L_1003ce6f;
                }
                esi = esi + 3u;
            }
    E_1003cf46: ;
            if (!(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u)) + 0x70u)) >> 0x14u & 1u))
            {
                loc_24 = xi_ld32(pnx_sp0 + (-36));
                loc_28 = xi_ld32(pnx_sp0 + (-40));
                loc_2c = xi_ld32(pnx_sp0 + (-44));
                loc_30 = xi_ld32(pnx_sp0 + (-48));
            }
            else
            {
    E_1003cf58: ;
                xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(ebx));
                t53 = esi * 0x10u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc4u));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(t53));
                pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)))) + 0x4cu)), 0x12u, 0u, (XI_GLOBAL(uint32_t, 0x1047cf7cu)), 0u, 3u, t53, ebx, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)));
                xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(ebx));
                t54 = esi * 0x10u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc4u)) + 0x10u;
                xi_st32(pnx_sp0 + (-60), (uint32_t)(t54));
                pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)))) + 0x4cu)), 0x12u, 0u, (XI_GLOBAL(uint32_t, 0x1047cf7cu)), 0u, 3u, t54, ebx, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)));
                t55 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc4u));
                xi_st32(XI_PTR(unsigned char *, esi * 0x10u + t55 + 0x20u), (uint32_t)(0u));
                if ((XI_GLOBAL(uint8_t, 0x10487f80u)) == 0u)
                {
                    esi = esi * 0x10u + 0x20u;
    E_1003cfc3: ;
                    d57 = (double)(XI_GLOBAL(float, 0x1032a3dcu));
                    xi_stf32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc4u)) + 4u), (float)((float)d57));
                    loc_24 = xi_ld32(pnx_sp0 + (-36));
                    loc_28 = xi_ld32(pnx_sp0 + (-40));
                    loc_2c = xi_ld32(pnx_sp0 + (-44));
                    loc_30 = xi_ld32(pnx_sp0 + (-48));
                }
                else
                {
                    esi = esi * 0x10u + 0x20u;
    E_1003cfb1: ;
                    d56 = (double)(XI_GLOBAL(float, 0x1032ab40u));
                    xi_stf32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc4u)) + 4u), (float)((float)d56));
                    loc_24 = xi_ld32(pnx_sp0 + (-36));
                    loc_28 = xi_ld32(pnx_sp0 + (-40));
                    loc_2c = xi_ld32(pnx_sp0 + (-44));
                    loc_30 = xi_ld32(pnx_sp0 + (-48));
                }
            }
        }
    }
    E_1003cfe3: ;
    t59 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0xa90u)) - 1u;
    t60 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    xi_st32(XI_PTR(unsigned char *, t60 + 0xa90u), (uint32_t)(t59));
    xi_st32(XI_PTR(unsigned char *, t59 * 4u + t60 + 0xa10u), (uint32_t)(ebx));
    *out_ebx = loc_24;
    *out_esi = loc_2c;
    *out_edi = loc_30;
    *out_ebp = loc_28;
    return (uint32_t)(uintptr_t)(self);
}
