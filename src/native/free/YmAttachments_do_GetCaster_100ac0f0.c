/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ac0f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmAttachments_do_GetCaster_100ac0f0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"

uint32_t YmAttachments_do_GetCaster(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
double d21;
    double d34;
    double d40;
    double d41;
    double d42;
    double d8;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    double loc_4_f;
    double loc_8_f;
    double loc_c_f;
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
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t9;
    if ((xi_ld8(self + (1061)) | xi_ld8(self + (1060)) | xi_ld8(self + (1062))) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (1060));
        edx = (in_edx & 0xffffff00u) | xi_ld8(self + (1062));
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (1060));
        edx = (in_edx & 0xffffff00u) | xi_ld8(self + (1062));
        if ((uint8_t)eax == 0u)
        {
            loc_c_f = (double)xi_ldf32(pnx_sp0 + (-12));
        }
        else
        {
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u), edx, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_edx)));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
            t2 = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
            t3 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t1));
            t4 = (*out_edx);
            *out_eax = xi_ld32(self + (0));
            *out_edx = t4;
            t5 = xi_ld32(self + (0));
    t6 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
            t7 = (*out_edx);
            d8 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t3) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, t6) + (0)));
    t9 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, t9) + (0));
            t10 = xi_ld32(XI_PTR(unsigned char *, t9) + (0));
            t11 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t9));
            t12 = (*out_edx);
            t13 = xi_ld32(XI_PTR(unsigned char *, t11) + (0));
            xi_st32(self + (1028), (uint32_t)(t13));
            eax = t13;
            edx = t12;
            loc_c_f = d8;
        }
        if (xi_ld8(self + (1061)) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (1061));
            loc_8_f = (double)xi_ldf32(pnx_sp0 + (-8));
        }
        else
        {
            pnx_esp = pnx_sp0_src - 0x18u;
    t14 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, t14) + (0));
            t15 = xi_ld32(XI_PTR(unsigned char *, t14) + (0));
            t16 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t15) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t14));
            t17 = (*out_edx);
            *out_eax = xi_ld32(self + (0));
            *out_edx = t17;
            t18 = xi_ld32(self + (0));
    t19 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t18) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
            t20 = (*out_edx);
            d21 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t16) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, t19) + (4)));
    t22 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, t22) + (0));
            t23 = xi_ld32(XI_PTR(unsigned char *, t22) + (0));
            t24 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t23) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t22));
            t25 = (*out_edx);
            t26 = xi_ld32(XI_PTR(unsigned char *, t24) + (4));
            xi_st32(self + (1032), (uint32_t)(t26));
            eax = t26;
            edx = t25;
            loc_8_f = d21;
        }
        if (xi_ld8(self + (1062)) == 0u)
        {
            loc_4_f = (double)xi_ldf32(pnx_sp0 + (-4));
        }
        else
        {
            pnx_esp = pnx_sp0_src - 0x18u;
    t27 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, t27) + (0));
            t28 = xi_ld32(XI_PTR(unsigned char *, t27) + (0));
            t29 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t28) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t27));
            t30 = (*out_edx);
            *out_eax = xi_ld32(self + (0));
            *out_edx = t30;
            t31 = xi_ld32(self + (0));
    t32 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t31) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
            t33 = (*out_edx);
            d34 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t29) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, t32) + (8)));
    t35 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, t35) + (0));
            t36 = xi_ld32(XI_PTR(unsigned char *, t35) + (0));
            t37 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t36) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t35));
            t38 = (*out_edx);
            t39 = xi_ld32(XI_PTR(unsigned char *, t37) + (8));
            xi_st32(self + (1036), (uint32_t)(t39));
            edx = t38;
            loc_4_f = d34;
        }
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x108u);
        ecx = 0x30u;
L_100ac20b: ;
        if (xi_ld8(self + (1060)) == 0u)
        {
            edx = (edx & 0xffffff00u) | xi_ld8(self + (1060));
        }
        else
        {
            edx = (edx & 0xffffff00u) | xi_ld8(self + (1060));
            d40 = xi_fr(pnx_fcw, loc_c_f + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-4)));
            xi_stf32(XI_PTR(unsigned char *, eax) + (-4), (float)((float)d40));
        }
        if (xi_ld8(self + (1061)) == 0u)
        {
            edx = (edx & 0xffffff00u) | xi_ld8(self + (1061));
        }
        else
        {
            edx = (edx & 0xffffff00u) | xi_ld8(self + (1061));
            d41 = xi_fr(pnx_fcw, loc_8_f + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)));
            xi_stf32(XI_PTR(unsigned char *, eax) + (0), (float)((float)d41));
        }
        if (xi_ld8(self + (1062)) == 0u)
        {
            edx = (edx & 0xffffff00u) | xi_ld8(self + (1062));
        }
        else
        {
            edx = (edx & 0xffffff00u) | xi_ld8(self + (1062));
            d42 = xi_fr(pnx_fcw, loc_4_f + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)));
            xi_stf32(XI_PTR(unsigned char *, eax) + (4), (float)((float)d42));
        }
        if (ecx != 1u)
        {
            eax = eax + 0x10u;
            ecx = ecx - 1u;
            goto L_100ac20b;
        }
        eax = eax + 0x10u;
    }
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
