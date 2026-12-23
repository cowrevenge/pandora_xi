/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10268410.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CSourcePosition_get_Duration_10268410.h"

uint32_t CSourcePosition_get_Duration(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d5;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    if (arg2 != 0u) goto L_10268422;
    return 0x80004003u;
L_10268422: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032918cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t1));   /* kernel32.dll!EnterCriticalSection */
    t3 = (*out_ecx);
    t4 = (*out_edx);
    d5 = xi_fr(pnx_fcw, (double)(int64_t)(int64_t)xi_ld64(XI_PTR(unsigned char *, arg1) + (24)) * (XI_GLOBAL(double, 0x10340ac8u)));
    xi_stf64(XI_PTR(unsigned char *, arg2) + (0), (double)(d5));
    *out_edx = t4;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t1));   /* kernel32.dll!LeaveCriticalSection */
    t6 = (*out_edx);
    *out_edx = t6;
    return 0u;
    return 0u;
}
