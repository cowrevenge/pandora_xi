/* free_setjmp3_10316224_10316224: written from the vendor text */
#include "xi_native.h"
#include "free_setjmp3_10316224_10316224.h"

uint32_t free_setjmp3_10316224_10316224(uint32_t in_ebx, uint32_t in_esi, uint32_t in_edi, uint32_t in_ebp, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t in_df, uint32_t in_fs_base, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;

    xi_st32(XI_PTR(unsigned char *, arg_0x4), (uint32_t)(in_ebp));
    xi_st32(XI_PTR(unsigned char *, arg_0x4 + 4u), (uint32_t)(in_ebx));
    xi_st32(XI_PTR(unsigned char *, arg_0x4 + 8u), (uint32_t)(in_edi));
    xi_st32(XI_PTR(unsigned char *, arg_0x4 + 0xcu), (uint32_t)(in_esi));
    xi_st32(XI_PTR(unsigned char *, arg_0x4 + 0x10u), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(0))));
    xi_st32(XI_PTR(unsigned char *, arg_0x4 + 0x14u), (uint32_t)(xi_ld32(pnx_sp0 + (0))));
    xi_st32(XI_PTR(unsigned char *, arg_0x4 + 0x20u), (uint32_t)(0x56433230u));
    xi_st32(XI_PTR(unsigned char *, arg_0x4 + 0x24u), (uint32_t)(0u));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base));
    xi_st32(XI_PTR(unsigned char *, arg_0x4 + 0x18u), (uint32_t)(t1));
    if (t1 != 0xffffffffu)
    {
        eax = t1;
        if (arg_0x8 == 0u) goto L_10316273;
        xi_st32(XI_PTR(unsigned char *, arg_0x4 + 0x24u), (uint32_t)(arg_0xc));
        if (arg_0x8 != 1u) goto L_1031627b;
        eax = arg_0xc;
L_10316273: ;
        t2 = xi_ld32(XI_PTR(unsigned char *, eax + 0xcu));
        xi_st32(XI_PTR(unsigned char *, arg_0x4 + 0x1cu), (uint32_t)(t2));
    }
    else
    {
        xi_st32(XI_PTR(unsigned char *, arg_0x4 + 0x1cu), (uint32_t)(0xffffffffu));
    }
L_1031629c: ;
    *out_edx = arg_0x4;
    return 0u;
L_1031627b: ;
    xi_st32(XI_PTR(unsigned char *, arg_0x4 + 0x1cu), (uint32_t)(arg_0x10));
    if (arg_0x8 != 2u)
    {
        xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
        if (arg_0x8 - 2u <= 6u)
        {
            ecx = arg_0x8 - 2u;
        }
        else
        {
            ecx = 6u;
        }
        esi = (uint32_t)(pnx_sp0_src + (uint32_t)(20));
        edi = arg_0x4 + 0x28u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    }
    goto L_1031629c;
    return 0u;
}
