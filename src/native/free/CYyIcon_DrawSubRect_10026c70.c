/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10026c70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyIcon_DrawSubRect_10026c70.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"

uint32_t CYyIcon_DrawSubRect(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t arg_0x1c, uint32_t arg_0x2c, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
double d12;
    double d15;
    double d18;
    double d24;
    double d4;
    double d5;
    double d6;
    double d7;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t13;
    uint32_t t14;
    uint32_t t16;
    uint32_t t17;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10026c7eu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10026c7e;
    case 0x10026c85u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10026c85;
    case 0x10026c90u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10026c90;
    case 0x10026c97u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10026c97;
    case 0x10026c9au: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10026c9a;
    case 0x10026dd5u: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10026dd5;
    default: break;
    }
E_10026c70:
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = xi_ld32(self + (8));
        edi = in_edi;
        loc_4 = in_esi;
    }
    else
    {
        eax = xi_ld32(self + (8));
E_10026c7e:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (64)) != 0u) goto L_10026c90;
E_10026c85:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (68)) == 0u)
        {
            edi = in_edi;
            loc_4 = in_esi;
            goto L_10026dd5;
        }
L_10026c90: ;
E_10026c90:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (64)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (64));
        }
        else
        {
E_10026c97:
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (68));
        }
E_10026c9a:
        t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t1), 0u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t2 = arg_0x2c;
        t3 = arg_0xc;
        xi_st32(self + (28), (uint32_t)(t2));
        xi_st32(self + (56), (uint32_t)(t2));
        arg_0x2c = xi_as_u32((float)((float)(double)(int32_t)t3));
        d4 = xi_fr(pnx_fcw, (double)(int32_t)t3 - (double)(XI_GLOBAL(float, 0x10329a08u)));
        xi_st32(self + (84), (uint32_t)(t2));
        xi_st32(self + (112), (uint32_t)(t2));
        arg_0xc = (float)((float)(double)(int32_t)arg4);
        d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg6 + (double)arg_0xc) - (double)(XI_GLOBAL(float, 0x10329a08u)));
        d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg5 + (double)xi_as_f32(arg_0x2c)) - (double)(XI_GLOBAL(float, 0x10329a08u)));
        d7 = xi_fr(pnx_fcw, (double)(int32_t)arg4 - (double)(XI_GLOBAL(float, 0x10329a08u)));
        arg_0x2c = xi_as_u32((float)((float)d5));
        t8 = arg_0x2c;
        xi_stf32(self + (12), (float)((float)d4));
        xi_st32(self + (72), (uint32_t)(t8));
        xi_stf32(self + (40), (float)((float)d6));
        xi_stf32(self + (68), (float)((float)d4));
        t9 = xi_ld32(self + (8));
        xi_st32(self + (100), (uint32_t)(t8));
        xi_stf32(self + (96), (float)((float)d6));
        xi_stf32(self + (16), (float)((float)d7));
        xi_stf32(self + (44), (float)((float)d7));
        t10 = xi_ld16(XI_PTR(unsigned char *, t9) + (36));
        t11 = arg_0x1c;
        arg_0x2c = (uint32_t)(t10);
        d12 = xi_fr(pnx_fcw, (double)(int32_t)t11 / (double)(int32_t)arg_0x2c);
        xi_stf32(self + (32), (float)((float)d12));
        t13 = xi_ld16(XI_PTR(unsigned char *, t9) + (38));
        arg_0x2c = (uint32_t)(t13);
        t14 = arg9 + arg_0x1c;
        d15 = xi_fr(pnx_fcw, (double)(int32_t)arg8 / (double)(int32_t)arg_0x2c);
        arg_0x1c = (uint32_t)(t14);
        xi_stf32(self + (36), (float)((float)d15));
        t16 = xi_ld16(XI_PTR(unsigned char *, t9) + (36));
        t17 = arg_0x1c;
        arg_0x1c = (uint32_t)(t16);
        d18 = xi_fr(pnx_fcw, (double)(int32_t)t17 / (double)(int32_t)arg_0x1c);
        arg_0x1c = (uint32_t)(arg8 + arg10);
        xi_stf32(self + (116), (float)((float)d18));
        t19 = xi_ld16(XI_PTR(unsigned char *, t9) + (38));
        t20 = xi_ld32(self + (116));
        t21 = arg_0x1c;
        arg_0x1c = (uint32_t)(t19);
        t22 = xi_ld32(self + (36));
        t23 = xi_ld32(self + (32));
        d24 = xi_fr(pnx_fcw, (double)(int32_t)t21 / (double)(int32_t)arg_0x1c);
        xi_st32(self + (60), (uint32_t)(t20));
        xi_st32(self + (64), (uint32_t)(t22));
        xi_st32(self + (88), (uint32_t)(t23));
        xi_stf32(self + (120), (float)((float)d24));
        t25 = xi_ld32(self + (120));
        xi_st32(self + (92), (uint32_t)(t25));
        t26 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        *out_eax = t26;
        *out_edx = t25;
        pnx_esp = pnx_sp0_src - 0x8u;
        t27 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t26) + (0))) + (304))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t26) + (0))));
        t28 = (*out_edx);
    t29 = (uint32_t)(uintptr_t)(KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 0x1cu, 5u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu), 0u, 0u, edi, (*out_edx), 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx)));
        eax = t29;
        edi = t26;
        loc_4 = 0x144u;
    }
L_10026dd5: ;
E_10026dd5:
    *out_esi = loc_4;
    *out_edi = edi;
    return eax;
}
