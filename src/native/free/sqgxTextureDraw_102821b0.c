/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102821b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxTextureDraw_102821b0.h"
#include "sqgxPixelSize_102838c0.h"
#include "sqgxViewport_10283a30.h"

uint32_t sqgxTextureDraw(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
double d1;
    double d13;
    double d14;
    double d2;
    uint32_t eax = in_eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x102821d7u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102821d7;
    case 0x102821dfu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102821df;
    case 0x102821e9u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102821e9;
    case 0x102821f1u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102821f1;
    case 0x1028221fu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1028221f;
    case 0x10282229u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10282229;
    case 0x1028223fu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; goto E_1028223f;
    case 0x10282254u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; goto E_10282254;
    case 0x1028226bu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_1028226b;
    case 0x1028227au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_1028227a;
    case 0x1028228au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; goto E_1028228a;
    default: break;
    }
E_102821b0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2204), (uint32_t)(arg1));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2208)) != xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2220)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2208));
        ecx = (XI_GLOBAL(uint32_t, 0x1099d200u));
E_102821df:
        edx = eax * 5u;
        ebx = xi_ld32(XI_PTR(unsigned char *, 0x1099d63cu + eax * 0x28u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2208));
        ecx = (XI_GLOBAL(uint32_t, 0x1099d200u));
        edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2220));
E_102821d7:
        ebx = xi_ld32(XI_PTR(unsigned char *, ecx) + (2304));
    }
E_102821e9:
    if ((uint8_t)arg2 == 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg2;
E_1028221f:
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0x3f800000u));
    }
    else
    {
E_102821f1:
        d1 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, ecx) + (728)) / (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, 0x1099d620u + arg1 * 0x28u)));
        xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)d1));
        d2 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, ecx) + (724)) / (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, 0x1099d61cu + arg1 * 0x28u)));
        xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)d2));
        eax = arg1 * 0x28u;
    }
E_10282229:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (sqgxPixelSize(xi_ld32(pnx_sp0 + (-16)), xi_ld32(pnx_sp0 + (-12)), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-12))), pnx_st, pnx_top, 0u), 0u);
    if (arg1 != xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2216)))
    {
E_10282254:
        xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
        if (xi_ld32(XI_PTR(unsigned char *, 0x1099d63cu + arg1 * 0x28u)) != 0u)
        {
            edi = 0x1099d63cu + arg1 * 0x28u;
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, 0x1099d63cu + arg1 * 0x28u));
E_1028226b:
            t7 = 0x1099d63cu + arg1 * 0x28u;
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t7));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
            t8 = xi_ld32(XI_PTR(unsigned char *, 0x1099d638u + arg1 * 0x28u));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(t8));
            pnx_esp = pnx_sp0_src - 0xcu;
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t8) + (0))) + (60))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t8), 0u, (uint32_t)(uintptr_t)(t7));
            edi = t7;
        }
E_1028227a:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(ebx));
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-24), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        t9 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
        t10 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        pnx_esp = pnx_sp0_src - 0xcu;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (124))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)(ebx));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        ecx = t11;
        edx = t12;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1099d200u));
E_1028223f:
        xi_st32(pnx_sp0 + (-12), (uint32_t)(ebx));
        t3 = xi_ld32(XI_PTR(unsigned char *, ecx) + (2300));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t3));
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-20), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
        t4 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (124))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(ebx));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        ecx = t5;
        edx = t6;
    }
E_1028228a:
    d13 = (double)(float)(double)(int32_t)xi_ld32(XI_PTR(unsigned char *, 0x1099d620u + arg1 * 0x28u));
    xi_stf32(pnx_sp0 + (-12), (float)((float)d13));
    d14 = (double)(float)(double)(int32_t)xi_ld32(XI_PTR(unsigned char *, 0x1099d61cu + arg1 * 0x28u));
    xi_stf32(pnx_sp0 + (-16), (float)((float)d14));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (sqgxViewport(0u, 0u, cow_f2bits(d14), cow_f2bits(d13), cow_f2bits(d14), cow_f2bits(d13), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = in_edi;
    return (uint32_t)(eax);
}
