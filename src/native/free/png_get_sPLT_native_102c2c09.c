/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c2c09.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_get_sPLT_native_102c2c09.h"

uint32_t png_get_sPLT_native(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
uint32_t edx;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x102c2c14u: in_edx = machine_edx; goto E_102c2c14;
    case 0x102c2c18u: in_edx = machine_edx; goto E_102c2c18;
    case 0x102c2c20u: edx = machine_edx; goto E_102c2c20;
    case 0x102c2c28u: edx = machine_edx; goto E_102c2c28;
    default: break;
    }
E_102c2c09:
    if (arg1 == 0u)
    {
        edx = in_edx;
    }
    else
    {
E_102c2c14:
        if (arg2 == 0u)
        {
            edx = in_edx;
        }
        else
        {
E_102c2c18:
            if (arg3 == 0u)
            {
                edx = in_edx;
            }
            else
            {
E_102c2c20:
                t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (212));
                xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t1));
                edx = t1;
            }
        }
    }
E_102c2c28:
    *out_edx = edx;
    return xi_ld32(XI_PTR(unsigned char *, arg2) + (216));
    return 0u;
}
