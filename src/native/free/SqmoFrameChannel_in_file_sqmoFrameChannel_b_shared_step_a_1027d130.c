/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027d130.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step_a_1027d130.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step_a(uint32_t pnx_entry, uint32_t arg4, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_eax, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
double d1;
    double d2;
    double d3;
    double d6;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    double x0;
    ;
    switch (pnx_entry)
    {
    case 0x1027d14bu: eax = machine_eax; ecx = in_ecx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1027d14b;
    case 0x1027d151u: eax = machine_eax; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1027d151;
    case 0x1027d164u: eax = machine_eax; ecx = in_ecx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1027d164;
    case 0x1027d16du: eax = machine_eax; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1027d16d;
    case 0x1027d187u: eax = machine_eax; ecx = in_ecx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1027d187;
    case 0x1027d1aeu: eax = machine_eax; ecx = in_ecx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1027d1ae;
    case 0x1027d1b7u: eax = machine_eax; ecx = in_ecx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1027d1b7;
    case 0x1027d1bcu: eax = machine_eax; ecx = in_ecx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1027d1bc;
    case 0x1027d1c9u: eax = machine_eax; ecx = in_ecx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1027d1c9;
    case 0x1027d1cdu: eax = machine_eax; ecx = in_ecx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1027d1cd;
    case 0x1027d1d3u: eax = machine_eax; ecx = in_ecx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1027d1d3;
    case 0x1027d1d9u: eax = machine_eax; ecx = in_ecx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1027d1d9;
    case 0x1027d1e0u: eax = machine_eax; ecx = in_ecx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1027d1e0;
    case 0x1027d1e2u: eax = machine_eax; ecx = in_ecx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1027d1e2;
    default: break;
    }
E_1027d130:
    d1 = (double)xi_as_f32(arg_0x4);
    d2 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    xi_st8(XI_PTR(unsigned char *, arg3) + (0), (uint8_t)(0u));
    if (!(d1 <= d2))
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, d2, (*pnx_top), 0u, in_fswx);
        goto L_1027d151;
    }
E_1027d14b:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_1027d151: ;
E_1027d151:
    d3 = (double)xi_as_f32(arg_0x4);
    if ((xi_fsw(d3, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d3, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x100u;
        goto L_1027d16d;
    }
E_1027d164:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return arg_0x8 - 1u;
L_1027d16d: ;
E_1027d16d:
    t4 = arg_0x8 - 1u;
    t5 = arg_0x8;
    arg_0x8 = (uint32_t)(t4);
    d6 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * (double)xi_as_f32(arg_0x4));
    xi_fpush(pnx_st, pnx_top, d6);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t7 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    eax = t7;
    esi = t5;
    edi = t4;
    x0 = d6;
E_1027d187:
    arg_0x4 = (uint32_t)(eax);
    d8 = xi_fr(pnx_fcw, x0 - (double)(int32_t)arg_0x4);
    xi_stf32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)((float)d8));
    d9 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - d8);
    if (!(d9 < (XI_GLOBAL(uint32_t, 0x10340b40u))))
    {
        ecx = eax;
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d9, (XI_GLOBAL(uint32_t, 0x10340b40u)), (*pnx_top), 1u, in_fswx);
        x0 = d8;
        goto L_1027d1bc;
    }
    ecx = eax;
    x0 = d8;
E_1027d1ae:
    if (ecx + 1u != esi)
    {
        eax = ecx + 1u;
        goto L_1027d1e2;
    }
    eax = ecx + 1u;
E_1027d1b7:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax - 1u;
L_1027d1bc: ;
E_1027d1bc:
    if (!(x0 < (XI_GLOBAL(uint32_t, 0x10340b40u)))) goto L_1027d1d3;
E_1027d1c9:
    if ((int32_t)ecx < (int32_t)esi) goto L_1027d1e0;
E_1027d1cd:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return edi;
L_1027d1d3: ;
E_1027d1d3:
    if ((int32_t)ecx >= (int32_t)edi)
    {
        eax = ecx;
        goto L_1027d1e2;
    }
    eax = ecx;
E_1027d1d9:
    xi_st8(XI_PTR(unsigned char *, arg3) + (0), (uint8_t)(0xffu));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_1027d1e0: ;
E_1027d1e0:
    eax = ecx;
L_1027d1e2: ;
E_1027d1e2:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
    return eax;
}
