/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024fc30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_AdvanceTimers_1024fc30.h"
#include "StChannel_SetValue9C_102511d0.h"
#include "StModelItem_SetVec78_10252b70.h"

void StAvatar_AdvanceTimers(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_esi = in_esi;
    double d1;
    double d11;
    double d12;
    double d13;
    double d17;
    double d18;
    double d2;
    double d23;
    double d24;
    double d26;
    double d28;
    double d29;
    double d3;
    double d30;
    double d32;
    double d33;
    double d34;
    double d38;
    double d39;
    double d5;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    double loc_4_f;
    uint32_t t10;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t19;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t25;
    uint32_t t27;
    uint32_t t31;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t6;

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 4u)) < 2)
    {
        ebx = in_ebx;
        ebp = in_ebp;
        edi = in_edi;
    }
    else
    {
        esi = arg_0x4;
        d1 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * (double)(XI_GLOBAL(float, 0x1033cd68u)));
        xi_stf32(pnx_sp0 + (-4), (float)((float)d1));
        d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * (double)(XI_GLOBAL(float, 0x1033cd68u))) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x5cu))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x58u)));
        arg_0x4 = xi_as_u32((float)((float)d2));
        d3 = (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x5cu));
        t4 = arg_0x4;
        d5 = (double)(XI_GLOBAL(float, 0x103295d8u));
        xi_st32(XI_PTR(unsigned char *, esi + 0x58u), (uint32_t)(t4));
        if (d3 != d5)
        {
            eax = (t4 & 0xffff0000u) | (uint16_t)xi_fsw(d3, d5, (*pnx_top), 0u, in_fswx);
            loc_4_f = d1;
            goto L_1024fc77;
        }
        loc_4_f = d1;
        t6 = xi_ld32(XI_PTR(unsigned char *, esi + 0x54u));
        xi_st32(XI_PTR(unsigned char *, esi + 0x58u), (uint32_t)(t6));
L_1024fccc: ;
        t15 = (xi_ld32(XI_PTR(unsigned char *, esi)) & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, esi)) & 0xfbu);
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(t15));
        eax = t15;
L_1024fcd2: ;
        xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
        t16 = xi_ld32(XI_PTR(unsigned char *, esi + 0x58u));
        d17 = (double)(XI_GLOBAL(float, 0x1032961cu));
        arg_0x4 = t16;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t16));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(esi + 0xccu));
        d18 = xi_fr(pnx_fcw, d17 / (double)xi_as_f32(arg_0x4));
        arg_0x8 = xi_as_u32((float)((float)d18));
        *out_edx = t16;
        StModelItem_SetVec78(XI_CAST(unsigned char *, (*out_ecx)), esi + 0xccu, t16, (*out_edx), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx);
        t19 = (*out_edx);
        edx = t19;
        ebx = esi + 0xccu;
        ebp = 4u;
        edi = esi + 0x1d8u;
L_1024fd07: ;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, edi)) < 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi));
            if (eax == xi_ld32(XI_PTR(unsigned char *, ebx + 8u)))
            {
                t20 = arg_0x8;
                xi_st32(pnx_sp0 + (-24), (uint32_t)(t20));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(edi - 8u));
                *out_eax = t20;
                *out_edx = edx;
                { xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); t21 = StChannel_SetValue9C(0u, XI_CAST(unsigned char *, edi - 8u), (*out_eax), reg_esi, reg_esi, (pnx_sp0_src - 0x20u), edi - 8u, xi_as_f32(t20), &pnx_callee_esi); }
                t22 = (*out_edx);
                eax = t21;
                edx = t22;
            }
        }
        if (ebp != 1u)
        {
            ebp = ebp - 1u;
            edi = edi + 0x1cu;
            goto L_1024fd07;
        }
        d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-4)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x68u))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x64u)));
        arg_0x8 = xi_as_u32((float)((float)d23));
        d24 = (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x68u));
        t25 = arg_0x8;
        d26 = (double)(XI_GLOBAL(float, 0x103295d8u));
        xi_st32(XI_PTR(unsigned char *, esi + 0x64u), (uint32_t)(t25));
        if (d24 != d26)
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d24, d26, (*pnx_top), 0u, in_fswx);
            edx = t25;
            goto L_1024fd56;
        }
        edx = t25;
        t27 = xi_ld32(XI_PTR(unsigned char *, esi + 0x60u));
        xi_st32(XI_PTR(unsigned char *, esi + 0x64u), (uint32_t)(t27));
L_1024fdab: ;
        t36 = (xi_ld32(XI_PTR(unsigned char *, esi)) & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, esi)) & 0xfbu);
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(t36));
L_1024fdb1: ;
        t37 = xi_ld32(XI_PTR(unsigned char *, esi + 0x64u));
        d38 = (double)(XI_GLOBAL(float, 0x1032961cu));
        arg_0x4 = t37;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t37));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(esi + 0xa8u));
        d39 = xi_fr(pnx_fcw, d38 / (double)xi_as_f32(arg_0x4));
        arg_0x8 = xi_as_u32((float)((float)d39));
        *out_ecx = t37;
        StModelItem_SetVec78(XI_CAST(unsigned char *, (*out_ecx)), esi + 0xa8u, t37, (*out_edx), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx);
        t40 = (*out_ecx);
        ecx = t40;
        ebx = 4u;
        ebp = arg_0x8;
        edi = esi + 0xa8u;
        esi = esi + 0x168u;
L_1024fde7: ;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi)) >= 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi));
            if (eax == xi_ld32(XI_PTR(unsigned char *, edi + 8u)))
            {
                xi_st32(pnx_sp0 + (-24), (uint32_t)(ebp));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(esi - 8u));
                { xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); StChannel_SetValue9C(0u, XI_CAST(unsigned char *, ecx), (*out_eax), reg_esi, reg_esi, (pnx_sp0_src - 0x20u), esi - 8u, xi_as_f32(ebp), &pnx_callee_esi); }
                t41 = (*out_ecx);
                ecx = t41;
            }
        }
        if (ebx != 1u)
        {
            ebx = ebx - 1u;
            esi = esi + 0x1cu;
            goto L_1024fde7;
        }
        ebx = xi_ld32(pnx_sp0 + (-12));
        ebp = xi_ld32(pnx_sp0 + (-16));
        edi = xi_ld32(pnx_sp0 + (-20));
    }
    *out_ebx = ebx;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
L_1024fc77: ;
    d7 = (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x5cu));
    if (!(d7 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d7, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_1024fc9d;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d7, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    d8 = (double)xi_as_f32(arg_0x4);
    d9 = (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x54u));
    if (!(d8 <= d9))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d8, d9, (*pnx_top), 0u, in_fswx);
        goto L_1024fc9d;
    }
    t10 = xi_ld32(XI_PTR(unsigned char *, esi + 0x54u));
    xi_st32(XI_PTR(unsigned char *, esi + 0x58u), (uint32_t)(t10));
L_1024fcc5: ;
    xi_st32(XI_PTR(unsigned char *, esi + 0x5cu), (uint32_t)(0u));
    goto L_1024fccc;
L_1024fc9d: ;
    d11 = (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x5cu));
    if ((xi_fsw(d11, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d11, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_1024fcd2;
    }
    eax = xi_fsw(d11, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    d12 = (double)xi_as_f32(arg_0x4);
    d13 = (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x54u));
    if ((xi_fsw(d12, d13, (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d12, d13, (*pnx_top), 0u, in_fswx) & 0x100u;
        goto L_1024fcd2;
    }
    t14 = xi_ld32(XI_PTR(unsigned char *, esi + 0x54u));
    xi_st32(XI_PTR(unsigned char *, esi + 0x58u), (uint32_t)(t14));
    goto L_1024fcc5;
L_1024fd56: ;
    d28 = (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x68u));
    if (!(d28 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d28, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_1024fd7c;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d28, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    d29 = (double)xi_as_f32(arg_0x8);
    d30 = (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x60u));
    if (!(d29 <= d30))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d29, d30, (*pnx_top), 0u, in_fswx);
        goto L_1024fd7c;
    }
    t31 = xi_ld32(XI_PTR(unsigned char *, esi + 0x60u));
    xi_st32(XI_PTR(unsigned char *, esi + 0x64u), (uint32_t)(t31));
L_1024fda4: ;
    xi_st32(XI_PTR(unsigned char *, esi + 0x68u), (uint32_t)(0u));
    goto L_1024fdab;
L_1024fd7c: ;
    d32 = (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x68u));
    if ((xi_fsw(d32, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u) goto L_1024fdb1;
    eax = xi_fsw(d32, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    d33 = (double)xi_as_f32(arg_0x8);
    d34 = (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x60u));
    if ((xi_fsw(d33, d34, (*pnx_top), 0u, in_fswx) & 0x100u) != 0u) goto L_1024fdb1;
    t35 = xi_ld32(XI_PTR(unsigned char *, esi + 0x60u));
    xi_st32(XI_PTR(unsigned char *, esi + 0x64u), (uint32_t)(t35));
    edx = t35;
    goto L_1024fda4;
    return;
}
