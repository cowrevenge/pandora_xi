/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102651b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseAllocator_Decommit_102651b0.h"
#include "CBaseAllocator_NotifySample_102650d0.h"

uint32_t CBaseAllocator_Decommit(unsigned char *self, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10327d98u));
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
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)((XI_GLOBAL(uint32_t, 0x1032918cu))))((uint32_t)(uintptr_t)(self), edi);
    t2 = in_ecx;
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (68)) != 0u)
    {
        edx = t3;
        goto L_10265206;
    }
    ecx = t2;
    edx = t3;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (72)) != 0u) goto L_10265206;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (72));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329188u))))(ecx, edi);
L_10265256: ;
    t14 = xi_ld32(pnx_sp0 + (-12));
    t15 = xi_ld32(pnx_sp0 + (-20));
    t16 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t14));
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = t15;
    *out_edi = t16;
    return 0u;
L_10265206: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, esi) + (32));
    t5 = xi_ld32(XI_PTR(unsigned char *, esi) + (48));
    xi_st32(XI_PTR(unsigned char *, esi) + (68), (uint32_t)(0u));
    if ((int32_t)t4 >= (int32_t)t5)
    {
        eax = t4;
        t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (-12));
        xi_st32(XI_PTR(unsigned char *, esi) + (72), (uint32_t)(0u));
        *out_eax = eax;
        *out_edx = t6;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
        t7 = ((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (16))))(esi - 0xcu);
        t8 = machine_edx;
        eax = t7;
        edx = t8;
        ebx = 1u;
    }
    else
    {
        eax = t4;
        xi_st32(XI_PTR(unsigned char *, esi) + (72), (uint32_t)(1u));
        ebx = 0u;
    }
    *out_eax = eax;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t9 = (CBaseAllocator_NotifySample(XI_CAST(unsigned char *, esi - 0xcu)), 0u);
    t10 = in_ecx;
    t11 = machine_edx;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    *out_edx = t11;
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329188u))))(t10, edi);
    t12 = in_ecx;
    t13 = machine_edx;
    if (ebx != 0u)
    {
        ecx = t12;
        edx = t13;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (8))))(ecx, esi);
    }
    goto L_10265256;
    return eax;
}
