/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10268450.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CSourcePosition_put_CurrentPosition_10268450.h"
#include "free_ftol_10311c6c_10311c6c.h"

void CSourcePosition_put_CurrentPosition(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, double arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = ((uint32_t (*)(uint32_t))(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032918cu)))(t1);   /* kernel32.dll!EnterCriticalSection */
    t3 = in_ecx;
    t4 = machine_edx;
    *out_edx = t4;
    d5 = xi_fr(pnx_fcw, arg_0x8 * (XI_GLOBAL(uint32_t, 0x10340ad0u)));
    xi_fpush(pnx_st, pnx_top, d5);
    t6 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t7 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(t6));
    xi_st32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)(t7));
    t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
    t9 = ((uint32_t (*)(uint32_t))(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)))(t8);   /* kernel32.dll!LeaveCriticalSection */
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t10 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t11 = ((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (72))))(arg1);
    t12 = machine_edx;
    *out_esi = in_esi;
    *out_edx = t12;
    return;
}
