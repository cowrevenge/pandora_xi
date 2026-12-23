/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100343c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_CXiSkeletonActor_PoseCompose_100343c0.h"
#include "KzFQuat_fn_10032fa0_10032fa0.h"
#include "KzObject_GetPos_10027cf0.h"
#include "KzObject_SetScale_10027b30.h"
#include "KzObject_fn_10027d10_10027d10.h"
#include "Matrix_Copy_100279f0.h"
#include "Vec3_MulInPlace_10027310.h"

void XiSkeletonActor_CXiSkeletonActor_PoseCompose(struct XiSkeletonActor *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x14, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((self->field_0x4) == 0u)
    {
        eax = (self->field_0x4);
        edx = in_edx;
        loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_10034613;
    }
    t1 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045ec24u))) + (50));
    if (arg2 == 0u)
    {
        edi = t1;
        loc_4 = t1;
        goto L_10034507;
    }
    edi = t1;
    loc_4 = t1;
    if (arg2 != 1u)
    {
        eax = arg2 - 1u;
        edx = in_edx;
        goto L_10034613;
    }
    if (arg3 != 0xffffffffu)
    {
        xi_st32(XI_PTR(unsigned char *, 0x1045ec28u + arg3 * 4u), (uint32_t)(1u));
    }
    if (arg4 != 0xffffffffu)
    {
        xi_st32(XI_PTR(unsigned char *, 0x1045ec28u + arg4 * 4u), (uint32_t)(1u));
    }
    if (arg_0x14 == 0u)
    {
        eax = arg_0x14;
        edx = in_edx;
    }
    else
    {
        eax = arg_0x14;
        edx = in_edx;
        ebx = 0xfffffffeu - eax;
        esi = eax + 2u;
L_1003442a: ;
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) != 0xffu)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
            t2 = (XI_GLOBAL(uint32_t, 0x1045ec20u)) + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (-2)) * 0x40u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            Matrix_Copy(XI_CAST(unsigned char *, (uint32_t)(int8_t)eax * 0x40u + (XI_GLOBAL(uint32_t, 0x1045ec20u))), t2, (uint32_t *)(uintptr_t)(out_edx));
            t3 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
            xi_st32(XI_PTR(unsigned char *, 0x1045ec28u + (uint32_t)(int8_t)t3 * 4u), (uint32_t)(1u));
            edx = (uint32_t)(int8_t)t3;
        }
        if ((int32_t)(ebx + esi + 1u) < 2)
        {
            eax = ebx + esi + 1u;
            esi = esi + 1u;
            goto L_1003442a;
        }
        eax = ebx + esi + 1u;
    }
    t4 = (XI_GLOBAL(uint32_t, 0x1045ec24u)) + 0x52u;
    arg_0x14 = (uint32_t)(t4);
    if ((int32_t)edi <= 1) goto L_10034613;
    ebx = 0x1045f064u;
    ebp = 1u;
    edi = 0x40u;
L_1003447f: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x1045ec28u + ebp * 4u)) == 0u)
    {
        t5 = xi_ld8(XI_PTR(unsigned char *, arg_0x14) + (0));
        *out_edx = (XI_GLOBAL(uint32_t, 0x1045ec20u));
        t6 = (XI_GLOBAL(uint32_t, 0x1045ec20u));
        pnx_esp = pnx_sp0_src - 0x14u;
        (KzObject_SetScale(XI_CAST(uint32_t *, edi + t6), XI_CAST(uint32_t *, ebx + 0x1cu)), 0u);
        t7 = (*out_edx);
        t8 = edi + (XI_GLOBAL(uint32_t, 0x1045ec20u));
        (KzFQuat_fn_10032fa0(XI_CAST(struct KzFQuat *, ebx), t8, edx, esi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        *out_edx = ebx + 0x10u;
        KzObject_GetPos(XI_CAST(unsigned char *, edi + (XI_GLOBAL(uint32_t, 0x1045ec20u))), XI_CAST(uint32_t *, ebx + 0x10u));
        t9 = (*out_edx);
        t10 = t5 * 0x40u + (XI_GLOBAL(uint32_t, 0x1045ec20u));
        *out_edx = t9;
        (KzObject_fn_10027d10(XI_CAST(struct KzObject *, edi + (XI_GLOBAL(uint32_t, 0x1045ec20u))), t10, ebx, edi, esi, (pnx_esp - 0x8u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t11 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, 0x1045ec28u + ebp * 4u), (uint32_t)(1u));
        edx = t11;
    }
    t12 = arg_0x14 + 0x1eu;
    arg_0x14 = (uint32_t)(t12);
    if ((int32_t)(ebp + 1u) < (int32_t)loc_4)
    {
        ebx = ebx + 0x34u;
        ebp = ebp + 1u;
        edi = edi + 0x40u;
        goto L_1003447f;
    }
    eax = loc_4;
    *out_edx = edx;
    return;
L_10034507: ;
    if (arg_0x14 == 0u)
    {
        eax = arg_0x14;
        edx = in_edx;
    }
    else
    {
        eax = arg_0x14;
        edx = in_edx;
        ebx = 0xfffffffeu - eax;
        esi = eax + 2u;
L_10034519: ;
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0xffu)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
            t13 = 0x1045f04cu + (uint32_t)(int8_t)eax * 0x34u;
            t14 = 0x1045f04cu + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (-2)) * 0x34u;
            *out_eax = t14;
            *out_edx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (-2)) * 0xdu;
            t15 = xi_ld8(XI_PTR(unsigned char *, esi) + (-2));
            pnx_esp = pnx_sp0_src - 0x14u;
            t16 = (Vec3_MulInPlace(XI_CAST(uint32_t *, t14), XI_CAST(uint32_t *, t13)), 0u);
            t17 = (*out_edx);
            eax = t16;
            edx = t17;
        }
        if ((int32_t)(ebx + esi + 1u) < 2)
        {
            esi = esi + 1u;
            goto L_10034519;
        }
    }
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x14u;
    t18 = (KzObject_SetScale(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x1045ec20u))), XI_CAST(uint32_t *, 0x1045f04cu)), 0u);
    *out_edx = (XI_GLOBAL(uint32_t, 0x1045ec20u));
    t19 = (XI_GLOBAL(uint32_t, 0x1045ec20u));
    t20 = (KzFQuat_fn_10032fa0(XI_CAST(struct KzFQuat *, 0x1045f030u), t19, edx, esi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t21 = (*out_edx);
    *out_edx = t21;
    KzObject_GetPos(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045ec20u))), XI_CAST(uint32_t *, 0x1045f040u));
    t22 = (*out_edx);
    *out_eax = arg1;
    *out_edx = t22;
    t23 = (KzObject_fn_10027d10(XI_CAST(struct KzObject *, (XI_GLOBAL(uint32_t, 0x1045ec20u))), arg1, ebx, edi, esi, (pnx_esp - 0x8u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t24 = (*out_edx);
    if ((int32_t)edi <= 1)
    {
        eax = t23;
        edx = t24;
    }
    else
    {
        ebp = (XI_GLOBAL(uint32_t, 0x1045ec24u)) + 0x52u;
        arg_0x14 = (uint32_t)(edi - 1u);
        ebx = 0x1045f064u;
        esi = 0x40u;
L_100345b1: ;
        t25 = xi_ld8(XI_PTR(unsigned char *, ebp) + (0));
        pnx_esp = pnx_sp0_src - 0x14u;
        (KzObject_SetScale(XI_CAST(uint32_t *, esi + (XI_GLOBAL(uint32_t, 0x1045ec20u))), XI_CAST(uint32_t *, ebx + 0x1cu)), 0u);
        t26 = esi + (XI_GLOBAL(uint32_t, 0x1045ec20u));
        *out_eax = t26;
        t27 = (KzFQuat_fn_10032fa0(XI_CAST(struct KzFQuat *, ebx), t26, edx, esi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        *out_edx = (XI_GLOBAL(uint32_t, 0x1045ec20u));
        t28 = (XI_GLOBAL(uint32_t, 0x1045ec20u));
        KzObject_GetPos(XI_CAST(unsigned char *, esi + t28), XI_CAST(uint32_t *, ebx + 0x10u));
        t29 = (*out_edx);
        t30 = t25 * 0x40u + (XI_GLOBAL(uint32_t, 0x1045ec20u));
        *out_edx = t29;
        (KzObject_fn_10027d10(XI_CAST(struct KzObject *, esi + (XI_GLOBAL(uint32_t, 0x1045ec20u))), t30, ebx, edi, esi, (pnx_esp - 0x8u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t31 = (*out_edx);
        t32 = arg_0x14 - 1u;
        t33 = arg_0x14;
        arg_0x14 = (uint32_t)(t32);
        if (t33 != 1u)
        {
            ebx = ebx + 0x34u;
            ebp = ebp + 0x1eu;
            esi = esi + 0x40u;
            goto L_100345b1;
        }
        eax = t32;
        edx = t31;
    }
L_10034613: ;
    *out_edx = edx;
    return;
}
