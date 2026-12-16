/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1005fb30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_do_GetCaster_1005fb30.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "fn_10026e90_10026e90.h"

uint32_t CMoSchedularTask_do_GetCaster(unsigned char *self, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
double d1;
    double d18;
    double d19;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d28;
    double d3;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    double d4;
    double d40;
    double d5;
    double d51;
    double d6;
    uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t29;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t50;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    if (xi_ld32(self + (124)) == 0u) goto L_1005fb61;
    d1 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (116)) - (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3760)));
    t2 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    d3 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    xi_stf32(self + (116), (float)((float)d1));
    if (!(d1 < d3))
    {
        x0 = d1;
        goto L_1005fcdc;
    }
    x0 = d1;
L_1005fb61: ;
    x0 = (double)(XI_GLOBAL(uint32_t, 0x1032961cu));
L_1005fb67: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x3f800000u));
    d4 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (144)) - (double)xi_ldf32(self + (128))) * x0) + (double)xi_ldf32(self + (128)));
    xi_stf32(pnx_sp0 + (-16), (float)((float)d4));
    d5 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (148)) - (double)xi_ldf32(self + (132))) * x0) + (double)xi_ldf32(self + (132)));
    xi_stf32(pnx_sp0 + (-12), (float)((float)d5));
    d6 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (152)) - (double)xi_ldf32(self + (136))) * x0) + (double)xi_ldf32(self + (136)));
    xi_stf32(pnx_sp0 + (-8), (float)((float)d6));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-28)));
    t7 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, edx, &pnx_callee_edx));
    t8 = machine_edx;
    if (t7 == 0u)
    {
        eax = t7;
        edx = t8;
    }
    else
    {
        edx = t8;
        edi = t7;
        if (xi_ld32(self + (124)) == 0u)
        {
            eax = xi_ld32(self + (124));
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(edi + 0x44u));
            *out_eax = eax;
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
            t29 = (fn_10026e90(edi + 0x44u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), &pnx_callee_edx), 0u);
            d30 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (68));
            if ((xi_fsw(d30, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d30, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                ebx = edi + 0x44u;
            }
            else
            {
                eax = xi_fsw(d30, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                ebx = edi + 0x44u;
                d31 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (0)) - (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
                xi_stf32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)((float)d31));
            }
            if (!((double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (0)) < (double)(XI_GLOBAL(uint32_t, 0x10329d28u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (0)), (double)(XI_GLOBAL(uint32_t, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (0)), (double)(XI_GLOBAL(uint32_t, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                d32 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (0)) + (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
                xi_stf32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)((float)d32));
            }
            d33 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (72));
            if ((xi_fsw(d33, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d33, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d33, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                d34 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (72)) - (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
                xi_stf32(XI_PTR(unsigned char *, edi) + (72), (uint32_t)((float)d34));
            }
            d35 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (72));
            if (!(d35 < (double)(XI_GLOBAL(uint32_t, 0x10329d28u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d35, (double)(XI_GLOBAL(uint32_t, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d35, (double)(XI_GLOBAL(uint32_t, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                d36 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (72)) + (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
                xi_stf32(XI_PTR(unsigned char *, edi) + (72), (uint32_t)((float)d36));
            }
            d37 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (76));
            if ((xi_fsw(d37, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d37, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d37, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                d38 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (76)) - (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
                xi_stf32(XI_PTR(unsigned char *, edi) + (76), (uint32_t)((float)d38));
            }
            d39 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (76));
            if (d39 < (double)(XI_GLOBAL(uint32_t, 0x10329d28u)))
            {
                d40 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (76)) + (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
                xi_stf32(XI_PTR(unsigned char *, edi) + (76), (uint32_t)((float)d40));
            }
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0x10330684u));
            t41 = xi_ld32(pnx_sp0 + (-16));
            xi_st32(XI_PTR(unsigned char *, edi) + (228), (uint32_t)(t41));
            t42 = xi_ld32(pnx_sp0 + (-12));
            xi_st32(XI_PTR(unsigned char *, edi) + (232), (uint32_t)(t42));
            t43 = xi_ld32(pnx_sp0 + (-8));
            xi_st32(XI_PTR(unsigned char *, edi) + (236), (uint32_t)(t43));
            t44 = xi_ld32(pnx_sp0 + (-4));
            xi_st32(XI_PTR(unsigned char *, edi) + (240), (uint32_t)(t44));
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
            t45 = CYyObject_IsKindOf(XI_CAST(unsigned char *, edi), 0x10330684u, t44, t44, &pnx_callee_eax, &pnx_callee_edx);
            t46 = machine_edx;
            if ((uint8_t)t45 == 0u)
            {
                eax = t45;
                edx = t46;
            }
            else
            {
                t47 = xi_ld32(pnx_sp0 + (-16));
                xi_st32(XI_PTR(unsigned char *, edi) + (1860), (uint32_t)(t47));
                t48 = xi_ld32(pnx_sp0 + (-12));
                xi_st32(XI_PTR(unsigned char *, edi) + (1864), (uint32_t)(t48));
                t49 = xi_ld32(pnx_sp0 + (-8));
                xi_st32(XI_PTR(unsigned char *, edi) + (1868), (uint32_t)(t49));
                t50 = xi_ld32(pnx_sp0 + (-4));
                xi_st32(XI_PTR(unsigned char *, edi) + (1872), (uint32_t)(t50));
                eax = t50;
                edx = t49;
            }
        }
        else
        {
            eax = xi_ld32(self + (124));
            if (eax != 1u)
            {
                eax = eax - 1u;
            }
            else
            {
                xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t9 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, edx, &pnx_callee_edx));
                t10 = xi_ld32(pnx_sp0 + (-16));
                xi_st32(XI_PTR(unsigned char *, t9) + (228), (uint32_t)(t10));
                t11 = xi_ld32(pnx_sp0 + (-12));
                xi_st32(XI_PTR(unsigned char *, t9) + (232), (uint32_t)(t11));
                t12 = xi_ld32(pnx_sp0 + (-8));
                xi_st32(XI_PTR(unsigned char *, t9) + (236), (uint32_t)(t12));
                xi_st32(XI_PTR(unsigned char *, t9) + (240), (uint32_t)(0x3f800000u));
                *out_edx = 0x3f800000u;
    t13 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, edx, &pnx_callee_edx));
                t14 = in_ecx;
                t15 = machine_edx;
                xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(t13 + 0x44u));
                *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
                *out_edx = t15;
                t16 = (fn_10026e90(t13 + 0x44u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), &pnx_callee_edx), 0u);
                t17 = machine_edx;
                d18 = (double)xi_ldf32(XI_PTR(unsigned char *, t13) + (68));
                if ((xi_fsw(d18, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d18, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                    edx = t17;
                    ebx = t13 + 0x44u;
                    edi = t13;
                }
                else
                {
                    eax = xi_fsw(d18, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                    edx = t17;
                    ebx = t13 + 0x44u;
                    edi = t13;
                    d19 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (0)) - (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
                    xi_stf32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)((float)d19));
                }
                if (!((double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (0)) < (double)(XI_GLOBAL(uint32_t, 0x10329d28u))))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (0)), (double)(XI_GLOBAL(uint32_t, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (0)), (double)(XI_GLOBAL(uint32_t, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                    d20 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (0)) + (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
                    xi_stf32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)((float)d20));
                }
                d21 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (72));
                if ((xi_fsw(d21, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d21, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(d21, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                    d22 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (72)) - (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
                    xi_stf32(XI_PTR(unsigned char *, edi) + (72), (uint32_t)((float)d22));
                }
                d23 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (72));
                if (!(d23 < (double)(XI_GLOBAL(uint32_t, 0x10329d28u))))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d23, (double)(XI_GLOBAL(uint32_t, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d23, (double)(XI_GLOBAL(uint32_t, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                    d24 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (72)) + (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
                    xi_stf32(XI_PTR(unsigned char *, edi) + (72), (uint32_t)((float)d24));
                }
                d25 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (76));
                if ((xi_fsw(d25, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d25, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(d25, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                    d26 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (76)) - (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
                    xi_stf32(XI_PTR(unsigned char *, edi) + (76), (uint32_t)((float)d26));
                }
                d27 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (76));
                if (!(d27 < (double)(XI_GLOBAL(uint32_t, 0x10329d28u))))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d27, (double)(XI_GLOBAL(uint32_t, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d27, (double)(XI_GLOBAL(uint32_t, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                    d28 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (76)) + (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
                    xi_stf32(XI_PTR(unsigned char *, edi) + (76), (uint32_t)((float)d28));
                }
            }
        }
    }
    d51 = (double)xi_ldf32(self + (116));
    if (!(d51 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d51, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        ebx = xi_ld32(pnx_sp0 + (-24));
        edi = xi_ld32(pnx_sp0 + (-28));
        goto L_1005fe25;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d51, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    ebx = xi_ld32(pnx_sp0 + (-24));
    edi = xi_ld32(pnx_sp0 + (-28));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t52 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-20)));
    t53 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t52) + (24))))((uint32_t)(uintptr_t)(self), 1u));
    t54 = machine_edx;
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = edi;
    *out_edx = t54;
    return (t53 & 0xffffff00u) | 1u;
L_1005fcdc: ;
    x0 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - xi_fr(pnx_fcw, x0 / (double)xi_ldf32(self + (120))));
    goto L_1005fb67;
L_1005fe25: ;
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = edi;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
