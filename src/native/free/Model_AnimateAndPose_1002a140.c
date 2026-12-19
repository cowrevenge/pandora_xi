/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002a140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Model_AnimateAndPose_1002a140.h"
#include "KzObject_fn_1002a9b0_1002a9b0.h"
#include "LookAt_8KzObjectFPfP6KzElemi_native_1002ac60.h"
#include "MotionQueue_UpdateAllChannels_1001a420.h"
#include "Skel_ComposeFromBone_10034b80.h"
#include "Skel_LoadBoneRotTrans_10034620.h"
#include "XiActor_GetGameStatus_10084390.h"
#include "skeleton_pose_bind_10034330.h"
#include "skeleton_pose_compose_100347d0.h"

uint32_t Model_AnimateAndPose(unsigned char *self, uint32_t arg4, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t arg_0x4, uint32_t arg_0x5, uint32_t arg_0x6, uint32_t arg_0x7, uint32_t arg_0x14, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[124];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 84;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_28;
    uint32_t loc_4;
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
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    t1 = arg_0x4;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
    xi_st32(pnx_sp0 + (-56), xi_ld32(pnx_sp0 + (-36)));
    t3 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (800))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t1));
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(int16_t)t3));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    if ((uint32_t)(int16_t)t3 == 0u)
    {
        eax = (uint32_t)(int16_t)t3;
        ebp = 0u;
        esi = t1;
        loc_c = (uint32_t)(int16_t)t3;
        loc_10 = 0u;
    }
    else
    {
        eax = (uint32_t)(int16_t)t3;
        esi = t1;
        loc_c = (uint32_t)(int16_t)t3;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
        ebp = 1u;
        loc_10 = 1u;
    }
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t4 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    t5 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (808))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), 1u);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    *out_edx = t6;
    t7 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t8 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (808))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), 0u);
    t9 = (*out_edx);
    if ((uint8_t)(t5 | t8) == 0u)
    {
        edx = t9;
        ebx = (in_ebx & 0xffffff00u) | (uint8_t)(t5 | t8);
    }
    else
    {
        eax = t8;
        ebx = (in_ebx & 0xffffff00u) | (uint8_t)(t5 | t8);
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
        t10 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (808))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), 0u);
        xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(int8_t)t10));
        *out_eax = (uint32_t)(int8_t)t10;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        t11 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        t12 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (808))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), 1u);
        t13 = (*out_edx);
        edx = t13;
        ebp = (uint32_t)(int8_t)t12;
    }
    if (ebp != 0u) goto L_1002a1c7;
    if (xi_ld32(pnx_sp0 + (-16)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-16));
        goto L_1002a25b;
    }
L_1002a1c7: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    *out_edx = edx;
    t14 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    t15 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (984))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t16 = (*out_edx);
    t17 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, t15) + (6));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t17));
    if ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, t15) + (16)) == 0xffffffffu)
    {
        eax = t15;
        edx = t16;
        ebx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, t15) + (16));
        loc_4 = t17;
        goto L_1002a211;
    }
    eax = t15;
    edx = t16;
    ebx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, t15) + (16));
    loc_4 = t17;
    if (ebp == 0u) goto L_1002a211;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x7eu));
    t18 = xi_ld32(pnx_sp0 + (-20));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    t19 = KzObject_fn_1002a9b0(XI_CAST(struct KzObject *, t18), 0x7eu);
    t20 = (*out_edx);
    arg_0x4 = (uint32_t)((uint8_t)t19);
    if ((uint8_t)t19 == 0u)
    {
        eax = t19;
        edx = t20;
        edi = t18;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        goto L_1002a215;
    }
    eax = t19;
    edx = t20;
    edi = t18;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    t21 = KzObject_fn_1002a9b0(XI_CAST(struct KzObject *, edi), ebx);
    t22 = (*out_edx);
    arg_0x6 = (uint32_t)((uint8_t)t21);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    eax = t21;
    edx = t22;
    loc_c = 1u;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
L_1002a21a: ;
    if (loc_4 == 0xffffffffu) goto L_1002a254;
    if (xi_ld32(pnx_sp0 + (-16)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-16));
        goto L_1002a254;
    }
    eax = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x7fu));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    t23 = KzObject_fn_1002a9b0(XI_CAST(struct KzObject *, edi), 0x7fu);
    t24 = (*out_edx);
    arg_0x5 = (uint32_t)((uint8_t)t23);
    if ((uint8_t)t23 == 0u)
    {
        eax = t23;
        edx = t24;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        goto L_1002a254;
    }
    eax = t23;
    t25 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t25));
    *out_eax = eax;
    *out_edx = t25;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    t26 = KzObject_fn_1002a9b0(XI_CAST(struct KzObject *, edi), t25);
    t27 = (*out_edx);
    arg_0x7 = (uint32_t)((uint8_t)t26);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    eax = t26;
    edx = t27;
    loc_c = 1u;
L_1002a25f: ;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    t28 = skeleton_pose_bind(XI_CAST(unsigned char *, edi + 8u), ebx, &pnx_callee_eax);
    t29 = (*out_edx);
    if ((uint8_t)t28 != 0u)
    {
        eax = t28;
        edx = t29;
        ebp = edi + 8u;
        goto L_1002a277;
    }
    eax = t28;
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_ebp = xi_ld32(pnx_sp0 + (-28));
    return eax;
L_1002a211: ;
    edi = xi_ld32(pnx_sp0 + (-20));
L_1002a215: ;
    arg_0x6 = (uint32_t)(0xffu);
    loc_c = xi_ld32(pnx_sp0 + (-12));
    goto L_1002a21a;
L_1002a254: ;
    arg_0x7 = (uint32_t)(0xffu);
    goto L_1002a25f;
L_1002a25b: ;
    edi = xi_ld32(pnx_sp0 + (-20));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    goto L_1002a25f;
L_1002a277: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    t30 = MotionQueue_UpdateAllChannels(edi + 0x24u, XI_CAST(unsigned char *, esi), eax, ebp, ebx, edi, edx, esi, ebp, ebx, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t31 = (*out_edx);
    if ((uint8_t)t30 != 0u)
    {
        edx = t31;
        goto L_1002a297;
    }
    eax = t30;
    edx = t31;
    if ((arg_0x14 & 0x10u) != 0u) goto L_1002a297;
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_ebp = xi_ld32(pnx_sp0 + (-28));
    return eax & 0xffffff00u;
L_1002a297: ;
    if (arg4 == 0u)
    {
        eax = arg4;
        goto L_1002a2ec;
    }
    xi_st32(pnx_sp0 + (-40), (uint32_t)(3u));
    *out_eax = arg4;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    t32 = KzObject_fn_1002a9b0(XI_CAST(struct KzObject *, edi), 3u);
    t33 = (*out_edx);
    arg_0x14 = (uint32_t)(t32);
    if (t32 == 0u)
    {
        edx = t33;
        edi = t32;
        goto L_1002a2e3;
    }
    eax = t32;
    edx = t33;
    edi = t32;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(7u));
    t34 = xi_ld32(pnx_sp0 + (-20));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    t35 = KzObject_fn_1002a9b0(XI_CAST(struct KzObject *, t34), 7u);
    t36 = (*out_edx);
    if (t35 == 0u)
    {
        eax = t35;
        edx = t36;
        goto L_1002a2e7;
    }
    eax = t35;
    edx = t36;
    ebx = t34;
    if ((int32_t)edi < (int32_t)eax)
    {
        xi_st32(pnx_sp0 + (-40), (uint32_t)(4u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
        t39 = KzObject_fn_1002a9b0(XI_CAST(struct KzObject *, ebx), 4u);
        t40 = (*out_edx);
        edx = t40;
        edi = eax;
        eax = t39;
    }
    else
    {
        xi_st32(pnx_sp0 + (-40), (uint32_t)(4u));
        arg_0x14 = (uint32_t)(eax);
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
        t37 = KzObject_fn_1002a9b0(XI_CAST(struct KzObject *, ebx), 4u);
        t38 = (*out_edx);
        eax = t37;
        edx = t38;
    }
L_1002a2ee: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    (Skel_LoadBoneRotTrans(XI_CAST(unsigned char *, ebp), ebp, ebx, edi, edx, esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t41 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-12)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-12));
        ecx = ebp;
        edx = t41;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        loc_28 = 0u;
    }
    else
    {
        ecx = ebp;
        edx = t41;
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
        eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
        loc_28 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    }
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg2));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    t42 = (skeleton_pose_compose(0u, XI_CAST(unsigned char *, ecx), arg2, edi, 0u, loc_28, ebx, edi, edx, esi, ebp, ebx, edi, esi, edi, loc_28, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t43 = (*out_edx);
    if (edi == 0u)
    {
        edx = t43;
    }
    else
    {
        eax = t42;
        edx = t43;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2 + 0x30u));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
        t44 = (XiActor_GetGameStatus(esi, &pnx_callee_eax), 0u);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t44));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(arg4));
        *out_edx = arg4;
        (LookAt_8KzObjectFPfP6KzElemi_native(xi_ld32(pnx_sp0 + (-20)), XI_CAST(unsigned char *, arg4), t44, arg2 + 0x30u, 0u, ebp, ebx, edi, edx, esi, 0u, ebp, ebx, edi, esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t45 = (*out_edx);
        t46 = arg_0x14;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t46));
        *out_edx = t45;
        (Skel_ComposeFromBone(ebp, t46, ebx, edi, esi, ebp, ebx, edi, esi, t46, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t47 = (*out_edx);
        edx = t47;
    }
    if (xi_ld32(pnx_sp0 + (-12)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-12));
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-12));
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(arg2));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
        t48 = (skeleton_pose_compose(0u, XI_CAST(unsigned char *, ebp), arg2, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), ebx, edi, edx, esi, ebp, ebx, edi, esi, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t49 = (*out_edx);
        eax = t48;
        edx = t49;
    }
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg2));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    t50 = (skeleton_pose_compose(0u, XI_CAST(unsigned char *, ebp), arg2, 0u, 2u, 0u, ebx, edi, edx, esi, ebp, ebx, edi, esi, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_ebp = xi_ld32(pnx_sp0 + (-28));
    return (t50 & 0xffffff00u) | 1u;
L_1002a2e3: ;
    eax = arg2;
L_1002a2e7: ;
    if (eax == 0xffffffffu) goto L_1002a2ee;
L_1002a2ec: ;
    edi = 0u;
    goto L_1002a2ee;
    return eax;
}
