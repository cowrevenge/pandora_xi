/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10087e80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_FishingIdle_10087e80.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "XiAtelBuff_StopMouth_10087e40.h"
#include "XiSkeletonActor_fn_100ce0e0_100ce0e0.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t XiAtelBuff_FishingIdle(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d4;
    uint32_t eax = in_eax;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = CTkInputCtrl_fn_10014cf0(in_eax, 0u, pnx_st, pnx_top, 0u);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        d4 = xi_fpop(pnx_st, pnx_top);
        *out_edx = t3;
        xi_fpush(pnx_st, pnx_top, d4);
        t5 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_edx);
        xi_st16(self + (336), (uint16_t)((uint16_t)(xi_ld16(self + (336)) - (uint16_t)t5)));
        if ((int16_t)xi_ld16(self + (336)) < 0)
        {
            edx = t6;
            if ((xi_ld32(self + (288)) >> 8u & 2u) != 0u)
            {
                pnx_esp = pnx_sp0_src - 0x4u;
                t7 = CYyObject_IsKindOf(XI_CAST(unsigned char *, xi_ld32(self + (160))), 0x10330ebcu, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
                t8 = (*out_edx);
                if ((uint8_t)t7 != 0u)
                {
                    eax = t7;
                    edx = t8;
                    pnx_esp = pnx_sp0_src - 0x4u;
                    (XiSkeletonActor_fn_100ce0e0(XI_CAST(struct XiSkeletonActor *, xi_ld32(self + (160))), 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
                    xi_st16(self + (334), (uint16_t)((uint16_t)(xi_ld16(self + (334)) - 1u)));
                    xi_st16(self + (336), (uint16_t)(0x8eu));
                }
            }
        }
    }
    return (uint32_t)(eax);
L_10087ef0: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    XiAtelBuff_StopMouth((uint32_t *)(uintptr_t)(uintptr_t)(self), pnx_esp, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return (uint32_t)(eax);
    return 0u;
}
