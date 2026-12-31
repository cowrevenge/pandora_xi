/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024b850.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sound_command_start_bgm_stream_1024b850.h"
#include "Allocator_Generic_10311bfb.h"
#include "bgm_stream_stop_and_free_1024afe0.h"
#include "operator_delete_10311bf0.h"

uint32_t sound_command_start_bgm_stream(unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_edx, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = Allocator_Generic(0x104u, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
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
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        eax = arg1 + 0x1cu;
        edx = ebp;
        ebx = 8u;
L_1024b880: ;
        if (eax >= (XI_GLOBAL(uint32_t, 0x106690e8u)) + 0x2000u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x106690e8u));
            eax = ecx;
        }
        esi = eax;
        edi = edx;
        ecx = 8u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        if (ebx != 1u)
        {
            eax = eax + 0x20u;
            edx = edx + 0x20u;
            ebx = ebx - 1u;
            goto L_1024b880;
        }
        t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        *out_eax = arg1;
        t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        pnx_esp = pnx_sp0_src - 0x4u;
        t5 = (bgm_stream_stop_and_free(0u, XI_CAST(unsigned char *, t3), ebp, t4, t3, in_af, in_cf, in_df, ebp, ebx, edi, t4, esi, in_fswx, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, esi, (pnx_sp0_src - 0x20u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        pnx_esp = pnx_sp0_src - 0x10u;
        t8 = operator_delete(ebp, (pnx_sp0_src - 0x24u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    }
    *out_edx = edx;
    return eax;
}
