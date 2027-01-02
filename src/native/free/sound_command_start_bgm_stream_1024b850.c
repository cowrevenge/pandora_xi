/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024b850 */
#define XI_TYPED
#include "sound_command_start_bgm_stream_1024b850.h"
#include "Allocator_Generic_10311bfb.h"
#include "bgm_stream_stop_and_free_1024afe0.h"
#include "operator_delete_10311bf0.h"

uint32_t sound_command_start_bgm_stream(void *self, uintptr_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_edx, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = in_edx;
        t1 = (uint32_t)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x104u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        ebp = t1;
        edi = ebp;
        eax = 0u;
        ecx = 0x41u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        eax = arg1 + 0x1cu;
        edx = ebp;
        ebx = 8u;
    L_1024b880:;
        if ((uint32_t)eax >= (uint32_t)((*((uintptr_t *)&g_10668c78.a_0[0].p_470)) + 0x2000u))
        {
            ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_470);
            eax = ecx;
        }
        esi = eax;
        edi = edx;
        ecx = 8u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        if (ebx != 1u)
        {
            eax = (uint32_t)eax + 0x20u;
            edx = (uint32_t)edx + 0x20u;
            ebx = ebx - 1u;
            goto L_1024b880;
        }
        t3 = ((struct o_10005a40_v6615 *)arg1)->f_4;
        *out_eax = arg1;
        t4 = ((struct o_10005a40_v6615 *)arg1)->f_0;
        {
            pnx_callee_eax = (*out_eax);
            t5 = ((XI_AT(-32) bgm_stream_stop_and_free(0u, (void *)t3, ebp, t4, t3, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, t4, reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
        }
        t6 = (uint32_t)(*out_ecx);
        t7 = (uint32_t)(*out_edx);
        t8 = (uint32_t)(XI_AT(-36) operator_delete(ebp, &pnx_callee_eax, out_ecx));
        t9 = (uint32_t)(*out_edx);
        eax = t8;
        edx = t9;
    }
    *out_edx = (uint32_t)edx;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_command_start_bgm_stream(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a11) sound_command_start_bgm_stream((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
