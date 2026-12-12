/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024b850.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sound_command_start_bgm_stream_1024b850.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"

void sound_command_start_bgm_stream(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = Allocator_Generic(0x104u, in_eax, in_edx, &pnx_callee_edx);
    t2 = machine_edx;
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
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
        t5 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1024afe0u)(ebp, t4, t3);
        t6 = in_ecx;
        t7 = machine_edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-28)));
        t8 = operator_delete(ebp, in_eax);
        t9 = machine_edx;
        eax = t8;
        edx = t9;
    }
    *out_edx = edx;
    return;
}
