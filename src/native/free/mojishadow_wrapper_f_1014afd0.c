/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014afd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "mojishadow_wrapper_f_1014afd0.h"
#include "MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step_10161250.h"
#include "mojishadow_10129f00.h"

uint32_t mojishadow_wrapper_f(uint32_t pnx_entry, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x1014afd7u: eax = in_eax; in_edx = machine_edx; goto E_1014afd7;
    case 0x1014afdfu: in_edx = machine_edx; goto E_1014afdf;
    case 0x1014afefu: eax = in_eax; edx = machine_edx; goto E_1014afef;
    case 0x1014b009u: eax = in_eax; edx = machine_edx; goto E_1014b009;
    default: break;
    }
E_1014afd0:
    if (arg1 == 1u)
    {
E_1014afd7:
        if (arg5 != 0u)
        {
E_1014afdf:
            *out_eax = arg5;
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            t1 = MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578428u))), XI_CAST(uint32_t *, arg5), arg5);
            t2 = machine_edx;
            if (t1 != 0u)
            {
                eax = t1;
                edx = t2;
E_1014afef:
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
                (mojishadow(arg2, arg3, eax, 0u, 0x80808080u, 0u, edx), 0u);
            }
        }
    }
E_1014b009:
    return 1u;
    return eax;
}
