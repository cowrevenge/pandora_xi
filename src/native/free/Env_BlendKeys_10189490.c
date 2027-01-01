/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10189490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Env_BlendKeys_10189490.h"
#include "BoneShadow_FromQuat_10032fe0.h"
#include "Env_LerpKeyValues_101898e0.h"
#include "KzFQuat_SetQuatFromVector_10033360.h"
#include "KzFQuat_fn_10032a70_10032a70.h"
#include "KzObject_SetPosFromVec_10028200.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "Quat_SetIdentityChained_10032a40.h"
#include "XiWorldEnv_Combine_10189980.h"
#include "YmCameraManager_fn_100274b0_100274b0.h"
#include "free_ftol_10311c6c_10311c6c.h"

void Env_BlendKeys(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double d19;
    double d23;
    double d27;
    double d40;
    double d44;
    double d48;
    uint32_t eax;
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
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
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
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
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

    xi_st32(pnx_sp0 + (-120), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(arg2 + 0xcu));
    t1 = (((xi_ld32(XI_PTR(unsigned char *, arg1)) | xi_ld32(XI_PTR(unsigned char *, arg2))) ^ xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)))) & 1u) ^ xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(arg1 + 0xcu));
    *out_eax = arg1 + 0xcu;
    Env_LerpKeyValues(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), arg1 + 0xcu, arg2 + 0xcu, arg3, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x94u), &pnx_callee_ebx, out_edx); t2 = 0u;
    xi_st32(pnx_sp0 + (-136), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(arg2 + 0x2cu));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(arg1 + 0x2cu));
    *out_edx = arg1 + 0x2cu;
    Env_LerpKeyValues(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), arg1 + 0x2cu, arg2 + 0x2cu, arg3, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x94u), &pnx_callee_ebx, out_edx); t3 = 0u;
    t4 = (*out_edx);
    if (!(xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) & 1u))
    {
        eax = t3;
        edx = t4;
    }
    else
    {
        t5 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg2 + 0x30u));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(t5));
        xi_stf32(pnx_sp0 + (-112), (float)((float)(double)(float)(double)(int32_t)t5));
        t6 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg2 + 0x31u));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(t6));
        xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-112))));
        t7 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg2 + 0x32u));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(t7));
        xi_stf32(pnx_sp0 + (-108), (float)((float)(double)(float)(double)(int32_t)t6));
        xi_stf32(pnx_sp0 + (-104), (float)((float)(double)(float)(double)(int32_t)t7));
        YmCameraManager_fn_100274b0((uint32_t)(pnx_sp0_src + (uint32_t)(-112)), (uint32_t)(pnx_sp0_src + (uint32_t)(-112)), in_fswx, pnx_st, pnx_top, pnx_fcw);
        t8 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg1 + 0x30u));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(t8));
        xi_stf32(pnx_sp0 + (-96), (float)((float)(double)(float)(double)(int32_t)t8));
        t9 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg1 + 0x31u));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(t9));
        xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-96))));
        t10 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg1 + 0x32u));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(t10));
        xi_stf32(pnx_sp0 + (-92), (float)((float)(double)(float)(double)(int32_t)t9));
        xi_stf32(pnx_sp0 + (-88), (float)((float)(double)(float)(double)(int32_t)t10));
        *out_edx = t9;
        YmCameraManager_fn_100274b0((uint32_t)(pnx_sp0_src + (uint32_t)(-96)), t10, in_fswx, pnx_st, pnx_top, pnx_fcw);
        t11 = (*out_edx);
        { pnx_callee_eax = (*out_eax); (Quat_SetIdentityChained((uint32_t)(pnx_sp0_src + (uint32_t)(-80)), &pnx_callee_eax, out_edx), pnx_callee_eax); }
        xi_st32(pnx_sp0 + (-136), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-96))));
        xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-112))));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-96));
        { pnx_callee_eax = (*out_eax); (KzFQuat_SetQuatFromVector(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-80))), reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x94u), (uint32_t)(pnx_sp0_src + (uint32_t)(-112)), (uint32_t)(pnx_sp0_src + (uint32_t)(-96)), xi_as_f32(arg3), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t12 = (*out_edx);
        *out_edx = t12;
        { pnx_callee_eax = (*out_eax); t13 = (MathVector_ReturnThis((uint32_t)(pnx_sp0_src + (uint32_t)(-64)), &pnx_callee_eax), pnx_callee_eax); }
        t14 = (*out_edx);
        xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
        BoneShadow_FromQuat(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-80))), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), pnx_st, pnx_top, pnx_fcw); t15 = 0u;
        xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-112))));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-112));
        t16 = KzObject_SetPosFromVec(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), (uint32_t)(pnx_sp0_src + (uint32_t)(-112)), reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x8cu), &pnx_callee_eax, out_edx);
        t17 = (*out_ecx);
        t18 = (*out_edx);
        *out_ecx = t17;
        *out_edx = t18;
        d19 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-112)) * (double)(XI_GLOBAL(float, 0x1032a34cu)));
        xi_fpush(pnx_st, pnx_top, d19);
        t20 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t21 = (*out_ecx);
        t22 = (*out_edx);
        d23 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-108)) * (double)(XI_GLOBAL(float, 0x1032a34cu)));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u), (uint8_t)((uint8_t)t20));
        *out_ecx = t21;
        *out_edx = t22;
        xi_fpush(pnx_st, pnx_top, d23);
        t24 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t25 = (*out_ecx);
        t26 = (*out_edx);
        d27 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-104)) * (double)(XI_GLOBAL(float, 0x1032a34cu)));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x31u), (uint8_t)((uint8_t)t24));
        xi_fpush(pnx_st, pnx_top, d27);
        t28 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u), (uint8_t)((uint8_t)t28));
        t29 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg2 + 0x10u));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(t29));
        xi_stf32(pnx_sp0 + (-112), (float)((float)(double)(float)(double)(int32_t)t29));
        t30 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg2 + 0x11u));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(t30));
        xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-112))));
        t31 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg2 + 0x12u));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(t31));
        xi_stf32(pnx_sp0 + (-108), (float)((float)(double)(float)(double)(int32_t)t30));
        xi_stf32(pnx_sp0 + (-104), (float)((float)(double)(float)(double)(int32_t)t31));
        YmCameraManager_fn_100274b0((uint32_t)(pnx_sp0_src + (uint32_t)(-112)), (uint32_t)(pnx_sp0_src + (uint32_t)(-112)), in_fswx, pnx_st, pnx_top, pnx_fcw);
        t32 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg1 + 0x10u));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(t32));
        xi_stf32(pnx_sp0 + (-96), (float)((float)(double)(float)(double)(int32_t)t32));
        t33 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg1 + 0x11u));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(t33));
        t34 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg1 + 0x12u));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(t34));
        xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-96))));
        xi_stf32(pnx_sp0 + (-92), (float)((float)(double)(float)(double)(int32_t)t33));
        xi_stf32(pnx_sp0 + (-88), (float)((float)(double)(float)(double)(int32_t)t34));
        YmCameraManager_fn_100274b0((uint32_t)(pnx_sp0_src + (uint32_t)(-96)), t34, in_fswx, pnx_st, pnx_top, pnx_fcw);
        xi_st32(pnx_sp0 + (-136), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-96))));
        xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-112))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-96));
        { pnx_callee_eax = (*out_eax); t35 = (KzFQuat_SetQuatFromVector(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-80))), reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x94u), (uint32_t)(pnx_sp0_src + (uint32_t)(-112)), (uint32_t)(pnx_sp0_src + (uint32_t)(-96)), xi_as_f32(arg3), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
        BoneShadow_FromQuat(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-80))), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), pnx_st, pnx_top, pnx_fcw);
        t36 = (*out_edx);
        xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-112))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-112));
        *out_edx = t36;
        t37 = KzObject_SetPosFromVec(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), (uint32_t)(pnx_sp0_src + (uint32_t)(-112)), reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x8cu), &pnx_callee_eax, out_edx);
        t38 = (*out_ecx);
        t39 = (*out_edx);
        *out_ecx = t38;
        *out_edx = t39;
        d40 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-112)) * (double)(XI_GLOBAL(float, 0x1032a34cu)));
        xi_fpush(pnx_st, pnx_top, d40);
        t41 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t42 = (*out_ecx);
        t43 = (*out_edx);
        d44 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-108)) * (double)(XI_GLOBAL(float, 0x1032a34cu)));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u), (uint8_t)((uint8_t)t41));
        *out_ecx = t42;
        *out_edx = t43;
        xi_fpush(pnx_st, pnx_top, d44);
        t45 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t46 = (*out_ecx);
        t47 = (*out_edx);
        d48 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-104)) * (double)(XI_GLOBAL(float, 0x1032a34cu)));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x11u), (uint8_t)((uint8_t)t45));
        *out_edx = t47;
        xi_fpush(pnx_st, pnx_top, d48);
        t49 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t50 = (*out_edx);
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x12u), (uint8_t)((uint8_t)t49));
        *out_edx = t50;
        t51 = MathVector_Nop();
        t52 = (*out_edx);
        *out_edx = t52;
        t53 = KzFQuat_fn_10032a70();
        t54 = (*out_edx);
        eax = t53;
        edx = t54;
    }
    if ((uint32_t)(uintptr_t)(self) + 0x4cu != 0u)
    {
        if (arg1 + 0x4cu != 0u)
        {
            if (arg2 + 0x4cu != 0u)
            {
                xi_st32(pnx_sp0 + (-136), (uint32_t)(arg3));
                xi_st32(pnx_sp0 + (-140), (uint32_t)(arg2 + 0x4cu));
                xi_st32(pnx_sp0 + (-144), (uint32_t)(arg1 + 0x4cu));
                (XiWorldEnv_Combine(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu), arg1 + 0x4cu, arg2 + 0x4cu, arg3, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x94u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx), pnx_callee_eax);
            }
        }
    }
    return;
}
