/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10087e80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_FishingIdle_10087e80.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "XiAtelBuff_StopMouth_10087e40.h"
#include "XiSkeletonActor_fn_100ce0e0_100ce0e0.h"
#include "free_ftol_10311c6c_10311c6c.h"

void XiAtelBuff_FishingIdle(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d4;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if ((xi_ld32(self + (296)) & 0x20000u) == 0u) goto L_10087ef0;
    if (xi_ld16(self + (334)) != 0u)
    {
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = CTkInputCtrl_fn_10014cf0(in_eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
        t2 = in_ecx;
        t3 = machine_edx;
        d4 = xi_fpop(pnx_st, pnx_top);
        *out_edx = t3;
        xi_fpush(pnx_st, pnx_top, d4);
        t5 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        t6 = machine_edx;
        xi_st16(self + (336), (uint16_t)((uint16_t)(xi_ld16(self + (336)) - (uint16_t)t5)));
        if ((int16_t)xi_ld16(self + (336)) < 0)
        {
            edx = t6;
            if ((xi_ld32(self + (288)) >> 8u & 2u) != 0u)
            {
                xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                t7 = CYyObject_IsKindOf(XI_CAST(unsigned char *, xi_ld32(self + (160))), 0x10330ebcu, edx, edx, &pnx_callee_eax, &pnx_callee_edx);
                t8 = machine_edx;
                if ((uint8_t)t7 != 0u)
                {
                    eax = t7;
                    edx = t8;
                    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                    (XiSkeletonActor_fn_100ce0e0(XI_CAST(struct XiSkeletonActor *, xi_ld32(self + (160))), 0u, 0u, 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
                    xi_st16(self + (334), (uint16_t)((uint16_t)(xi_ld16(self + (334)) - 1u)));
                    xi_st16(self + (336), (uint16_t)(0x8eu));
                }
            }
        }
    }
    return;
L_10087ef0: ;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    XiAtelBuff_StopMouth((uint32_t *)(uintptr_t)(uintptr_t)(self), in_eax, (uint32_t)(uintptr_t)(self), in_edx); return;
    return;
}
