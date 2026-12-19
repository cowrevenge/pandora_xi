/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014a610.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "mojishadow_wrapper_b_1014a610.h"
#include "MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step_10161250.h"
#include "mojishadow_10129f00.h"

uint32_t mojishadow_wrapper_b(uint32_t pnx_entry, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x1014a617u: eax = (*out_eax); in_edx = (*out_edx); goto E_1014a617;
    case 0x1014a61fu: in_edx = (*out_edx); goto E_1014a61f;
    case 0x1014a62fu: eax = (*out_eax); edx = (*out_edx); goto E_1014a62f;
    case 0x1014a649u: eax = (*out_eax); edx = (*out_edx); goto E_1014a649;
    default: break;
    }
E_1014a610:
    if (arg1 != 1u)
    {
        edx = in_edx;
    }
    else
    {
E_1014a617:
        if (arg5 == 0u)
        {
            edx = in_edx;
        }
        else
        {
E_1014a61f:
            *out_eax = arg5;
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            t1 = MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578428u))), arg5, 0u, 0u, 0u, arg5);
            t2 = (*out_edx);
            if (t1 == 0u)
            {
                edx = t2;
            }
            else
            {
                eax = t1;
                edx = t2;
E_1014a62f:
                *out_edx = edx;
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
                (mojishadow(arg2, arg3, eax, 0u, 0x80808080u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t3 = (*out_edx);
                edx = t3;
            }
        }
    }
E_1014a649:
    *out_edx = edx;
    return 1u;
    return eax;
}
