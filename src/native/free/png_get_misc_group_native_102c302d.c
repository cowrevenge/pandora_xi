/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c302d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_get_misc_group_native_102c302d.h"

uint32_t png_get_misc_group_native(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
uint32_t edx;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x102c3038u: in_edx = machine_edx; goto E_102c3038;
    case 0x102c303cu: in_edx = machine_edx; goto E_102c303c;
    case 0x102c3044u: edx = machine_edx; goto E_102c3044;
    case 0x102c304cu: edx = machine_edx; goto E_102c304c;
    default: break;
    }
E_102c302d:
    if (arg1 == 0u)
    {
        edx = in_edx;
    }
    else
    {
E_102c3038:
        if (arg2 == 0u)
        {
            edx = in_edx;
        }
        else
        {
E_102c303c:
            if (arg3 == 0u)
            {
                edx = in_edx;
            }
            else
            {
E_102c3044:
                t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (188));
                xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t1));
                edx = t1;
            }
        }
    }
E_102c304c:
    *out_edx = edx;
    return xi_ld32(XI_PTR(unsigned char *, arg2) + (192));
    return 0u;
}
