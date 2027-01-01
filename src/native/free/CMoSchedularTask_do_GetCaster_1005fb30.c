/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1005fb30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_do_GetCaster_1005fb30.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "fn_10026e90_10026e90.h"

uint32_t CMoSchedularTask_do_GetCaster(unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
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

    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7cu)) == 0u) goto L_1005fb61;
    d1 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u)) - (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xeb0u)));
    t2 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    d3 = (double)(XI_GLOBAL(float, 0x103295d8u));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u), (float)((float)d1));
    if (!(d1 < d3))
    {
        x0 = d1;
        goto L_1005fcdc;
    }
    x0 = d1;
L_1005fb61: ;
    x0 = (double)(XI_GLOBAL(float, 0x1032961cu));
L_1005fb67: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x3f800000u));
    d4 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x90u)) - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x80u))) * x0) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x80u)));
    xi_stf32(pnx_sp0 + (-16), (float)((float)d4));
    d5 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x94u)) - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x84u))) * x0) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x84u)));
    xi_stf32(pnx_sp0 + (-12), (float)((float)d5));
    d6 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x98u)) - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88u))) * x0) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88u)));
    xi_stf32(pnx_sp0 + (-8), (float)((float)d6));
    *out_edx = in_edx;
    t7 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), (*out_edx), (pnx_sp0_src - 0x20u), out_edx);
    t8 = (*out_edx);
    if (t7 == 0u)
    {
        eax = t7;
        edx = t8;
    }
    else
    {
        edx = t8;
        edi = t7;
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7cu)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7cu));
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(edi + 0x44u));
            *out_eax = eax;
            t29 = fn_10026e90(edi + 0x44u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), out_edx);
            d30 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x44u));
            if ((xi_fsw(d30, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d30, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                ebx = edi + 0x44u;
            }
            else
            {
                eax = xi_fsw(d30, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                ebx = edi + 0x44u;
                d31 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                xi_stf32(XI_PTR(unsigned char *, ebx), (float)((float)d31));
            }
            if (!((double)xi_ldf32(XI_PTR(unsigned char *, ebx)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                d32 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                xi_stf32(XI_PTR(unsigned char *, ebx), (float)((float)d32));
            }
            d33 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u));
            if ((xi_fsw(d33, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d33, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d33, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                d34 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                xi_stf32(XI_PTR(unsigned char *, edi + 0x48u), (float)((float)d34));
            }
            d35 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u));
            if (!(d35 < (double)(XI_GLOBAL(float, 0x10329d28u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d35, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d35, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                d36 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                xi_stf32(XI_PTR(unsigned char *, edi + 0x48u), (float)((float)d36));
            }
            d37 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu));
            if ((xi_fsw(d37, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d37, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d37, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                d38 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                xi_stf32(XI_PTR(unsigned char *, edi + 0x4cu), (float)((float)d38));
            }
            d39 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu));
            if (d39 < (double)(XI_GLOBAL(float, 0x10329d28u)))
            {
                d40 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                xi_stf32(XI_PTR(unsigned char *, edi + 0x4cu), (float)((float)d40));
            }
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0x10330684u));
            t41 = xi_ld32(pnx_sp0 + (-16));
            xi_st32(XI_PTR(unsigned char *, edi + 0xe4u), (uint32_t)(t41));
            t42 = xi_ld32(pnx_sp0 + (-12));
            xi_st32(XI_PTR(unsigned char *, edi + 0xe8u), (uint32_t)(t42));
            t43 = xi_ld32(pnx_sp0 + (-8));
            xi_st32(XI_PTR(unsigned char *, edi + 0xecu), (uint32_t)(t43));
            t44 = xi_ld32(pnx_sp0 + (-4));
            xi_st32(XI_PTR(unsigned char *, edi + 0xf0u), (uint32_t)(t44));
            t45 = CYyObject_IsKindOf(XI_CAST(unsigned char *, edi), 0x10330684u, t44, &pnx_callee_eax, out_edx);
            t46 = (*out_edx);
            if ((uint8_t)t45 == 0u)
            {
                eax = t45;
                edx = t46;
            }
            else
            {
                t47 = xi_ld32(pnx_sp0 + (-16));
                xi_st32(XI_PTR(unsigned char *, edi + 0x744u), (uint32_t)(t47));
                t48 = xi_ld32(pnx_sp0 + (-12));
                xi_st32(XI_PTR(unsigned char *, edi + 0x748u), (uint32_t)(t48));
                t49 = xi_ld32(pnx_sp0 + (-8));
                xi_st32(XI_PTR(unsigned char *, edi + 0x74cu), (uint32_t)(t49));
                t50 = xi_ld32(pnx_sp0 + (-4));
                xi_st32(XI_PTR(unsigned char *, edi + 0x750u), (uint32_t)(t50));
                eax = t50;
                edx = t49;
            }
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7cu));
            if (eax != 1u)
            {
                eax = eax - 1u;
            }
            else
            {
                t9 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), (*out_edx), (pnx_sp0_src - 0x20u), out_edx);
                t10 = xi_ld32(pnx_sp0 + (-16));
                xi_st32(XI_PTR(unsigned char *, t9 + 0xe4u), (uint32_t)(t10));
                t11 = xi_ld32(pnx_sp0 + (-12));
                xi_st32(XI_PTR(unsigned char *, t9 + 0xe8u), (uint32_t)(t11));
                t12 = xi_ld32(pnx_sp0 + (-8));
                xi_st32(XI_PTR(unsigned char *, t9 + 0xecu), (uint32_t)(t12));
                xi_st32(XI_PTR(unsigned char *, t9 + 0xf0u), (uint32_t)(0x3f800000u));
                *out_edx = 0x3f800000u;
                t13 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), (*out_edx), (pnx_sp0_src - 0x20u), out_edx);
                t14 = (*out_ecx);
                t15 = (*out_edx);
                xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(t13 + 0x44u));
                *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
                *out_edx = t15;
                t16 = fn_10026e90(t13 + 0x44u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), out_edx);
                t17 = (*out_edx);
                d18 = (double)xi_ldf32(XI_PTR(unsigned char *, t13 + 0x44u));
                if ((xi_fsw(d18, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d18, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                    edx = t17;
                    ebx = t13 + 0x44u;
                    edi = t13;
                }
                else
                {
                    eax = xi_fsw(d18, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                    edx = t17;
                    ebx = t13 + 0x44u;
                    edi = t13;
                    d19 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                    xi_stf32(XI_PTR(unsigned char *, ebx), (float)((float)d19));
                }
                if (!((double)xi_ldf32(XI_PTR(unsigned char *, ebx)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                    d20 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                    xi_stf32(XI_PTR(unsigned char *, ebx), (float)((float)d20));
                }
                d21 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u));
                if ((xi_fsw(d21, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d21, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(d21, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                    d22 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                    xi_stf32(XI_PTR(unsigned char *, edi + 0x48u), (float)((float)d22));
                }
                d23 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u));
                if (!(d23 < (double)(XI_GLOBAL(float, 0x10329d28u))))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d23, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d23, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                    d24 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                    xi_stf32(XI_PTR(unsigned char *, edi + 0x48u), (float)((float)d24));
                }
                d25 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu));
                if ((xi_fsw(d25, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d25, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(d25, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                    d26 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                    xi_stf32(XI_PTR(unsigned char *, edi + 0x4cu), (float)((float)d26));
                }
                d27 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu));
                if (!(d27 < (double)(XI_GLOBAL(float, 0x10329d28u))))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d27, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d27, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                    d28 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                    xi_stf32(XI_PTR(unsigned char *, edi + 0x4cu), (float)((float)d28));
                }
            }
        }
    }
    d51 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u));
    if (!(d51 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d51, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        ebx = xi_ld32(pnx_sp0 + (-24));
        edi = xi_ld32(pnx_sp0 + (-28));
        goto L_1005fe25;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d51, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    ebx = xi_ld32(pnx_sp0 + (-24));
    edi = xi_ld32(pnx_sp0 + (-28));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t52 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t53 = pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, t52 + 0x18u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, 1u);
    t54 = (*out_edx);
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = edi;
    *out_edx = t54;
    return (t53 & 0xffffff00u) | 1u;
L_1005fcdc: ;
    x0 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - xi_fr(pnx_fcw, x0 / (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u))));
    goto L_1005fb67;
L_1005fe25: ;
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = edi;
    *out_edx = edx;
    return eax & 0xffffff00u;
}
