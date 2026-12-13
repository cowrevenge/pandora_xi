/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001e780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Camera_SetTargetIfMoved_1001e780.h"

void Camera_SetTargetIfMoved(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
double d5;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-24)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10027120u)((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), arg1, (uint32_t)(uintptr_t)(self + 0x44u));
    t1 = in_ecx;
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_ecx = t1;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-36)));
    t2 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10027600u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)));
    t3 = in_ecx;
    t4 = in_edx;
    d5 = xi_fpop(pnx_st, pnx_top);
    if ((xi_fsw(d5, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d5, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d5, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        ecx = t3;
        edx = t4;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-24)));
    t6 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10026eb0u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), arg1));
        eax = t6;
    }
    return;
}
