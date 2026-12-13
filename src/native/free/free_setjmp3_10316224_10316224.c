/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10316224.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_setjmp3_10316224_10316224.h"

uint32_t free_setjmp3_10316224(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fs_base, uint32_t arg_0x0, uint32_t *out_edx)
{
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(in_ebp));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(in_ebx));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(in_edi));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(in_esi));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0))));
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(arg_0x0));
    xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(0x56433230u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)(0u));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(t1));
    if (t1 != 0xffffffffu)
    {
        eax = t1;
        if (arg2 == 0u) goto L_10316273;
        xi_st32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)(arg3));
        if (arg2 != 1u) goto L_1031627b;
        eax = arg3;
L_10316273: ;
        t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
        xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(t2));
    }
    else
    {
        xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(0xffffffffu));
    }
L_1031629c: ;
    *out_edx = arg1;
    return 0u;
L_1031627b: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(arg4));
    if (arg2 != 2u)
    {
        xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
        if (arg2 - 2u <= 6u)
        {
            ecx = arg2 - 2u;
        }
        else
        {
            ecx = 6u;
        }
        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (20));
        edi = arg1 + 0x28u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    }
    goto L_1031629c;
    return eax;
}
