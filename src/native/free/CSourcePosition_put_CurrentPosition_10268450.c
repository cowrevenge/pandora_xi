/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10268450.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CSourcePosition_put_CurrentPosition_10268450.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t CSourcePosition_put_CurrentPosition(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, double arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d5;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;

    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
    *out_eax = t1;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032918cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t1));   /* kernel32.dll!EnterCriticalSection */
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_edx = t4;
    d5 = xi_fr(pnx_fcw, arg_0x8 * (XI_GLOBAL(double, 0x10340ad0u)));
    xi_fpush(pnx_st, pnx_top, d5);
    t6 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(t6));
    xi_st32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)(t7));
    t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
    t9 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t8));   /* kernel32.dll!LeaveCriticalSection */
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t10 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t11 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (72))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
    t12 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t12;
    return t11;
    return 0u;
}
