/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024dd30 */
#define XI_TYPED
#include "StAvatar_UpdateInput_1024dd30.h"
#include "StAvatar_SetOffsets_10271c50.h"

/* not converted yet: CTkInputCtrl_fn_10123a70 */
#ifdef XI_JUDGE32
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#ifdef XI_STACK
#define CTkInputCtrl_fn_10123a70(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkInputCtrl_fn_10123a70)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define CTkInputCtrl_fn_10123a70(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkInputCtrl_fn_10123a70)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t CTkInputCtrl_fn_10123a70(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkInputCtrl_fn_10123a70(sp, ...) (CTkInputCtrl_fn_10123a70)(__VA_ARGS__)
#endif
/* not converted yet: camera_first_person_yaw_step */
#ifdef XI_JUDGE32
#include "camera_first_person_yaw_step_1024de40.h"
#ifdef XI_STACK
#define camera_first_person_yaw_step(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9, a10, a11, a12) (camera_first_person_yaw_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#else
#define camera_first_person_yaw_step(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9, a10, a11, a12) (camera_first_person_yaw_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#endif
#else
extern void camera_first_person_yaw_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define camera_first_person_yaw_step(sp, ...) (camera_first_person_yaw_step)(__VA_ARGS__)
#endif
/* not converted yet: StAvatar_UpdateCameraFollow */
#ifdef XI_JUDGE32
#include "StAvatar_UpdateCameraFollow_1024e000.h"
#ifdef XI_STACK
#define StAvatar_UpdateCameraFollow(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (StAvatar_UpdateCameraFollow)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (a12), (a13), (a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21))
#else
#define StAvatar_UpdateCameraFollow(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (StAvatar_UpdateCameraFollow)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a12), (a13), (a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21))
#endif
#else
extern void StAvatar_UpdateCameraFollow(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define StAvatar_UpdateCameraFollow(sp, ...) (StAvatar_UpdateCameraFollow)(__VA_ARGS__)
#endif
/* not converted yet: StAvatarCore_MoveByAnalogStick */
#ifdef XI_JUDGE32
#include "StAvatarCore_MoveByAnalogStick_1024e2a0.h"
#ifdef XI_STACK
#define StAvatarCore_MoveByAnalogStick(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (StAvatarCore_MoveByAnalogStick)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (a15), (a16), (a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24))
#else
#define StAvatarCore_MoveByAnalogStick(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (StAvatarCore_MoveByAnalogStick)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (a15), (a16), (a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24))
#endif
#else
extern void StAvatarCore_MoveByAnalogStick(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define StAvatarCore_MoveByAnalogStick(sp, ...) (StAvatarCore_MoveByAnalogStick)(__VA_ARGS__)
#endif
/* not converted yet: StAvatar_UpdateSteer */
#ifdef XI_JUDGE32
#include "StAvatar_UpdateSteer_1024f600.h"
#ifdef XI_STACK
#define StAvatar_UpdateSteer(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (StAvatar_UpdateSteer)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a13), (a14), (a15), (a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22))
#else
#define StAvatar_UpdateSteer(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (StAvatar_UpdateSteer)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a13), (a14), (a15), (a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22))
#endif
#else
extern void StAvatar_UpdateSteer(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define StAvatar_UpdateSteer(sp, ...) (StAvatar_UpdateSteer)(__VA_ARGS__)
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void StAvatar_UpdateInput(void *self, struct o_1024dd30_1 *arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d13;
    double d23;
    double d27;
    double d28;
    double d32;
    double d9;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uint32_t loc_8;
    uint32_t loc_c;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uint32_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    if (arg1->f_1c != 2u)
    {
        eax = arg1->f_1c;
        goto L_1024de08;
    }
    eax = arg1->f_1c;
    *out_edx = in_edx;
    t1 = CTkInputCtrl_fn_10123a70(-24, 4u, eax, 4u, (*out_edx), 0x4fu, 0xffffffffu, out_eax, out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        *out_edx = edx;
        t4 = ((uint32_t)CTkInputCtrl_fn_10123a70(-24, 4u, eax, 4u, (*out_edx), 0x50u, 0xffffffffu, out_eax, out_ecx, out_edx));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if (((uint8_t)t4) == 0u)
        {
            ecx = t5;
            edx = t6;
            t7 = ((struct o_10120d70_v1 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_253 - 0x80u;
            t8 = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
            arg_0x8 = t7;
            *out_edx = edx;
            d9 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x8))) * ((double)g_1033cd50));
            xi_fpush(pnx_st, pnx_top, d9);
            t10 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t11 = (uint32_t)(*out_edx);
            t12 = ((struct o_10120d70_v1 *)t8)->f_252 - 0x80u;
            arg_0x8 = t12;
            *out_ecx = t12;
            *out_edx = t11;
            d13 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x8))) * ((double)g_1032a9f0));
            xi_fpush(pnx_st, pnx_top, d13);
            t14 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t15 = (uint32_t)(*out_ecx);
            t16 = (uint32_t)(*out_edx);
            eax = t14;
            ecx = t15;
            edx = t16;
            loc_8 = t10;
            loc_c = t14;
        }
        else
        {
            eax = t4;
            ecx = t5;
            edx = t6;
            loc_8 = 0xfffffff8u;
            loc_c = 0u;
        }
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        loc_8 = 8u;
        loc_c = 0u;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t17 = (StAvatar_SetOffsets(0u, loc_c, loc_8), 0u);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    *out_edx = t19;
    t20 = XI_CALL_AT(-8, (uintptr_t)c_10123970, 0x2u, (uintptr_t)0u, (uintptr_t)t18, (uintptr_t)0u, 2u, (uintptr_t)0x3fu, (uintptr_t)6u);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    d23 = xi_fpop(pnx_st, pnx_top);
    arg_0x8 = xi_as_u32((float)((float)d23));
    *out_edx = t22;
    t24 = XI_CALL_AT(-8, (uintptr_t)c_10123970, 0x2u, (uintptr_t)0u, (uintptr_t)t21, (uintptr_t)0u, 4u, (uintptr_t)0x3fu, (uintptr_t)7u, (uintptr_t)0x3fu, (uintptr_t)6u);
    t25 = (*out_ecx);
    t26 = (*out_edx);
    d27 = xi_fpop(pnx_st, pnx_top);
    *out_ecx = t25;
    *out_edx = t26;
    d28 = xi_fr(pnx_fcw, (-d27) * ((double)g_1032a40c));
    xi_fpush(pnx_st, pnx_top, d28);
    t29 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t30 = (*out_ecx);
    t31 = (uint32_t)(*out_edx);
    *out_ecx = t30;
    *out_edx = t31;
    d32 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) * ((double)g_1032a40c));
    xi_fpush(pnx_st, pnx_top, d32);
    t33 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t34 = (*out_ecx);
    t35 = (uint32_t)(*out_edx);
    (StAvatar_SetOffsets(1u, t33, t29), 0u);
    return;
L_1024de08:;
    if (((int32_t)eax) < 3)
    {
        goto L_1024de3e;
    }
    if ((((uint32_t)arg1->f_0 >> 8u) & 8u) == 0u)
    {
        goto L_1024de30;
    }
    eax = arg1->f_0;
    t36 = arg_0x8;
    *out_eax = eax;
    *out_edx = t36;
    t37 = (StAvatar_UpdateSteer(-16, 0x0u, (uintptr_t)self, t36, t36, in_ebx, in_edi, edx, in_esi, in_fswx, in_ebx, in_edi, in_esi, (uintptr_t)arg1, pnx_st, pnx_top, 0u, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
    t38 = (*out_ecx);
    t39 = (*out_edx);
    *out_ecx = t38;
    *out_edx = t39;
    t40 = (StAvatar_UpdateCameraFollow(-20, 0x0u, (uintptr_t)arg1, in_ebp, in_ebx, in_edi, in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, pnx_st, pnx_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
    t41 = (uintptr_t)((void *)(*out_ecx));
    t42 = (*out_edx);
    (camera_first_person_yaw_step(-24, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)arg1, in_esi, 0u, (uintptr_t)arg1, pnx_st, pnx_top, 0u, out_eax, out_ecx, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
    return;
L_1024de30:;
    t43 = arg_0x8;
    (StAvatarCore_MoveByAnalogStick(-16, 0x0u, (uintptr_t)self, (uintptr_t)arg1, t43, in_edi, edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, (uintptr_t)arg1, t43, pnx_st, pnx_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
L_1024de3e:;
    return;
}

#undef CTkInputCtrl_fn_10123a70
#undef camera_first_person_yaw_step
#undef StAvatar_UpdateCameraFollow
#undef StAvatarCore_MoveByAnalogStick
#undef StAvatar_UpdateSteer
#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_UpdateInput(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a8) StAvatar_UpdateInput((void *)(uintptr_t)(a0), (struct o_1024dd30_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
