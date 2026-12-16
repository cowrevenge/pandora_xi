/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102aea30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqshCurves_shared_step_102aea30.h"
#include "game_in_file_sqshCurves_shared_step_102aea30.h"

void game_in_file_sqshCurves_shared_step(uint32_t arg3, uint32_t in_fswx, uint32_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d8;
    double d9;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (100));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (104));
    t3 = arg_0x8;
    t4 = arg_0x4;
    arg_0x4 = (uint32_t)(t2);
    if ((int32_t)t3 >= (int32_t)arg3)
    {
        loc_4 = t1;
        goto L_102aeaf2;
    }
    ecx = t3;
    ebp = t1;
    esi = t1;
    edi = t4;
    loc_4 = t1;
L_102aea59: ;
    t5 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + esi));
    arg_0x8 = (uint32_t)(t5);
    t6 = xi_ld32(XI_PTR(unsigned char *, esi + (uint32_t)((int32_t)(arg3 + ecx - (uint32_t)((int32_t)(arg3 + ecx) >> 0x1fu)) >> 1u) * 4u));
    xi_st32(XI_PTR(unsigned char *, ecx * 4u + esi), (uint32_t)(t6));
    t7 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, esi + (uint32_t)((int32_t)(arg3 + ecx - (uint32_t)((int32_t)(arg3 + ecx) >> 0x1fu)) >> 1u) * 4u), (uint32_t)(t7));
    if ((int32_t)(ecx + 1u) > (int32_t)arg3)
    {
        esi = ecx;
    }
    else
    {
        edx = ecx + 1u;
        esi = ecx;
L_102aea86: ;
        d8 = (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4 + xi_ld32(XI_PTR(unsigned char *, ebp + edx * 4u)) * 4u));
        d9 = (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4 + xi_ld32(XI_PTR(unsigned char *, ebp + ecx * 4u)) * 4u));
        if ((xi_fsw(d8, d9, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
        {
            t10 = xi_ld32(XI_PTR(unsigned char *, edx * 4u + xi_ld32(XI_PTR(unsigned char *, edi) + (100))));
            t11 = xi_ld32(XI_PTR(unsigned char *, edi) + (100));
            t12 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, edi) + (100)) + 4u));
            xi_st32(XI_PTR(unsigned char *, esi * 4u + t11 + 4u), (uint32_t)(t10));
            xi_st32(XI_PTR(unsigned char *, edx * 4u + t11), (uint32_t)(t12));
            esi = esi + 1u;
        }
        if ((int32_t)(edx + 1u) <= (int32_t)arg3)
        {
            edx = edx + 1u;
            goto L_102aea82;
        }
    }
    t13 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, edi) + (100))));
    t14 = xi_ld32(XI_PTR(unsigned char *, edi) + (100));
    t15 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + xi_ld32(XI_PTR(unsigned char *, edi) + (100))));
    xi_st32(XI_PTR(unsigned char *, ecx * 4u + t14), (uint32_t)(t13));
    xi_st32(XI_PTR(unsigned char *, esi * 4u + t14), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    (game_in_file_sqshCurves_shared_step(ecx, edi, ecx, esi - 1u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t16 = xi_ld32(XI_PTR(unsigned char *, edi) + (100));
    t17 = xi_ld32(XI_PTR(unsigned char *, edi) + (104));
    arg_0x4 = (uint32_t)(t17);
    if ((int32_t)(esi + 1u) < (int32_t)arg3)
    {
        ecx = esi + 1u;
        ebp = t16;
        esi = t16;
        loc_4 = t16;
        goto L_102aea59;
    }
    loc_4 = t16;
L_102aeaf2: ;
    return;
L_102aea82: ;
    ebp = loc_4;
    goto L_102aea86;
}
