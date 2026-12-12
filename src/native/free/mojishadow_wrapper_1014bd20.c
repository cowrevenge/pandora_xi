/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014bd20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "mojishadow_wrapper_1014bd20.h"

uint32_t mojishadow_wrapper(uint32_t pnx_entry, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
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
    case 0x1014bd27u: eax = in_eax; in_edx = machine_edx; goto E_1014bd27;
    case 0x1014bd2fu: in_edx = machine_edx; goto E_1014bd2f;
    case 0x1014bd3fu: eax = in_eax; edx = machine_edx; goto E_1014bd3f;
    case 0x1014bd59u: eax = in_eax; edx = machine_edx; goto E_1014bd59;
    default: break;
    }
E_1014bd20:
    if (arg1 != 1u)
    {
        edx = in_edx;
    }
    else
    {
E_1014bd27:
        if (arg5 == 0u)
        {
            edx = in_edx;
        }
        else
        {
E_1014bd2f:
            *out_eax = arg5;
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10161720u)(arg5);
            t2 = machine_edx;
            if (t1 == 0u)
            {
                edx = t2;
            }
            else
            {
                eax = t1;
                edx = t2;
E_1014bd3f:
                *out_edx = edx;
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
                ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10129f00u)(arg2, arg3, eax, 0u, 0x80808080u);
                t3 = machine_edx;
                edx = t3;
            }
        }
    }
E_1014bd59:
    *out_edx = edx;
    return 1u;
    return eax;
}
