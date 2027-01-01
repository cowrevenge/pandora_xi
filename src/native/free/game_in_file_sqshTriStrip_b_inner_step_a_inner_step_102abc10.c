/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102abc10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqshTriStrip_b_inner_step_a_inner_step_102abc10.h"

void game_in_file_sqshTriStrip_b_inner_step_a_inner_step(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t arg_0x14)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    t1 = arg_0x14;
    xi_st32(XI_PTR(unsigned char *, t1), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, t1 + 4u), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, t1 + 8u), (uint32_t)(0xffffffffu));
    arg_0x14 = arg1 - t1;
    eax = 0u;
    edx = arg1 - t1;
    esi = t1;
L_102abc3d: ;
    t2 = xi_divs(eax + 1u, 3u);
    t3 = xi_mods(eax + 1u, 3u);
    if (xi_ld32(XI_PTR(unsigned char *, edx + esi)) == xi_ld32(XI_PTR(unsigned char *, arg2)))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, edx + esi));
        edx = xi_ld32(XI_PTR(unsigned char *, arg1 + t3 * 4u));
        edi = eax + 1u;
        eax = xi_ld32(XI_PTR(unsigned char *, arg2));
        goto L_102abc64;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, edx + esi));
    edx = xi_ld32(XI_PTR(unsigned char *, arg1 + t3 * 4u));
    edi = eax + 1u;
    eax = xi_ld32(XI_PTR(unsigned char *, arg2));
    if (ecx == xi_ld32(XI_PTR(unsigned char *, arg2 + 4u))) goto L_102abc64;
    if (ecx != xi_ld32(XI_PTR(unsigned char *, arg2 + 8u))) goto L_102abc72;
L_102abc64: ;
    if (edx == eax) goto L_102abcc8;
    if (edx == xi_ld32(XI_PTR(unsigned char *, arg2 + 4u))) goto L_102abcc8;
    if (edx == xi_ld32(XI_PTR(unsigned char *, arg2 + 8u))) goto L_102abcc8;
L_102abc72: ;
    if (ecx == xi_ld32(XI_PTR(unsigned char *, arg3)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3));
        goto L_102abc87;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg3));
    if (ecx == xi_ld32(XI_PTR(unsigned char *, arg3 + 4u))) goto L_102abc87;
    if (ecx != xi_ld32(XI_PTR(unsigned char *, arg3 + 8u))) goto L_102abc95;
L_102abc87: ;
    if (edx == eax) goto L_102abcc0;
    if (edx == xi_ld32(XI_PTR(unsigned char *, arg3 + 4u))) goto L_102abcc0;
    if (edx == xi_ld32(XI_PTR(unsigned char *, arg3 + 8u))) goto L_102abcc0;
L_102abc95: ;
    if (ecx == xi_ld32(XI_PTR(unsigned char *, arg4)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg4));
        goto L_102abcaa;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg4));
    if (ecx == xi_ld32(XI_PTR(unsigned char *, arg4 + 4u))) goto L_102abcaa;
    if (ecx != xi_ld32(XI_PTR(unsigned char *, arg4 + 8u))) goto L_102abcce;
L_102abcaa: ;
    if (edx == eax) goto L_102abcb8;
    if (edx == xi_ld32(XI_PTR(unsigned char *, arg4 + 4u))) goto L_102abcb8;
    if (edx != xi_ld32(XI_PTR(unsigned char *, arg4 + 8u))) goto L_102abcce;
L_102abcb8: ;
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(2u));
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
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(1u));
    goto L_102abcce;
L_102abcc8: ;
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0u));
    goto L_102abcce;
    return;
}
