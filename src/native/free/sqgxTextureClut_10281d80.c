/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10281d80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxTextureClut_10281d80.h"

uint32_t sqgxTextureClut(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t reg_eax = in_eax;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    if ((int32_t)param_1 < 0) goto L_10281d99;
    reg_eax = param_1;
    t1 = pnx_gcall(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066941cu)))) + 0x110u)), 0x12u, 0u, (XI_GLOBAL(uint32_t, 0x1066941cu)), 0u, 2u, (XI_GLOBAL(uint32_t, 0x1066941cu)), param_1);
    eax = t1;
    return eax;
L_10281d99: ;
    if (param_1 != 0xffffffffu)
    {
        eax = param_1;
    }
    else
    {
        t2 = xi_ld32(XI_PTR(unsigned char *, 0x1099d624u + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xb18u)) * 4u + 0x8b0u)) * 0x28u));
        if (t2 != 1u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xb18u)) * 4u + 0x8b0u));
        }
        else
        {
            edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xb18u)) * 4u + 0x8b0u)) * 5u;
            reg_eax = (XI_GLOBAL(uint32_t, 0x1066941cu));
            t3 = (XI_GLOBAL(uint32_t, 0x1066941cu));
            t4 = pnx_gcall(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t3)) + 0x110u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t3)), 0u, 2u, t3, 0u);
            eax = t4;
        }
    }
    return eax;
}
