/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003e6b0 */
#define XI_TYPED
#include "YmScheduler_fn_1003e6b0_1003e6b0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CMoD3aRes_create_buffers_inner_step_10075fd0.h"
#include "CMoD3aRes_create_buffers_inner_step_a_10075fb0.h"
#include "DynVB_Constructor_10043df0.h"
#include "DynVB_Create_10043e50.h"
#include "DynVB_Lock_10044130.h"
#include "DynVB_Reserve_10044010.h"
#include "DynVB_Unlock_100441a0.h"
#include "Mem_AllocObject_10028640.h"
#include "TexRef_ResolveByName_10075520.h"
#include "YmMmdElem_YmMmdElem_empty_1003e8d0.h"

void YmScheduler_fn_1003e6b0(struct o_1003e6b0_0 *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6653 l_1c;
    struct o_10005a40_v6653 l_18;
    uint32_t l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d17;
    double d21;
    double d34;
    double d36;
    double d37;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uint32_t loc_14;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t35;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_10032c20_1 *t8;
    uint32_t t9;
    l_4.f_0 = in_esi;
    YmMmdElem_YmMmdElem_empty();
    l_20.f_0 = in_ebx;
    l_24.f_0 = in_ebp;
    l_28.f_0 = (uint32_t)in_esi;
    l_2c.f_0 = in_edi;
    l_30.f_0 = (uintptr_t)self;
    t1 = self->f_44;
    l_4.f_0 = t1;
    *out_ebx = self->f_3c;
    *out_eax = (uintptr_t)(&self->f_38);
    *out_edx = t1;
    t2 = self->f_3c;
    t3 = self->f_40;
    t4 = (uintptr_t)self->f_38;
    t5 = (XI_AT(-52) TexRef_ResolveByName((uintptr_t)(&self->f_38), (struct o_100224d0_v1129 *)self, (*out_ebx), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    l_30.f_0 = 4u;
    if (self->f_34_1 == 0u)
    {
        eax = ((uint32_t)t5 & 0xffffff00u) | self->f_34_1;
        ecx = t6;
        goto L_1003e717;
    }
    eax = ((uint32_t)t5 & 0xffffff00u) | self->f_34_1;
    ecx = t6;
    edx = t7;
    ebx = t2;
    ebp = t3;
    edi = t4;
    l_34.f_0 = 0x10u;
    t8 = ((struct o_10032c20_1 *)(XI_AT(-56) Mem_AllocObject(ecx, 0x10u, 4u, edx, out_ecx, out_edx)));
    t9 = (uint32_t)(*out_edx);
    t10 = l_4.f_0;
    self->f_44 = (uintptr_t)t8;
    t8->f_0 = edi;
    t8->f_4 = ebx;
    t8->f_8 = ebp;
    t8->f_c = t10;
    self->f_3c = 0u;
    eax = (uintptr_t)t8;
    edx = t9;
L_1003e70f:;
    *out_ebx = l_20.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    *out_ebp = l_24.f_0;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_1003e717:;
    t11 = ((uint32_t)((int16_t)self->f_32_2)) << 2u;
    l_34.f_0 = t11;
    t12 = (XI_AT(-56) Mem_AllocObject(ecx, t11, 4u, t11, out_ecx, out_edx));
    t13 = (uint32_t)(*out_edx);
    t14 = self->f_32_2;
    self->f_44 = t12;
    if (((int16_t)t14) <= 0)
    {
        eax = t12;
        ecx = t12;
        edx = t13;
        ebx = 0u;
        goto L_1003e767;
    }
    eax = t12;
    ecx = t12;
    ebx = 0u;
    ebp = 0u;
    edi = (uintptr_t)(&self->p_48);
L_1003e739:;
    ((struct o_1003e6b0_v53 *)ecx)->f_2 = (uint16_t)((uint16_t)((uint32_t)ebx));
    ((struct o_1003e6b0_v53 *)ecx)->f_0 = (uint16_t)((struct o_1003e6b0_v56 *)edi)->f_2;
    if (((int32_t)(((uint32_t)ebp) + 1u)) < ((int16_t)self->f_32_2))
    {
        eax = ((struct o_1003e6b0_v56 *)edi)->f_2 * 0x90u;
        ecx = (uintptr_t)(&((struct o_1003e6b0_v53 *)ecx)->p_4);
        ebx = ((uint32_t)ebx) + (((struct o_1003e6b0_v56 *)edi)->f_2 * 6u);
        ebp = ((uint32_t)ebp) + 1u;
        edi = (uintptr_t)(&((struct o_1003e6b0_v56 *)edi)->a_4[((struct o_1003e6b0_v56 *)edi)->f_2]);
        goto L_1003e739;
    }
    eax = ((struct o_1003e6b0_v56 *)edi)->f_2 * 0x90u;
    ecx = (uintptr_t)(&((struct o_1003e6b0_v53 *)ecx)->p_4);
    edx = (uint32_t)((int16_t)self->f_32_2);
    ebx = ((uint32_t)ebx) + (((struct o_1003e6b0_v56 *)edi)->f_2 * 6u);
L_1003e767:;
    *(uint32_t *)&l_1c.f_0 = 0x3f800000u;
    *(uint32_t *)&l_18.f_0 = 0x3f800000u;
    if (((int16_t)self->f_30_2) >= 1)
    {
        if (self->f_37_1 != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | self->f_37_1;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | self->f_37_1;
            *out_eax = (uint32_t)eax;
            *out_edx = (uint32_t)edx;
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                t15 = (CMoD3aRes_create_buffers_inner_step_a(&self->f_38, &pnx_callee_eax), pnx_callee_eax);
            }
            t16 = (uint32_t)(*out_edx);
            l_10.f_0 = t15;
            l_c.f_0 = 0u;
            d17 = (double)((float)xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)((int64_t)cow_i64((uint32_t)t15, 0u)))));
            l_1c.f_0 = (float)((float)d17);
            *out_edx = t16;
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                t18 = (CMoD3aRes_create_buffers_inner_step((struct o_n21973 **)(&self->f_38), &pnx_callee_eax), pnx_callee_eax);
            }
            t19 = (uint32_t)(*out_ecx);
            t20 = (uint32_t)(*out_edx);
            l_10.f_0 = t18;
            l_c.f_0 = 0u;
            d21 = (double)((float)xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)((int64_t)cow_i64((uint32_t)t18, 0u)))));
            l_18.f_0 = (float)((float)d21);
            eax = t18;
            ecx = t19;
            edx = t20;
        }
    }
    l_30.f_0 = 0x48u;
    *out_eax = eax;
    {
        l_2c.f_0 = l_2c.f_0;
        l_28.f_0 = l_28.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t22 = (XI_AT(-52) Allocator_Generic(XI_ROOM(0x48u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t23 = (uint32_t)(*out_edx);
    if (t22 == 0)
    {
        eax = t22;
        edx = t23;
        goto L_1003e70f;
    }
    eax = t22;
    edx = t23;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t24 = DynVB_Constructor((struct o_10043df0_0 *)eax, out_edx);
    t25 = (*out_edx);
    l_10.f_0 = t24;
    if (t24 == 0)
    {
        eax = t24;
        edx = t25;
        goto L_1003e70f;
    }
    eax = t24;
    edx = t25;
    edi = t24;
    loc_10 = t24;
    l_30.f_0 = 0u;
    l_34.f_0 = 0x152u;
    l_38.f_0 = ebx;
    *out_ebp = (uintptr_t)(&self->p_48);
    *out_eax = eax;
    *out_edx = edx;
    {
        l_30.f_0 = 0u;
        t26 = (XI_AT(-60) DynVB_Create((struct o_10043e50_0 *)edi, ebx, 0x152u, 0u, (*out_ebx), (*out_edx), (*out_esi), &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
    }
    t27 = (*out_edx);
    l_30.f_0 = ebx;
    *out_edx = t27;
    t28 = DynVB_Reserve((struct o_10044010_0 *)((struct o_1003e6b0_v121 *)(*out_ecx)), ebx, out_ecx);
    t29 = (*out_edx);
    *out_edx = t29;
    t30 = (XI_AT(-48) DynVB_Lock(0u, (struct o_1003fee0_v743 *)edi, (*out_eax), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (struct o_100224d0_v779 **)(*out_esi), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t31 = (*out_edx);
    if (t30 == 0)
    {
        eax = t30;
        edx = t31;
        goto L_1003e8ba;
    }
    eax = t30;
    edx = t31;
    l_14 = 0u;
    if (((int16_t)self->f_32_2) > 0)
    {
        ebp = (uintptr_t)(&self->p_48);
        loc_14 = 0u;
    L_1003e829:;
        if (((int32_t)(((struct o_1003e6b0_v151 *)ebp)->f_2 * 6u)) > 0)
        {
            ecx = (uintptr_t)(&((struct o_1003e6b0_v151 *)ebp)->a_4[0].p_4);
            edi = 0u;
        L_1003e83c:;
            t32 = ((struct o_1003e6b0_v153 *)ecx)->f_8;
            ((struct o_1003e6b0_v154 *)eax)->f_18 = t32;
            t33 = ((struct o_n21788 *)((unsigned char *)((struct o_1003e6b0_v153 *)ecx) - 4))->f_0;
            d34 = (double)l_1c.f_0;
            ((struct o_1003e6b0_v154 *)eax)->f_0 = t33;
            ((struct o_1003e6b0_v154 *)eax)->f_4 = ((struct o_1003e6b0_v153 *)ecx)->f_0;
            t35 = ((struct o_1003e6b0_v153 *)ecx)->f_4;
            ((struct o_1003e6b0_v154 *)eax)->f_8 = t35;
            d36 = xi_fr(pnx_fcw, d34 * ((double)((struct o_1003e6b0_v153 *)ecx)->f_c));
            ((struct o_1003e6b0_v154 *)eax)->f_1c = (float)((float)d36);
            d37 = xi_fr(pnx_fcw, ((double)l_18.f_0) * ((double)((struct o_1003e6b0_v153 *)ecx)->f_10));
            ((struct o_1003e6b0_v154 *)eax)->f_c = 0u;
            ((struct o_1003e6b0_v154 *)eax)->f_10 = 0u;
            ((struct o_1003e6b0_v154 *)eax)->f_14 = 0x3f800000u;
            ((struct o_1003e6b0_v154 *)eax)->f_20 = (float)((float)d37);
            if (((int32_t)(((uint32_t)edi) + 1u)) < ((int32_t)(((struct o_1003e6b0_v151 *)ebp)->f_2 * 6u)))
            {
                eax = (uintptr_t)(&((struct o_1003e6b0_v154 *)eax)->p_24);
                ecx = (uintptr_t)(&((struct o_1003e6b0_v153 *)ecx)->p_18);
                edi = ((uint32_t)edi) + 1u;
                goto L_1003e83c;
            }
            eax = (uintptr_t)(&((struct o_1003e6b0_v154 *)eax)->p_24);
        }
        l_14 = (uint32_t)(loc_14 + 1u);
        if (((int32_t)(loc_14 + 1u)) < ((int16_t)self->f_32_2))
        {
            ebp = (uintptr_t)(&((struct o_1003e6b0_v151 *)ebp)->a_4[((struct o_1003e6b0_v151 *)ebp)->f_2]);
            loc_14 = loc_14 + 1u;
            goto L_1003e829;
        }
        edx = (uint32_t)((int16_t)self->f_32_2);
        edi = l_10.f_0;
    }
    self->f_3c = (uintptr_t)((struct o_1003e6b0_v181 *)edi);
    *out_ebx = l_20.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    *out_ebp = l_24.f_0;
    *out_edx = edx;
    {
        *out_eax = DynVB_Unlock(((struct o_1003e6b0_v181 *)edi));
        return;
    }
L_1003e8ba:;
    self->f_3c = 0u;
    *out_ebx = l_20.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    *out_ebp = l_24.f_0;
    *out_edx = edx;
    {
        *out_eax = DynVB_Unlock((struct o_1003e6b0_v181 *)edi);
        return;
    }
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_4
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmScheduler_fn_1003e6b0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a5) YmScheduler_fn_1003e6b0((struct o_1003e6b0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
