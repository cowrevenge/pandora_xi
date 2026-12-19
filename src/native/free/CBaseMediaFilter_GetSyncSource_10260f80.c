/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10260f80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseMediaFilter_GetSyncSource_10260f80.h"

uint32_t CBaseMediaFilter_GetSyncSource(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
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
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x103278d8u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    if (arg_0x8 != 0u)
    {
        eax = t1;
        ebx = arg_0x8;
        loc_c = t1;
        goto L_10260fb9;
    }
    loc_c = t1;
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(loc_c));
    return 0x80004003u;
L_10260fb9: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t2));
    arg_0x8 = (uint32_t)(t2);
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-24)));
    pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032918cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t2));   /* kernel32.dll!EnterCriticalSection */
    t3 = (*out_ecx);
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
        ecx = t3;
        esi = t2;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
        edx = t4;
        esi = t2;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
        *out_eax = eax;
        t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
        t6 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (4))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(eax));
        t7 = (*out_ecx);
        eax = t6;
        ecx = t7;
    }
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(t8));
    *out_edx = t8;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));   /* kernel32.dll!LeaveCriticalSection */
    t9 = (*out_edx);
    t10 = xi_ld32(pnx_sp0 + (-12));
    t11 = xi_ld32(pnx_sp0 + (-20));
    t12 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t10));
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = t11;
    *out_edi = t12;
    *out_edx = t9;
    return 0u;
    return eax;
}
