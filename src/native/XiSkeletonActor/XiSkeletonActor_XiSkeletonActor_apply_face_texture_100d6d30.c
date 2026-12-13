/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d6d30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_apply_face_texture_100d6d30.h"
#include "CYyTexMng_FindByNameInResource_1003af10.h"

void XiSkeletonActor_XiSkeletonActor_apply_face_texture(struct XiSkeletonActor *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
double d19;
    double d22;
    double d31;
    double d32;
    uint32_t eax;
    uint32_t ebx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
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
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    if (((self->field_0x840) & 0x80000u) != 0u)
    {
        eax = in_eax;
    }
    else
    {
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d128u))) + (262152)) == 0u)
        {
            eax = 0u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d128u))) + (262152));
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        }
        xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-16), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035f60cu))));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-8)));
        t1 = CYyTexMng_FindByNameInResource(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047b970u))), (XI_GLOBAL(uint32_t, 0x1035f60cu)), eax, eax, in_ebp, ebx, (XI_GLOBAL(uint32_t, 0x1047b970u)), in_edi, edx, esi, in_ebp, ebx, in_edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        self->field_0x868 = (uint32_t)(t1);
;
        t2 = (self->field_0x840) | 0x80000u;
        self->field_0x840 = (uint32_t)(t2);
;
        eax = t2;
    }
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    t3 = (self->field_0x868);
    XI_GLOBAL(uint32_t, 0x104570f4u) = (uint32_t)(t3);
;
    if (((self->field_0x840) & 8u) == 0u)
    {
        edx = t3;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0x76657665u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0xau));
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        *out_eax = (self->sema);
        t4 = (self->sema);
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
        t5 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (492))))((uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), 0xau, 0x76657665u);
        self->field_0x858 = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (0)));
;
        t6 = (self->field_0x840) | 8u;
        self->field_0x840 = (uint32_t)(t6);
;
    }
    t7 = (self->field_0x858);
    XI_GLOBAL(uint32_t, 0x1045745cu) = (uint32_t)(t7);
;
    if (((self->field_0x840) & 0x10u) != 0u)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        loc_8 = in_esi;
        loc_c = in_ebx;
    }
    else
    {
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x5eu));
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t8 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (self->sema)) + (492))))((uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), 0x5eu, 0u);
        self->field_0x85c = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (0)));
;
        t9 = (self->field_0x840) | 0x10u;
        t10 = (self->field_0x85c);
        self->field_0x840 = (uint32_t)(t9);
;
        self->field_0x714 = (uint32_t)(t10);
;
        if ((self->field_0x70) == 0u)
        {
            loc_4 = (uint32_t)(uintptr_t)(self);
            loc_8 = in_esi;
            loc_c = in_ebx;
        }
        else
        {
            eax = (self->field_0x70);
            t11 = xi_ld32(XI_PTR(unsigned char *, eax) + (288));
            if (t11 >> 7u & 1u) goto L_100d6e34;
            eax = t11;
            if (!(eax >> 8u & 1u))
            {
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
                loc_c = xi_ld32(pnx_sp0 + (-12));
                goto L_100d6e3e;
            }
L_100d6e34: ;
            self->field_0x8ec = (uint32_t)(0x40800000u);
;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_c = xi_ld32(pnx_sp0 + (-12));
        }
    }
L_100d6e3e: ;
    if ((self->field_0x85c) == 0u)
    {
        eax = (self->field_0x85c);
    }
    else
    {
        eax = (self->field_0x85c);
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
        {
            if (((self->field_0x840) & 0x20u) != 0u)
            {
                eax = (eax & 0xffffff00u) | (self->field_0x840);
            }
            else
            {
                xi_st32(pnx_sp0 + (-16), (uint32_t)(0x6f6e686fu));
                xi_st32(pnx_sp0 + (-20), (uint32_t)(0xau));
                xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
                *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
                xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                t12 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (self->sema)) + (492))))((uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), 0xau, 0x6f6e686fu);
                self->field_0x860 = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (0)));
;
                t13 = (self->field_0x840) | 0x20u;
                self->field_0x840 = (uint32_t)(t13);
;
                eax = t13;
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
                loc_c = xi_ld32(pnx_sp0 + (-12));
            }
        }
    }
    *out_eax = eax;
    *out_edx = (self->sema);
    t14 = (self->sema);
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t15 = ((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (108))))((uint32_t)(uintptr_t)(self));
    t16 = in_edx;
    if ((uint8_t)t15 == 0u)
    {
        eax = t15;
        ebx = xi_ld32(pnx_sp0 + (-12));
    }
    else
    {
        edx = t16;
        ebx = xi_ld32(pnx_sp0 + (-12));
        *out_eax = (self->sema);
        t17 = (self->sema);
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
        t18 = ((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t17) + (1044))))((uint32_t)(uintptr_t)(self));
        d19 = xi_fpop(pnx_st, pnx_top);
        XI_GLOBAL(uint32_t, 0x10457100u) = (float)d19;
;
        *out_edx = (self->sema);
        t20 = (self->sema);
        ((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t20) + (1052))))((uint32_t)(uintptr_t)(self));
        t21 = in_edx;
        d22 = xi_fpop(pnx_st, pnx_top);
        XI_GLOBAL(uint32_t, 0x104570f8u) = (float)d22;
;
        *out_eax = (self->sema);
        t23 = (self->sema);
        t24 = ((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t23) + (1036))))((uint32_t)(uintptr_t)(self));
        XI_GLOBAL(uint32_t, 0x104574b0u) = (uint32_t)(t24);
;
        xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
        t25 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (self->sema)) + (1032))))((uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)));
        t26 = in_ecx;
        t27 = xi_ld32(XI_PTR(unsigned char *, t25) + (0));
        XI_GLOBAL(uint32_t, 0x10457268u) = (uint32_t)(t27);
;
        XI_GLOBAL(uint32_t, 0x104570fcu) = (uint8_t)(t27 != 0u);
;
        eax = t27;
    }
    *out_eax = eax;
    *out_edx = (self->sema);
    t28 = (self->sema);
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t29 = ((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t28) + (112))))((uint32_t)(uintptr_t)(self));
    t30 = in_edx;
    if ((uint8_t)t29 == 0u)
    {
        eax = t29;
    }
    else
    {
        edx = t30;
        d31 = (double)(self->field_0x744);
        XI_GLOBAL(uint32_t, 0x10457458u) = (float)d31;
;
        d32 = (double)(self->field_0x744);
        XI_GLOBAL(uint32_t, 0x1045726cu) = (float)d32;
;
        *out_eax = (self->sema);
        t33 = (self->sema);
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t34 = ((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t33) + (44))))((uint32_t)(uintptr_t)(self));
        XI_GLOBAL(uint32_t, 0x104572b0u) = (uint8_t)(1u);
;
        t35 = 0x80000000u - (t34 & 0xff000000u) | 0x808080u;
        XI_GLOBAL(uint32_t, 0x104574b4u) = (uint32_t)(t35);
;
        eax = t34 & 0xff000000u;
    }
    *out_edx = (self->sema);
    t36 = (self->sema);
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    ((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t36) + (116))))((uint32_t)(uintptr_t)(self));
    t37 = in_edx;
    *out_eax = (self->sema);
    t38 = (self->sema);
    t39 = ((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t38) + (120))))((uint32_t)(uintptr_t)(self));
    if ((uint8_t)t39 == 0u)
    {
        esi = xi_ld32(pnx_sp0 + (-8));
    }
    else
    {
        esi = xi_ld32(pnx_sp0 + (-8));
        XI_GLOBAL(uint32_t, 0x104570f0u) = (uint8_t)(1u);
;
    }
    *out_ebx = ebx;
    *out_esi = esi;
    return;
}
