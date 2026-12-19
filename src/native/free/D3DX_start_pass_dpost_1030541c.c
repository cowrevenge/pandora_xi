/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1030541c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_start_pass_dpost_1030541c.h"

void D3DX_start_pass_dpost(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg2 == 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (392));
        if (xi_ld8(XI_PTR(unsigned char *, arg1) + (74)) == 0u)
        {
            t12 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (412))) + (4));
            xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t12));
            eax = t12;
            edx = in_edx;
        }
        else
        {
            t7 = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
            xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0x1030529bu));
            if (t7 != 0u)
            {
                eax = arg1;
                edx = in_edx;
            }
            else
            {
                t8 = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
                t9 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
                *out_eax = arg1;
                *out_edx = in_edx;
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
                t10 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (4))) + (28))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (4))), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t9), 0u, (uint32_t)(uintptr_t)(t8), 1u);
                t11 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(t10));
                eax = t10;
                edx = t11;
            }
        }
    }
    else
    {
        esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (392));
        if (arg2 == 2u)
        {
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) != 0u)
            {
                eax = arg1;
                edx = in_edx;
            }
            else
            {
                xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint32_t)(4u));
                *out_eax = arg1;
                *out_edx = in_edx;
                xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
                t5 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint32_t)(uintptr_t)(arg1));
                t6 = (*out_edx);
                eax = t5;
                edx = t6;
            }
            xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0x10305390u));
        }
        else
        {
            if (arg2 == 3u)
            {
                if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) != 0u)
                {
                    eax = arg1;
                    edx = in_edx;
                }
                else
                {
                    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint32_t)(4u));
                    *out_eax = arg1;
                    *out_edx = in_edx;
                    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
                    t3 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint32_t)(uintptr_t)(arg1));
                    t4 = (*out_edx);
                    eax = t3;
                    edx = t4;
                }
                xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0x10305300u));
            }
            else
            {
                xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint32_t)(4u));
                *out_eax = arg1;
                *out_edx = in_edx;
                xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
                t1 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint32_t)(uintptr_t)(arg1));
                t2 = (*out_edx);
                eax = t1;
                edx = t2;
            }
        }
    }
    xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(0u));
    *out_edx = edx;
    return;
}
