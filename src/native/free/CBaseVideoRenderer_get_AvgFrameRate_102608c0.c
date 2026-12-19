/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102608c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseVideoRenderer_get_AvgFrameRate_102608c0.h"

uint32_t CBaseVideoRenderer_get_AvgFrameRate(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    if (arg2 != 0u) goto L_102608d2;
    return 0x80004003u;
L_102608d2: ;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032918cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1 - 0x64u));   /* kernel32.dll!EnterCriticalSection */
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (-124)) == 0u)
    {
        ecx = t1;
        edx = t2;
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (120));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (-124));
        ecx = t1;
        edx = t2;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t3 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329400u)), 0x10u, 0u, 0u, 0u, 0u);   /* winmm.dll!timeGetTime */
        t4 = (*out_ecx);
        t5 = (*out_edx);
        eax = t3 - xi_ld32(XI_PTR(unsigned char *, arg1) + (120));
        ecx = t4;
        edx = t5;
    }
    if ((int32_t)eax > 0) goto L_10260910;
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(0u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1 - 0x64u));   /* kernel32.dll!LeaveCriticalSection */
    t6 = (*out_edx);
    *out_edx = t6;
    return 0u;
L_10260910: ;
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (68));
    *out_eax = t7;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t8 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032921cu)), 0x10u, 0u, 0u, 0u, 3u, 0x186a0u, (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(eax));   /* kernel32.dll!MulDiv */
    t9 = (*out_ecx);
    t10 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t8));
    *out_edx = t10;
    pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1 - 0x64u));   /* kernel32.dll!LeaveCriticalSection */
    t11 = (*out_edx);
    *out_edx = t11;
    return 0u;
    return eax;
}
