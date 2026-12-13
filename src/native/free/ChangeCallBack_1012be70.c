/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012be70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ChangeCallBack_1012be70.h"
#include "fn_10312031_10312031.h"

void ChangeCallBack(uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[220];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 180;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
;
    if ((XI_GLOBAL(uint32_t, 0x1057876cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1057876cu));
        edx = in_edx;
    }
    else
    {
        if (arg1 == 0u)
        {
            eax = arg1;
            edx = in_edx;
        }
        else
        {
            if (arg2 == 0u)
            {
                eax = arg2;
                edx = in_edx;
            }
            else
            {
                t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
                xi_st32(pnx_sp0 + (-132), (uint32_t)(t1));
                xi_st32(pnx_sp0 + (-136), (uint32_t)(0x1036f5e8u));
                xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
                *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
                xi_st32(pnx_sp0 + (-152), xi_ld32(pnx_sp0 + (-120)));
                fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), 0x1036f5e8u, t1, eax, in_ebp, in_ecx, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
                t2 = in_ecx;
                xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
                xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-140)));
                t3 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10080dc0u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), 0u);
                t4 = machine_edx;
                eax = t3;
                edx = t4;
            }
        }
    }
    *out_edx = edx;
    return;
}
