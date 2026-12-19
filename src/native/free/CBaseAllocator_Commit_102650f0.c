/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102650f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseAllocator_Commit_102650f0.h"

uint32_t CBaseAllocator_Commit(unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_c;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10327d78u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    if (arg_0x4 == 0xcu)
    {
        eax = arg_0x4 - 0xcu;
        esi = arg_0x4;
        loc_c = t1;
        edi = 0u;
    }
    else
    {
        eax = arg_0x4 - 0xcu;
        esi = arg_0x4;
        loc_c = t1;
        edi = esi + 4u;
    }
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    arg_0x4 = (uint32_t)(edi);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-24)));
    pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1032918cu))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(edi));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (68)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
        ecx = t2;
        edx = t3;
        goto L_10265184;
    }
    ecx = t2;
    edx = t3;
    t4 = xi_ld32(XI_PTR(unsigned char *, esi) + (72));
    xi_st32(XI_PTR(unsigned char *, esi) + (68), (uint32_t)(1u));
    if (t4 == 0u)
    {
        eax = t4;
        goto L_1026514b;
    }
    eax = t4;
    xi_st32(XI_PTR(unsigned char *, esi) + (72), (uint32_t)(0u));
L_10265184: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329188u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edi));
    t15 = (*out_edx);
    t16 = xi_ld32(pnx_sp0 + (-12));
    t17 = xi_ld32(pnx_sp0 + (-20));
    t18 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t16));
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = t17;
    *out_edi = t18;
    *out_edx = t15;
    return 0u;
L_1026514b: ;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (-12));
    t5 = xi_ld32(XI_PTR(unsigned char *, esi) + (-12));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t6 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (20))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi - 0xcu));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if ((int32_t)t6 >= 0)
    {
        ecx = t7;
        edx = t8;
        goto L_1026517e;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
    ebx = t6;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    xi_st32(XI_PTR(unsigned char *, esi) + (68), (uint32_t)(0u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329188u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edi));
    t9 = (*out_edx);
    t10 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t10));
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_edx = t9;
    return ebx;
L_1026517e: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    *out_edx = edx;
    t11 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t12 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (4))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(esi));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    eax = t12;
    ecx = t13;
    edx = t14;
    goto L_10265184;
    return eax;
}
