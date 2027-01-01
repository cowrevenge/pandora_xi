/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10291800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqskBone_do_SetIdentity_a_10291800.h"
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"

void sqskBone_do_SetIdentity_a(uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (144)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (144));
        goto L_1029185a;
    }
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (132)) > 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (132));
        t1 = eax * 4u + xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t1));
    }
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (136)) > 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (136));
        t2 = eax * 4u + xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t2));
    }
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (140)) <= 0) goto L_10291911;
    esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (140));
    t3 = esi * 4u + xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t3));
    return;
L_1029185a: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (SqMatrixConnect_SetIdentity(arg1 + 0x1cu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (132)) > 0)
    {
        xi_st32(XI_PTR(unsigned char *, arg1) + (92), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (0))) + (0))));
        t4 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) + 4u;
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t4));
        xi_st32(XI_PTR(unsigned char *, arg1) + (96), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (0))));
        t5 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) + 4u;
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t5));
        xi_st32(XI_PTR(unsigned char *, arg1) + (100), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (0))));
        t6 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) + 4u;
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t6));
    }
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (136)) > 0)
    {
        xi_st32(XI_PTR(unsigned char *, arg1) + (104), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (0))) + (0))));
        t7 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) + 4u;
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t7));
        xi_st32(XI_PTR(unsigned char *, arg1) + (108), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (0))));
        t8 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) + 4u;
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t8));
        xi_st32(XI_PTR(unsigned char *, arg1) + (112), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (0))));
        t9 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) + 4u;
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t9));
        xi_st32(XI_PTR(unsigned char *, arg1) + (116), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (0))));
        t10 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) + 4u;
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t10));
    }
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (140)) > 0)
    {
        xi_st32(XI_PTR(unsigned char *, arg1) + (120), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (0))) + (0))));
        t11 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) + 4u;
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t11));
        xi_st32(XI_PTR(unsigned char *, arg1) + (124), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (0))));
        t12 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) + 4u;
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t12));
        xi_st32(XI_PTR(unsigned char *, arg1) + (128), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (0))));
        t13 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) + 4u;
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t13));
    }
L_10291911: ;
    return;
}
