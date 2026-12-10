/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102abc10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqshTriStrip_b_inner_step_a_inner_step_102abc10.h"

void game_in_file_sqshTriStrip_b_inner_step_a_inner_step(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg_0x14)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = arg_0x14;
    xi_st32(XI_PTR(unsigned char *, t1) + (0), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, t1) + (4), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, t1) + (8), (uint32_t)(0xffffffffu));
    arg_0x14 = (uint32_t)(arg1 - t1);
    eax = 0u;
    edx = arg1 - t1;
    esi = t1;
L_102abc3d: ;
    t2 = xi_divs(eax + 1u, 3u);
    t3 = xi_mods(eax + 1u, 3u);
    if (xi_ld32(XI_PTR(unsigned char *, edx + esi)) == xi_ld32(XI_PTR(unsigned char *, arg2) + (0)))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, edx + esi));
        edx = xi_ld32(XI_PTR(unsigned char *, arg1 + t3 * 4u));
        edi = eax + 1u;
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        goto L_102abc64;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, edx + esi));
    edx = xi_ld32(XI_PTR(unsigned char *, arg1 + t3 * 4u));
    edi = eax + 1u;
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    if (ecx == xi_ld32(XI_PTR(unsigned char *, arg2) + (4))) goto L_102abc64;
    if (ecx != xi_ld32(XI_PTR(unsigned char *, arg2) + (8))) goto L_102abc72;
L_102abc64: ;
    if (edx == eax) goto L_102abcc8;
    if (edx == xi_ld32(XI_PTR(unsigned char *, arg2) + (4))) goto L_102abcc8;
    if (edx == xi_ld32(XI_PTR(unsigned char *, arg2) + (8))) goto L_102abcc8;
L_102abc72: ;
    if (ecx == xi_ld32(XI_PTR(unsigned char *, arg3) + (0)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
        goto L_102abc87;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    if (ecx == xi_ld32(XI_PTR(unsigned char *, arg3) + (4))) goto L_102abc87;
    if (ecx != xi_ld32(XI_PTR(unsigned char *, arg3) + (8))) goto L_102abc95;
L_102abc87: ;
    if (edx == eax) goto L_102abcc0;
    if (edx == xi_ld32(XI_PTR(unsigned char *, arg3) + (4))) goto L_102abcc0;
    if (edx == xi_ld32(XI_PTR(unsigned char *, arg3) + (8))) goto L_102abcc0;
L_102abc95: ;
    if (ecx == xi_ld32(XI_PTR(unsigned char *, arg4) + (0)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg4) + (0));
        goto L_102abcaa;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg4) + (0));
    if (ecx == xi_ld32(XI_PTR(unsigned char *, arg4) + (4))) goto L_102abcaa;
    if (ecx != xi_ld32(XI_PTR(unsigned char *, arg4) + (8))) goto L_102abcce;
L_102abcaa: ;
    if (edx == eax) goto L_102abcb8;
    if (edx == xi_ld32(XI_PTR(unsigned char *, arg4) + (4))) goto L_102abcb8;
    if (edx != xi_ld32(XI_PTR(unsigned char *, arg4) + (8))) goto L_102abcce;
L_102abcb8: ;
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(2u));
L_102abcce: ;
    if ((int32_t)edi < 3)
    {
        eax = edi;
        esi = esi + 4u;
        goto L_102abc39;
    }
    return;
L_102abc39: ;
    edx = arg_0x14;
    goto L_102abc3d;
L_102abcc0: ;
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(1u));
    goto L_102abcce;
L_102abcc8: ;
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
    goto L_102abcce;
}
