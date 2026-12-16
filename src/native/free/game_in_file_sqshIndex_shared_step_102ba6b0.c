/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ba6b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqshIndex_shared_step_102ba6b0.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "game_in_file_sqshIndex_shared_step_step_sqshUtil_WeldVertices_shared_step_102ba7c0.h"

void game_in_file_sqshIndex_shared_step(unsigned char *self, uint32_t arg4, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[136];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 96;
double d1;
    double d11;
    double d13;
    double d2;
    double d7;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t10;
    uint32_t t12;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;
    double x0;
    double x1;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    d1 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x8) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (52)));
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (16));
    t3 = arg_0x4;
    arg_0x8 = xi_as_u32((float)((float)d1));
    if ((xi_fsw(d1, d2, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d1, d2, (*pnx_top), 1u, in_fswx) & 0x4100u;
        ebp = t3;
        x0 = d1;
        x1 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    }
    else
    {
        eax = xi_fsw(d1, d2, (*pnx_top), 1u, in_fswx) & 0x4100u;
        ebp = t3;
        x0 = d1;
        x1 = xi_fr(pnx_fcw, x0 / (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (16)));
    }
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_fpush(pnx_st, pnx_top, x1);
    xi_st32(pnx_sp0 + (-68), xi_ld32(pnx_sp0 + (-24)));
    t4 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t5 = in_ecx;
    t6 = machine_edx;
    d7 = (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (20));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t4));
    if ((xi_fsw(x0, d7, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, d7, (*pnx_top), 1u, in_fswx) & 0x4100u;
        ecx = t5;
        edx = t6;
        loc_4 = t4;
        x1 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    }
    else
    {
        eax = xi_fsw(x0, d7, (*pnx_top), 1u, in_fswx) & 0x4100u;
        ecx = t5;
        edx = t6;
        loc_4 = t4;
        x1 = xi_fr(pnx_fcw, x0 / (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (20)));
    }
    *out_ecx = ecx;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x1);
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t8 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t9 = in_ecx;
    t10 = machine_edx;
    d11 = (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (24));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t8));
    if ((xi_fsw(x0, d11, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, d11, (*pnx_top), 1u, in_fswx) & 0x4100u;
        ecx = t9;
        edx = t10;
        loc_8 = t8;
        x1 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    }
    else
    {
        eax = xi_fsw(x0, d11, (*pnx_top), 1u, in_fswx) & 0x4100u;
        ecx = t9;
        edx = t10;
        loc_8 = t8;
        x1 = xi_fr(pnx_fcw, x0 / (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (24)));
    }
    xi_fpush(pnx_st, pnx_top, x1);
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t12 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    d13 = (XI_GLOBAL(uint32_t, 0x1032a108u));
    arg_0x4 = (uint32_t)(t12);
    if ((xi_fsw(x0, d13, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        eax = xi_fsw(x0, d13, (*pnx_top), 0u, in_fswx) & 0x4100u;
        if (arg_0xc != 0u)
        {
            t14 = xi_ld32(pnx_sp0 + (-4)) + 1u;
            xi_st32(pnx_sp0 + (-4), (uint32_t)(t14));
            t15 = xi_ld32(pnx_sp0 + (-8)) + 1u;
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t15));
            t16 = arg_0x4 + 1u;
            arg_0x4 = (uint32_t)(t16);
            loc_4 = t14;
            loc_8 = t15;
        }
    }
    arg_0xc = (uint32_t)(1u);
    xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(0u));
    ebx = 0u;
L_102ba772: ;
    edi = 0u;
L_102ba774: ;
    esi = 0u;
L_102ba776: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    t17 = arg_0x8;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t17));
    t18 = arg_0x4;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t18));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(loc_8));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(loc_4));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    (game_in_file_sqshIndex_shared_step_step_sqshUtil_WeldVertices_shared_step(0u, ebp, ebx, edi, esi, loc_4, loc_8, t18, t17, (uint32_t)(uintptr_t)(pnx_sp0 + (12)), arg4, ebp, ebx, edi, esi, ebp, ebx, edi, esi, loc_4, loc_8, t18, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi), 0u);
    if ((int32_t)(esi + 1u) < 15)
    {
        esi = esi + 1u;
        goto L_102ba776;
    }
    if ((int32_t)(edi + 1u) < 15)
    {
        edi = edi + 1u;
        goto L_102ba774;
    }
    if ((int32_t)(ebx + 1u) < 15)
    {
        ebx = ebx + 1u;
        goto L_102ba772;
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = xi_ld32(pnx_sp0 + (-16));
    return;
}
