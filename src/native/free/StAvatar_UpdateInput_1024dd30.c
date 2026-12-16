/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024dd30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_UpdateInput_1024dd30.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "StAvatarCore_MoveByAnalogStick_1024e2a0.h"
#include "StAvatar_SetOffsets_10271c50.h"
#include "StAvatar_UpdateCameraFollow_1024e000.h"
#include "StAvatar_UpdateSteer_1024f600.h"
#include "free_ftol_10311c6c_10311c6c.h"

void StAvatar_UpdateInput(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d13;
    double d23;
    double d27;
    double d28;
    double d32;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_8;
    uint32_t loc_c;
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
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) != 2u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        goto L_1024de08;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)(CTkInputCtrl_fn_10123a70(0x3fu, 0x4fu, 4u, (uint32_t)(uintptr_t)(self), machine_edx, machine_edx, 0x4fu, 0xffffffffu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t4 = CTkInputCtrl_fn_10123a70(0x3fu, 0x50u, 4u, ecx, machine_edx, machine_edx, 0x50u, 0xffffffffu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t5 = in_ecx;
        t6 = machine_edx;
        if ((uint8_t)t4 == 0u)
        {
            ecx = t5;
            edx = t6;
            t7 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (595)) - 0x80u;
            t8 = (XI_GLOBAL(uint32_t, 0x104e1d44u));
            arg_0x8 = (uint32_t)(t7);
            *out_edx = edx;
            d9 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * (double)(XI_GLOBAL(uint32_t, 0x1033cd50u)));
            xi_fpush(pnx_st, pnx_top, d9);
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t10 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
            t11 = machine_edx;
            t12 = xi_ld8(XI_PTR(unsigned char *, t8) + (594)) - 0x80u;
            arg_0x8 = (uint32_t)(t12);
            *out_ecx = t12;
            *out_edx = t11;
            d13 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * (double)(XI_GLOBAL(uint32_t, 0x1032a9f0u)));
            xi_fpush(pnx_st, pnx_top, d13);
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
            t14 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
            t15 = in_ecx;
            t16 = machine_edx;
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
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    t17 = (StAvatar_SetOffsets(0u, loc_c, loc_8), 0u);
    t18 = in_ecx;
    t19 = machine_edx;
    *out_edx = t19;
    t20 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10123970u)(0x3fu, 6u);
    t21 = in_ecx;
    t22 = machine_edx;
    d23 = xi_fpop(pnx_st, pnx_top);
    arg_0x8 = xi_as_u32((float)((float)d23));
    *out_edx = t22;
    t24 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123970u)(0x3fu, 7u, 0x3fu, 6u);
    t25 = in_ecx;
    t26 = machine_edx;
    d27 = xi_fpop(pnx_st, pnx_top);
    *out_ecx = t25;
    *out_edx = t26;
    d28 = xi_fr(pnx_fcw, -d27 * (double)(XI_GLOBAL(uint32_t, 0x1032a40cu)));
    xi_fpush(pnx_st, pnx_top, d28);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-20)));
    t29 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t30 = in_ecx;
    t31 = machine_edx;
    *out_ecx = t30;
    *out_edx = t31;
    d32 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x8) * (double)(XI_GLOBAL(uint32_t, 0x1032a40cu)));
    xi_fpush(pnx_st, pnx_top, d32);
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
    t33 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t34 = in_ecx;
    t35 = machine_edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-20)));
    (StAvatar_SetOffsets(1u, t33, t29), 0u);
    return;
L_1024de08: ;
    if ((int32_t)eax < 3) goto L_1024de3e;
    if ((xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) >> 8u & 8u) == 0u) goto L_1024de30;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t36 = arg_0x8;
    *out_eax = eax;
    *out_edx = t36;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-4)));
    t37 = (uint32_t)(uintptr_t)((StAvatar_UpdateSteer(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, t36, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, edx, in_esi, in_fswx, in_ebx, in_edi, edx, in_esi, arg1, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u));
    t38 = in_ecx;
    t39 = machine_edx;
    *out_ecx = t38;
    *out_edx = t39;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    t40 = (StAvatar_UpdateCameraFollow(0u, arg1, eax, in_ebp, in_ebx, ecx, in_edi, edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t41 = in_ecx;
    t42 = machine_edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x1024de40u)(arg1);
    return;
L_1024de30: ;
    t43 = arg_0x8;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-4)));
    (StAvatarCore_MoveByAnalogStick(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, t43, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, edx, in_esi, arg1, t43, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
L_1024de3e: ;
    return;
}
