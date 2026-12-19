/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102eea16.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_skip_variable_102eea16.h"

uint32_t D3DX_skip_variable(unsigned char *self, uint32_t in_edx, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (20))) + (4));
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (20))) + (0));
    t3 = arg_0x4;
    t4 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (20));
    t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (20))) + (4));
    arg_0x4 = (uint32_t)(t1);
    if (t5 != 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        ebx = t2;
        esi = t3;
        edi = t4;
        goto L_102eea40;
    }
    eax = t1;
    esi = t3;
    edi = t4;
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-24)));
    t6 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (12))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t7 = (*out_edx);
    if ((uint8_t)t6 == 0u)
    {
        eax = t6;
        goto L_102eea5a;
    }
    ecx = esi;
    edx = t7;
    t8 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
    t9 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    arg_0x4 = (uint32_t)(t8);
    ebx = t9;
L_102eea40: ;
    arg_0x4 = (uint32_t)(arg_0x4 - 1u);
    t10 = xi_ld8(XI_PTR(unsigned char *, ebx) + (0)) << 8u;
    if (arg_0x4 != 0u)
    {
        ebx = ebx + 1u;
        loc_8 = t10;
        goto L_102eea66;
    }
    eax = t10;
    loc_8 = t10;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t11 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (12))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t12 = (*out_edx);
    if ((uint8_t)t11 != 0u)
    {
        edx = t12;
        goto L_102eea5e;
    }
    eax = t11;
L_102eea5a: ;
    eax = eax & 0xffffff00u;
L_102eeaad: ;
    return eax;
L_102eea5e: ;
    t13 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
    t14 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    arg_0x4 = (uint32_t)(t13);
    ebx = t14;
L_102eea66: ;
    t15 = loc_8 + xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (20), (uint32_t)(0x5au));
    t16 = xi_ld32(XI_PTR(unsigned char *, esi) + (376));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (24), (uint32_t)(t16));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (28), (uint32_t)(t15));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-28)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t15));
    t17 = (*out_edx);
    t18 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(ebx + 1u));
    xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)(t18 - 1u));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
    t19 = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-36)));
    t20 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (16))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t15 - 2u));
    eax = (t20 & 0xffffff00u) | 1u;
    goto L_102eeaad;
    return eax;
}
