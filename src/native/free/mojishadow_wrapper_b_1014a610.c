/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014a610.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "mojishadow_wrapper_b_1014a610.h"
#include "MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step_10161250.h"
#include "mojishadow_10129f00.h"

uint32_t mojishadow_wrapper_b(uint32_t pnx_entry, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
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
    case 0x1014a617u: eax = in_eax; in_edx = machine_edx; goto E_1014a617;
    case 0x1014a61fu: in_edx = machine_edx; goto E_1014a61f;
    case 0x1014a62fu: eax = in_eax; edx = machine_edx; goto E_1014a62f;
    case 0x1014a649u: eax = in_eax; edx = machine_edx; goto E_1014a649;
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
            t1 = MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578428u))), XI_CAST(uint32_t *, arg5), arg5);
            t2 = machine_edx;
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
                (mojishadow(arg2, arg3, eax, 0u, 0x80808080u, 0u, edx), 0u);
                t3 = machine_edx;
                edx = t3;
            }
        }
    }
E_1014a649:
    *out_edx = edx;
    return 1u;
    return eax;
}
