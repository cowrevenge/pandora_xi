/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10293620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqmoPlaybackChannel_a_10293620.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "sqMemFree_10276110.h"

void game_in_file_sqmoPlaybackChannel_a(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg3, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, float arg_0x8, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d2;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    d2 = (double)arg_0x8;
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (float)((float)d2));
    if (t1 == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = t1;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        sqMemFree(eax, 0x103bb254u, 0xedu, in_df, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        ecx = t3;
        edx = t4;
    }
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = (SqMem_AllocZeroed(arg4, 1u, 0x103bb254u, 0xefu, 0u, 0u, edi, esi, (pnx_esp - 0x18u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t5));
    esi = arg3;
    edi = t5;
    ecx = arg4 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = arg4 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(arg4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(arg5));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(arg6));
    if (arg5 == 0u) goto L_102936c9;
    if (arg5 != 2u) goto L_102936a1;
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(0x102934e0u));
    return;
L_102936a1: ;
    if (arg5 != 4u) goto L_102936b0;
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(0x10293560u));
    return;
L_102936b0: ;
    if (arg5 != 8u) goto L_102936bf;
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(0x102935b0u));
    return;
L_102936bf: ;
    if (arg5 == 0x10u)
    {
        eax = 0x102935e0u;
        goto L_102936ce;
    }
L_102936c9: ;
    eax = 0x102934d0u;
L_102936ce: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(eax));
    return;
}
