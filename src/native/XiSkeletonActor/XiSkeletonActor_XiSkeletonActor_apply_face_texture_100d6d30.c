/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d6d30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_apply_face_texture_100d6d30.h"
#include "CYyTexMng_FindByNameInResource_1003af10.h"

void XiSkeletonActor_XiSkeletonActor_apply_face_texture(struct XiSkeletonActor *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_edi = in_edi;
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

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x840u)) & 0x80000u) != 0u)
    {
        eax = in_eax;
    }
    else
    {
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d128u)) + 0x40008u)) == 0u)
        {
            eax = 0u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d128u)) + 0x40008u));
            eax = xi_ld32(XI_PTR(unsigned char *, eax));
        }
        xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-16), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035f60cu))));
        *out_eax = eax;
        { pnx_callee_eax = (*out_eax); t1 = CYyTexMng_FindByNameInResource(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047b970u))), (XI_GLOBAL(uint32_t, 0x1035f60cu)), eax, reg_ebp, (*out_ebx), reg_edi, (*out_esi), reg_ebp, (*out_ebx), reg_edi, (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x868u), (uint32_t)(t1));
        t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x840u)) | 0x80000u;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x840u), (uint32_t)(t2));
        eax = t2;
    }
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x868u));
    XI_GLOBAL(uint32_t, 0x104570f4u) = (uint32_t)(t3);
    if ((xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x840u)) & 8u) == 0u)
    {
        edx = t3;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0x76657665u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0xau));
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        t5 = pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, t4 + 0x1ecu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 3u, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), 0xau, 0x76657665u);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x858u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t5))));
        t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x840u)) | 8u;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x840u), (uint32_t)(t6));
    }
    t7 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x858u));
    XI_GLOBAL(uint32_t, 0x1045745cu) = (uint32_t)(t7);
    if ((xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x840u)) & 0x10u) != 0u)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        loc_8 = in_esi;
        loc_c = in_ebx;
    }
    else
    {
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x5eu));
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
        t8 = pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)))) + 0x1ecu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 3u, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), 0x5eu, 0u);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x85cu), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t8))));
        t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x840u)) | 0x10u;
        t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x85cu));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x840u), (uint32_t)(t9));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x714u), (uint32_t)(t10));
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u)) == 0u)
        {
            loc_4 = (uint32_t)(uintptr_t)(self);
            loc_8 = in_esi;
            loc_c = in_ebx;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u));
            t11 = xi_ld32(XI_PTR(unsigned char *, eax + 0x120u));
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
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8ecu), (uint32_t)(0x40800000u));
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_c = xi_ld32(pnx_sp0 + (-12));
        }
    }
L_100d6e3e: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x85cu)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x85cu));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x85cu));
        if (xi_ld32(XI_PTR(unsigned char *, eax)) != 0u)
        {
            if ((xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x840u)) & 0x20u) != 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x840u));
            }
            else
            {
                xi_st32(pnx_sp0 + (-16), (uint32_t)(0x6f6e686fu));
                xi_st32(pnx_sp0 + (-20), (uint32_t)(0xau));
                xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
                *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
                t12 = pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)))) + 0x1ecu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 3u, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), 0xau, 0x6f6e686fu);
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x860u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t12))));
                t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x840u)) | 0x20u;
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x840u), (uint32_t)(t13));
                eax = t13;
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
                loc_c = xi_ld32(pnx_sp0 + (-12));
            }
        }
    }
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t14 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t15 = pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, t14 + 0x6cu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t16 = (*out_edx);
    if ((uint8_t)t15 == 0u)
    {
        eax = t15;
        ebx = xi_ld32(pnx_sp0 + (-12));
    }
    else
    {
        edx = t16;
        ebx = xi_ld32(pnx_sp0 + (-12));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        t17 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        t18 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t17 + 0x414u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
        d19 = xi_fpop(pnx_st, pnx_top);
        XI_GLOBAL(float, 0x10457100u) = (float)((float)d19);
        *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        t20 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t20 + 0x41cu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
        t21 = (*out_edx);
        d22 = xi_fpop(pnx_st, pnx_top);
        XI_GLOBAL(float, 0x104570f8u) = (float)((float)d22);
        *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        t23 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        t24 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t23 + 0x40cu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
        XI_GLOBAL(uint32_t, 0x104574b0u) = (uint32_t)(t24);
        xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
        t25 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)))) + 0x408u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)));
        t26 = (*out_ecx);
        t27 = xi_ld32(XI_PTR(unsigned char *, t25));
        XI_GLOBAL(uint32_t, 0x10457268u) = (uint32_t)(t27);
        XI_GLOBAL(uint8_t, 0x104570fcu) = (uint8_t)(t27 != 0u);
        eax = t27;
    }
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t28 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t29 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t28 + 0x70u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t30 = (*out_edx);
    if ((uint8_t)t29 == 0u)
    {
        eax = t29;
    }
    else
    {
        edx = t30;
        d31 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x744u));
        XI_GLOBAL(float, 0x10457458u) = (float)((float)d31);
        d32 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x744u));
        XI_GLOBAL(float, 0x1045726cu) = (float)((float)d32);
        *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        t33 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        t34 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t33 + 0x2cu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
        XI_GLOBAL(uint8_t, 0x104572b0u) = (uint8_t)(1u);
        t35 = 0x80000000u - (t34 & 0xff000000u) | 0x808080u;
        XI_GLOBAL(uint32_t, 0x104574b4u) = (uint32_t)(t35);
        eax = t34 & 0xff000000u;
    }
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t36 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t36 + 0x74u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t37 = (*out_edx);
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t38 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t39 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t38 + 0x78u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    if ((uint8_t)t39 == 0u)
    {
        esi = xi_ld32(pnx_sp0 + (-8));
    }
    else
    {
        esi = xi_ld32(pnx_sp0 + (-8));
        XI_GLOBAL(uint8_t, 0x104570f0u) = (uint8_t)(1u);
    }
    *out_ebx = ebx;
    *out_esi = esi;
    return;
}
