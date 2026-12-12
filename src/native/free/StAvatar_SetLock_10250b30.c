/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10250b30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_SetLock_10250b30.h"

uint32_t StAvatar_SetLock(uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    if (arg3 != 0xffffffffu) goto L_10250b6f;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) ^ 0x1000u;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t1));
    if (((t2 ^ 0x1000u) >> 8u & 0x10u) == 0u)
    {
        ecx = 0xffffffffu;
        edx = t1;
    }
    else
    {
        edx = t1;
        ecx = arg2;
    }
L_10250b8e: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)(ecx));
L_10250b91: ;
    if ((xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) >> 8u & 0x10u) == 0u) goto L_10250be4;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (212)) < 0) goto L_10250c1a;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (212));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x3f91361eu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x41200000u));
    t6 = xi_ld32(XI_PTR(unsigned char *, 0x103890f4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) * 0x24u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ecx));
    t7 = xi_ld32(XI_PTR(unsigned char *, 0x103890f8u + xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) * 0x24u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-12)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x102701d0u)(ecx, 2u, (uint32_t)(uintptr_t)(pnx_sp0 + (-12)), 0x3f91361eu, 1u);
    return 0u;
L_10250b6f: ;
    if (arg3 == 0u) goto L_10250b87;
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)(arg2));
    t4 = (t3 & 0xffff00ffu) | (uint8_t)(t3 >> 8u | 0x10u) << 8u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t4));
    edx = arg2;
    goto L_10250b91;
L_10250b87: ;
    t5 = (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) & 0xffff00ffu) | (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) >> 8u & 0xefu) << 8u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t5));
    ecx = 0xffffffffu;
    edx = t5;
    goto L_10250b8e;
L_10250be4: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (212)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (212));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x102701d0u)(eax, 2u, (uint32_t)(uintptr_t)(pnx_sp0 + (-12)), 0u, 0u);
    }
L_10250c1a: ;
    return 0u;
    return eax;
}
