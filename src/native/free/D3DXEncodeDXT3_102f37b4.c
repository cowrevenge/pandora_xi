/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f37b4.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXEncodeDXT3_102f37b4.h"
#include "D3DX_dxtn_fpu_set_truncate_102f22ef.h"
#include "EncodeDXT1_102f2c9b.h"

void D3DXEncodeDXT3(uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[176];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 136;
double d10;
    double d4;
    double d5;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_8;
    double loc_c_f;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t6;
    double x0;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x10u));
    t1 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, t1) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (4), (uint32_t)(0u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
    eax = 0u;
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_edx = 0u;
    xi_st32(pnx_sp0 + (-108), xi_ld32(pnx_sp0 + (-84)));
    (D3DX_dxtn_fpu_set_truncate(XI_CAST(unsigned char *, ecx), pnx_fcw, &pnx_fcw), 0u);
    t2 = in_edx;
    arg_0x4 = (uint32_t)(t2);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg2 + 0xcu));
    ebx = t1;
    loc_8 = arg2 + 0xcu;
L_102f37e2: ;
    t3 = arg_0x4;
    d4 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t3 * 4u - 0x54u)) + (double)xi_ldf32(XI_PTR(unsigned char *, loc_8) + (0)));
    xi_stf32(pnx_sp0 + (-12), (float)((float)d4));
    d5 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t3 * 4u - 0x54u)) + (double)xi_ldf32(XI_PTR(unsigned char *, loc_8) + (0))) * (double)(XI_GLOBAL(uint32_t, 0x1033678cu))) + (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-16), (float)((float)d5));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)xi_fist32(pnx_fcw, d5)));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)xi_fist32(pnx_fcw, d5)));
    t6 = xi_ld32(XI_PTR(unsigned char *, ebx + (t3 >> 3u) * 4u)) >> 4u | (uint32_t)xi_fist32(pnx_fcw, d5) << 0x1cu;
    xi_st32(XI_PTR(unsigned char *, ebx + (t3 >> 3u) * 4u), (uint32_t)(t6));
    if ((int32_t)(uint32_t)xi_fist32(pnx_fcw, d5) >= 0)
    {
        ecx = t3 << 2u;
        loc_c_f = d4;
        x0 = (double)(int32_t)(uint32_t)xi_fist32(pnx_fcw, d5);
    }
    else
    {
        ecx = t3 << 2u;
        loc_c_f = d4;
        x0 = (double)(int32_t)(uint32_t)xi_fist32(pnx_fcw, d5);
        x0 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(uint32_t, 0x10345da4u)));
    }
    if ((arg_0x4 & 3u) == 3u)
    {
        edx = arg_0x4 & 3u;
        x0 = xi_fr(pnx_fcw, loc_c_f - xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(uint32_t, 0x1033976cu))));
    }
    else
    {
        edx = arg_0x4 & 3u;
        x0 = xi_fr(pnx_fcw, loc_c_f - xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(uint32_t, 0x1033976cu))));
        d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10348408u)) * x0) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80)))));
        xi_stf32(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))), (uint32_t)((float)d7));
    }
    if (arg_0x4 >= 0xcu) goto L_102f3895;
    if (edx != 0u)
    {
        d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10348404u)) * x0) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72)))));
        xi_stf32(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72))), (uint32_t)((float)d8));
    }
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10348400u)) * x0) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68)))));
    xi_stf32(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))), (uint32_t)((float)d9));
    if (edx == 3u) goto L_102f3895;
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(uint32_t, 0x1032a9f0u))) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)))));
    xi_stf32(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)((float)d10));
    ecx = ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
L_102f3897: ;
    arg_0x4 = (uint32_t)(arg_0x4 + 1u);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 + 0x10u));
    if (arg_0x4 < 0x10u)
    {
        loc_8 = loc_8 + 0x10u;
        goto L_102f37e2;
    }
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (4), (uint32_t)((XI_GLOBAL(uint32_t, 0x109b262cu))));
    pnx_fcw = arg_0x4;
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(ebx + 8u));
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-96)));
    EncodeDXT1(0u, ebx + 8u, 0u, arg2, in_ebp, ebx, in_ecx, edi, in_edx, in_esi, in_fswx, arg2, ebx, edi, in_esi, 0u, &pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    return;
L_102f3895: ;
    goto L_102f3897;
}
