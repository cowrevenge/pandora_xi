/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10260940.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseVideoRenderer_get_AvgSyncOffset_10260940.h"
#include "free_alldiv_10316840_10316840.h"

uint32_t CBaseVideoRenderer_get_AvgSyncOffset(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg2 != 0u) goto L_10260956;
    return 0x80004003u;
L_10260956: ;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1032918cu))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1 - 0x64u));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (-200)) != 0u)
    {
        ecx = t1;
        edx = t2;
        goto L_10260983;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (-200));
    ecx = t1;
    edx = t2;
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(0u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329188u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg1 - 0x64u));
    t3 = (*out_edx);
    *out_edx = t3;
    return 0u;
L_10260983: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (68)) > 1)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (68));
        goto L_102609a0;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (68));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(0u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329188u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg1 - 0x64u));
    t4 = (*out_edx);
    *out_edx = t4;
    return 0u;
L_102609a0: ;
    t5 = (uint32_t)((int32_t)(eax - 1u) >> 0x1fu);
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (76));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (72));
    *out_ecx = t7;
    *out_edx = t5;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t8 = free_alldiv_10316840(t7, t6, eax - 1u, t5, (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t8));
    *out_edx = t10;
    pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329188u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(arg1 - 0x64u));
    t11 = (*out_edx);
    *out_edx = t11;
    return 0u;
    return eax;
}
