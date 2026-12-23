/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10026ad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "status_icon_draw_10026ad0.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"

void status_icon_draw(unsigned char *self, uint32_t arg4, uint32_t arg2, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t arg_0x4, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d11;
    double d12;
    double d13;
    double d14;
    double d16;
    double d23;
    double d5;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t15;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = xi_ld32(self + (8));
    }
    else
    {
        eax = xi_ld32(self + (8));
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (64)) != 0u) goto L_10026af3;
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (68)) == 0u) goto L_10026c67;
L_10026af3: ;
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (64)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (64));
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (68));
        }
        t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        *out_eax = t1;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
        t2 = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t3 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t1), 0u, (uint32_t)(uintptr_t)(ecx));
        t4 = (*out_edx);
        d5 = (double)arg_0xc;
        if (d5 != (double)(XI_GLOBAL(float, 0x1032961cu)))
        {
            edx = t4;
            t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            pnx_esp = pnx_sp0_src - 0xcu;
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t6) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (0))), (uint32_t)(uintptr_t)(t6), 0u, 0x11u, 2u);
            t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t7) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (0))), (uint32_t)(uintptr_t)(t7), 0u, 0x10u, 2u);
            t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t8) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (0))), (uint32_t)(uintptr_t)(t8), 0x18u, 0x60u);
        }
        t9 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (36));
        t10 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (38));
        d11 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)t9 * (double)arg_0xc);
        d12 = xi_fr(pnx_fcw, (double)(int32_t)arg2 - (double)(XI_GLOBAL(float, 0x10329a08u)));
        d13 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 - (double)(XI_GLOBAL(float, 0x10329a08u)));
        d14 = xi_fr(pnx_fcw, (double)(int32_t)t10 * (double)arg_0xc);
        arg_0x4 = xi_as_u32((float)((float)d12));
        t15 = arg_0x4;
        xi_stf32(self + (12), (float)((float)d13));
        xi_st32(self + (16), (uint32_t)(t15));
        xi_st32(self + (44), (uint32_t)(t15));
        xi_st32(self + (28), (uint32_t)(arg4));
        xi_st32(self + (56), (uint32_t)(arg4));
        xi_stf32(self + (40), (float)((float)xi_fr(pnx_fcw, d11 + d13)));
        xi_stf32(self + (68), (float)((float)d13));
        xi_st32(self + (84), (uint32_t)(arg4));
        xi_st32(self + (112), (uint32_t)(arg4));
        xi_stf32(self + (96), (float)((float)xi_fr(pnx_fcw, d11 + d13)));
        d16 = xi_fr(pnx_fcw, d14 + (double)arg_0x4);
        xi_stf32(self + (72), (float)((float)d16));
        xi_stf32(self + (100), (float)((float)d16));
        t17 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        *out_eax = t17;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t17) + (0));
        t18 = xi_ld32(XI_PTR(unsigned char *, t17) + (0));
        pnx_esp = pnx_sp0_src - 0xcu;
        t19 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t18) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1045666cu))), (uint32_t)(uintptr_t)(t17), 0x144u);
        t20 = (*out_edx);
        *out_edx = t20;
    t21 = (uint32_t)(uintptr_t)(KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 5u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu), 0x1cu, 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx)));
        t22 = (*out_edx);
        d23 = (double)arg_0xc;
        if (d23 == (double)(XI_GLOBAL(float, 0x1032961cu)))
        {
            eax = (t21 & 0xffff0000u) | (uint16_t)xi_fsw(d23, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            edx = t22;
            t24 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            pnx_esp = pnx_sp0_src - 0x10u;
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t24) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t24) + (0))), (uint32_t)(uintptr_t)(t24), 0u, 0x11u, 2u);
            t25 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t25) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t25) + (0))), (uint32_t)(uintptr_t)(t25), 0u, 0x10u, 1u);
            t26 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            *out_eax = t26;
            t27 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t26) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t26) + (0))), (uint32_t)(uintptr_t)(t26), 0x18u, 0u);
            eax = t27;
        }
    }
L_10026c67: ;
    return;
}
