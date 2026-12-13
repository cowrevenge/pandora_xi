/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ae930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqshCurves_102ae930.h"
#include "game_in_file_sqshCurves_shared_step_102aea30.h"
#include "sqMemPoolAlloc_10275da0.h"

void game_in_file_sqshCurves(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d8;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t9;
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (72))) + (0));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (104)) != 0u)
    {
        ecx = t1;
        edx = in_edx;
        edi = xi_ld32(XI_PTR(unsigned char *, arg1) + (68));
        loc_8 = t1;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (104));
        ecx = t1;
        edi = xi_ld32(XI_PTR(unsigned char *, arg1) + (68));
        loc_8 = t1;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edi * 4u;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t2 = sqMemPoolAlloc(0u, 1u, edi * 4u, 0x103bef68u, 0x538u, in_df, eax, ebp, ebx, ecx, edi, edx, esi, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t3 = in_ecx;
        t4 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, arg1) + (104), (uint32_t)(t2));
        ecx = t3;
        edx = t4;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (100)) == 0u)
    {
        *out_eax = edi * 4u;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t5 = sqMemPoolAlloc(0u, 1u, edi * 4u, 0x103bef68u, 0x53au, in_df, eax, ebp, ebx, ecx, edi, edx, esi, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t6 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, arg1) + (100), (uint32_t)(t5));
        if ((int32_t)edi <= 0)
        {
            edx = t6;
            goto L_102ae9a1;
        }
        eax = t5;
        ecx = 0u;
        edx = t6;
L_102ae999: ;
        xi_st32(XI_PTR(unsigned char *, eax + ecx * 4u), (uint32_t)(ecx));
        if ((int32_t)(ecx + 1u) < (int32_t)edi)
        {
            ecx = ecx + 1u;
            goto L_102ae999;
        }
    }
L_102ae9a1: ;
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (104));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (52)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
        ecx = t7;
        loc_4 = t7;
        ebp = xi_ld32(XI_PTR(unsigned char *, eax) + (84));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
        ecx = t7;
        loc_4 = t7;
        ebp = 0u;
    }
    if ((int32_t)edi > 0)
    {
        eax = arg2 * 0xcu + ebp;
        ebx = loc_8 * 0xcu;
        ebp = loc_4;
        esi = 0u;
L_102ae9dd: ;
        d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (0))) * (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (0))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (8))) * (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (8)))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (4))) * (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (4))));
        xi_stf32(XI_PTR(unsigned char *, ebp + esi * 4u), (uint32_t)((float)d8));
        if ((int32_t)(esi + 1u) < (int32_t)edi)
        {
            eax = eax + ebx;
            esi = esi + 1u;
            goto L_102ae9dd;
        }
        eax = eax + ebx;
        ecx = arg3;
        edx = arg4;
    }
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-24)));
    t9 = (game_in_file_sqshCurves_shared_step(ecx, arg1, 0u, edi - 1u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t10 = machine_edx;
    *out_edx = t10;
    return;
}
