/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100aadf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_ActorMoveControl_100aadf0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "vec3_add_inplace_10026f20.h"

void XiControlActor_ActorMoveControl(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d10;
    double d11;
    double d15;
    double d16;
    double d4;
    double d5;
    double d6;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    double loc_4_f;
    uint32_t t1;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = CTkInputCtrl_fn_10014cf0(in_eax, 0u, pnx_st, pnx_top, 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    d5 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(self + (280)) - d4);
    d6 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (280)) - d4);
    xi_stf32(self + (280), (float)((float)d6));
    if ((xi_fsw(d6, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d6, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        ecx = t2;
        edx = t3;
        loc_4_f = d5;
        x0 = d4;
        goto L_100aae69;
    }
    eax = xi_fsw(d6, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
    ecx = t2;
    edx = t3;
    x0 = d4;
    if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        loc_4_f = (double)(float)x0;
        goto L_100aaecf;
    }
    eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    loc_4_f = (double)(float)x0;
L_100aae3c: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t7 = (uint32_t)(uintptr_t)((vec3_add_inplace(XI_CAST(uint32_t *, arg1), (uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x120u)), 0u));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    d10 = (double)(float)xi_fr(pnx_fcw, loc_4_f - (double)(XI_GLOBAL(float, 0x1032961cu)));
    d11 = xi_fr(pnx_fcw, loc_4_f - (double)(XI_GLOBAL(float, 0x1032961cu)));
    if ((xi_fsw(d11, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        eax = xi_fsw(d11, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        ecx = t8;
        edx = t9;
        loc_4_f = d10;
        goto L_100aae3c;
    }
    eax = xi_fsw(d11, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    loc_4_f = d10;
    return;
L_100aae69: ;
    if (!(loc_4_f < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_4_f, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = loc_4_f;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_4_f, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = loc_4_f;
        x0 = -x0;
    }
    if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        loc_4_f = (double)(float)x0;
    }
    else
    {
        eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        loc_4_f = (double)(float)x0;
L_100aaea0: ;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
    t12 = (uint32_t)(uintptr_t)((vec3_add_inplace(XI_CAST(uint32_t *, arg1), (uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x120u)), 0u));
        t13 = (*out_ecx);
        t14 = (*out_edx);
        d15 = (double)(float)xi_fr(pnx_fcw, loc_4_f - (double)(XI_GLOBAL(float, 0x1032961cu)));
        d16 = xi_fr(pnx_fcw, loc_4_f - (double)(XI_GLOBAL(float, 0x1032961cu)));
        if ((xi_fsw(d16, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
        {
            eax = xi_fsw(d16, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            ecx = t13;
            edx = t14;
            loc_4_f = d15;
            goto L_100aaea0;
        }
        eax = xi_fsw(d16, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        loc_4_f = d15;
    }
    xi_st8(self + (257), (uint8_t)(0u));
L_100aaecf: ;
    return;
}
