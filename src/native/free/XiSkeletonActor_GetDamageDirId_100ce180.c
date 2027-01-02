/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ce180 */
#define XI_TYPED
#include "XiSkeletonActor_GetDamageDirId_100ce180.h"
#include "KzObject_SetPosFromVec_10028200.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "YmCameraManager_fn_100274b0_100274b0.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_set_identity_100279b0.h"
#include "sceVu0InnerProduct_10027530.h"
#include "vec3_sub_10027120.h"

uint32_t XiSkeletonActor_GetDamageDirId(uint32_t pnx_entry, struct o_10014390_v682 **self, struct o_10014390_v530 **arg1, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10003890_v392 **)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-88)))
#define l_4c (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-76)))
#define l_40 (*(struct o_10003890_v407 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10003890_v392 *l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10003890_v392 l_58;
    struct o_10003890_v392 l_4c;
    struct o_10003890_v407 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edi = 0u;
    double d16;
    double d25;
    uintptr_t eax;
    uintptr_t edx;
    struct o_10014390_v682 *t1;
    uint32_t t10;
    uint32_t t11;
    struct o_10014390_v682 *t12;
    struct o_10020ba0_v534 *t13;
    struct o_10003640_1 *t14;
    uintptr_t t15;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_10003640_1 *t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    struct o_10014390_v530 *t3;
    struct o_10003890_v392 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100ce224;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100ce231;
        default:
            break;
    }
    l_5c.f_0 = in_esi;
    *out_eax = (uintptr_t)(*self);
    t1 = *self;
    t2 = (struct o_10003640_1 *)XI_CALL_AT(-92, (uintptr_t)t1->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    l_60 = (struct o_10003890_v392 *)t2;
    *out_edx = (uintptr_t)(*arg1);
    t3 = *arg1;
    t4 = (struct o_10003890_v392 *)XI_CALL_AT(-92, (uintptr_t)(*(uint32_t *)((unsigned char *)t3 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 1u, (uintptr_t)t2);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    l_64.f_0 = (uintptr_t)t4;
    l_68.f_0 = (uintptr_t)(&l_58);
    *out_eax = (uintptr_t)(&l_58);
    *out_edx = t6;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (vec3_sub(&l_58, t4, l_60, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t8 = (uint32_t)(*out_edx);
    *out_edx = t8;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t10 = (uint32_t)(*out_edx);
    t11 = matrix44_set_identity(&l_40);
    *out_edx = (uintptr_t)(*self);
    t12 = *self;
    t13 = (struct o_10020ba0_v534 *)XI_CALL_AT(-92, (uintptr_t)t12->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t14 = ((struct o_10003640_1 *)(*out_ecx));
    t15 = (*out_edx);
    l_60 = (struct o_10003890_v392 *)t14;
    d16 = (double)((float)(-((double)t13->f_4)));
    *(float *)((unsigned char *)&l_60) = (float)((float)d16);
    *out_edx = t15;
    (XI_AT(-100) matrix44_rotate_y((void *)(&l_40), xi_as_f32(cow_f2bits(d16)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    t17 = (uint32_t)(*out_edx);
    l_60 = &l_58;
    *out_eax = (uintptr_t)(&l_58);
    *out_edx = t17;
    t18 = (XI_AT(-100) KzObject_SetPosFromVec((struct o_100235c0_2 *)(&l_40), &l_58, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t19 = (*out_edx);
    l_60 = &l_58;
    *out_ecx = (uintptr_t)(&l_58);
    t20 = (uint32_t)YmCameraManager_fn_100274b0(&l_58, t18, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t21 = (*out_ecx);
    l_64.f_0 = (uintptr_t)(&g_1035d748);
    l_68.f_0 = (uintptr_t)(&l_4c);
    *out_edx = (uintptr_t)(&l_4c);
    VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_4c), (struct o_10026eb0_1 *)(&g_1035d748), &pnx_callee_eax, out_edx);
    t22 = (*out_edx);
    l_6c.f_0 = (uintptr_t)(&l_4c);
    l_70.f_0 = (uintptr_t)(&l_58);
    *out_eax = (uintptr_t)(&l_4c);
    *out_edx = t22;
    t23 = sceVu0InnerProduct(&l_58, &l_4c, pnx_st, pnx_top, pnx_fcw);
    t24 = (*out_edx);
    d25 = xi_fpop(pnx_st, pnx_top);
    if ((xi_fsw(d25, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d25, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        edx = t24;
        goto L_100ce231;
    }
    eax = xi_fsw(d25, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    edx = t24;
E_100ce224:;
    MathVector_Nop();
    *out_esi = in_esi;
    return 0u;
L_100ce231:;
E_100ce231:;
    MathVector_Nop();
    *out_esi = in_esi;
    return 1u;
}

#undef l_40
#undef l_4c
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_GetDamageDirId(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a6) XiSkeletonActor_GetDamageDirId(((a0) == 0x100ce224u ? 1u : (a0) == 0x100ce231u ? 2u : 0u), (struct o_10014390_v682 **)(uintptr_t)(a1), (struct o_10014390_v530 **)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
