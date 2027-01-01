/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cd150 */
#define XI_TYPED
#include "YkFurniture_Move_101cd150.h"
#include "YkFurniture_CanBePut_101cebf0.h"
#include "YkFurniture_CanPutOn_101cec00.h"
#include "YkFurniture_GetXSize_101ceaf0.h"
#include "YkFurniture_GetZSize_101ceb40.h"
#include "YkFurniture_MoveChild_101cd290.h"
#include "YkFurniture_YkFurniture_Move_step_compute_101ccec0.h"
#include "YkMyroom_YkMyroom_GetGridHeight_101d5df0.h"

/* not converted yet: YkFurniture_SetPosInt */
#ifdef XI_JUDGE32
#include "YkFurniture_SetPosInt_101cdd90.h"
#ifdef XI_STACK
#define YkFurniture_SetPosInt(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14, a15, a16) (YkFurniture_SetPosInt)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (a10), (a11), (a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#else
#define YkFurniture_SetPosInt(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14, a15, a16) (YkFurniture_SetPosInt)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (a10), (a11), (a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#endif
#else
extern void YkFurniture_SetPosInt(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkFurniture_SetPosInt(sp, ...) (YkFurniture_SetPosInt)(__VA_ARGS__)
#endif
uint32_t YkFurniture_Move(struct o_101cd150_0 *self, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
    uintptr_t l_4;
    struct o_10001e70_v187 a_4;
    a_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    struct o_101cd150_v27 *ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4 = (uintptr_t)self;
    l_8.f_0 = in_ebp;
    l_c.f_0 = in_esi;
    l_10.f_0 = (uintptr_t)(&a_4);
    t1 = (uint32_t)self->f_14 + ((uint32_t)arg_0x4);
    l_4 = t1;
    t2 = (uint32_t)arg2 + (uint32_t)self->f_1c;
    arg_0x4 = t2;
    l_14.f_0 = (uintptr_t)(&a_4);
    l_18.f_0 = (uintptr_t)(&l_4);
    *out_edx = (uintptr_t)(&a_4);
    {
        l_14.f_0 = (uintptr_t)(&a_4);
        YkFurniture_YkFurniture_Move_step_compute((uintptr_t)self, &l_4, (uint32_t *)(&a_4), (*out_edx), out_edx);
    }
    t3 = (*out_edx);
    if (l_4 != self->f_14)
    {
        eax = self->f_14;
        edx = t3;
        ebp = l_4;
        goto L_101cd1a3;
    }
    ebp = l_4;
    if (arg_0x4 != self->f_1c)
    {
        eax = self->f_1c;
        edx = arg_0x4;
        goto L_101cd1a3;
    }
    eax = self->f_1c;
    return (uint32_t)eax & 0xffffff00u;
L_101cd1a3:;
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_edi;
    *out_eax = eax;
    *out_edx = edx;
    t4 = (uint32_t)YkFurniture_CanBePut((struct o_101cebf0_0 *)self);
    t5 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        edx = t5;
    }
    else
    {
        edx = t5;
        if (((int32_t)self->f_6c) > 0)
        {
            ebx = 0u;
            edi = (uintptr_t)(&self->a_70[0]);
        L_101cd1bc:;
            if ((*((struct o_101cd150_v27 **)edi)) != 0)
            {
                ecx = *((struct o_101cd150_v27 **)edi);
                t6 = (uint32_t)arg_0x4 - (uint32_t)self->f_1c;
                l_18.f_0 = t6;
                t7 = (uint32_t)ebp - (uint32_t)self->f_14;
                l_1c.f_0 = t7;
                *out_edx = t7;
                (XI_AT(-32) YkFurniture_MoveChild((struct o_101cd290_0 *)ecx, t7, (uint32_t)t6));
                t8 = (*out_edx);
                edx = t8;
            }
            if (((int32_t)(((uint32_t)ebx) + 1u)) < ((int32_t)self->f_6c))
            {
                ebx = ((uint32_t)ebx) + 1u;
                edi = (uintptr_t)(((struct o_101cd150_v27 **)edi) + (1));
                goto L_101cd1bc;
            }
        }
    }
    t9 = arg_0x4;
    self->f_14 = ebp;
    self->f_1c = t9;
    self->f_18 = 0u;
    *out_eax = t9;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t10 = (YkFurniture_CanPutOn((struct o_101cec00_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t11 = (*out_edx);
    if (((uint8_t)t10) != 0u)
    {
        eax = t10;
        edx = t11;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t12 = self->f_14;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t13 = (YkFurniture_GetXSize((struct o_101ceaf0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
        }
        t14 = (*out_edx);
        if (((int32_t)t12) >= ((int32_t)((uint32_t)t13 + (uint32_t)self->f_14)))
        {
            goto L_101cd26b;
        }
        eax = (uint32_t)t13 + (uint32_t)self->f_14;
        edx = t14;
        ebx = t12;
    L_101cd211:;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t15 = self->f_1c;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t16 = (YkFurniture_GetZSize((struct o_101ceaf0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
        }
        t17 = (*out_edx);
        if (((int32_t)t15) >= ((int32_t)((uint32_t)t16 + (uint32_t)self->f_1c)))
        {
            eax = (uint32_t)t16 + (uint32_t)self->f_1c;
            edx = t17;
            goto L_101cd25c;
        }
        eax = (uint32_t)t16 + (uint32_t)self->f_1c;
        edx = t17;
        edi = t15;
    L_101cd222:;
        if (((int32_t)ebx) < 20)
        {
            if (((int32_t)edi) < 26)
            {
                l_18.f_0 = edi;
                l_1c.f_0 = ebx;
                *out_eax = (uint32_t)eax;
                *out_edx = edx;
                {
                    reg_ecx = g_106631d4;
                    t18 = YkMyroom_YkMyroom_GetGridHeight((*out_eax), &reg_ecx, out_edx);
                }
                t19 = (*out_edx);
                if (((int32_t)t18) <= 0)
                {
                    eax = t18;
                    edx = t19;
                }
                else
                {
                    eax = t18;
                    edx = t19;
                    l_18.f_0 = edi;
                    l_1c.f_0 = ebx;
                    *out_eax = (uint32_t)eax;
                    *out_edx = edx;
                    {
                        reg_ecx = g_106631d4;
                        t20 = YkMyroom_YkMyroom_GetGridHeight((*out_eax), &reg_ecx, out_edx);
                    }
                    t21 = (*out_edx);
                    self->f_18 = t20;
                    eax = t20;
                    edx = t21;
                }
            }
        }
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t22 = (YkFurniture_GetZSize((struct o_101ceaf0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
        }
        t23 = (*out_edx);
        if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)((uint32_t)t22 + (uint32_t)self->f_1c)))
        {
            eax = (uint32_t)t22 + (uint32_t)self->f_1c;
            edx = t23;
            edi = (uint32_t)edi + 1u;
            goto L_101cd222;
        }
        eax = (uint32_t)t22 + (uint32_t)self->f_1c;
        edx = t23;
    L_101cd25c:;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t24 = (YkFurniture_GetXSize((struct o_101ceaf0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
        }
        t25 = (*out_edx);
        if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)((uint32_t)t24 + (uint32_t)self->f_14)))
        {
            eax = (uint32_t)t24 + (uint32_t)self->f_14;
            edx = t25;
            ebx = (uint32_t)ebx + 1u;
            goto L_101cd211;
        }
    }
L_101cd26b:;
    t26 = self->f_1c;
    l_18.f_0 = t26;
    t27 = self->f_18;
    l_1c.f_0 = t27;
    t28 = self->f_14;
    l_20.f_0 = t28;
    t29 = (uint32_t)((int8_t)self->f_6);
    l_24.f_0 = t29;
    *out_eax = t28;
    t30 = (YkFurniture_SetPosInt(-40, (uintptr_t)self, t28, t27, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), t29, t26, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    *out_ebx = l_10.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_14.f_0;
    *out_ebp = l_8.f_0;
    return ((uint32_t)t30 & 0xffffff00u) | 1u;
}

#undef YkFurniture_SetPosInt
#undef a_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkFurniture_Move(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a6) YkFurniture_Move((struct o_101cd150_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
