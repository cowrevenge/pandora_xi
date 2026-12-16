/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c8b4d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_set_unknown_chunk_location_native_102c8b4d.h"

uint32_t png_set_unknown_chunk_location_native(uint32_t pnx_entry, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;
    ;
    switch (pnx_entry)
    {
    case 0x102c8b54u: in_eax = machine_eax; in_edx = machine_edx; goto E_102c8b54;
    case 0x102c8b5cu: eax = machine_eax; in_edx = machine_edx; goto E_102c8b5c;
    case 0x102c8b64u: in_edx = machine_edx; goto E_102c8b64;
    case 0x102c8b6cu: in_edx = machine_edx; goto E_102c8b6c;
    case 0x102c8b7du: eax = machine_eax; edx = machine_edx; goto E_102c8b7d;
    default: break;
    }
E_102c8b4d:
    if (arg1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
E_102c8b54:
        if (arg2 == 0u)
        {
            eax = in_eax;
            edx = in_edx;
        }
        else
        {
E_102c8b5c:
            if ((int32_t)arg3 < 0)
            {
                eax = arg3;
                edx = in_edx;
            }
            else
            {
E_102c8b64:
                if ((int32_t)arg3 >= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg2) + (192)))
                {
                    eax = arg3;
                    edx = in_edx;
                }
                else
                {
E_102c8b6c:
                    xi_st8(XI_PTR(unsigned char *, arg3 * 0x14u + xi_ld32(XI_PTR(unsigned char *, arg2) + (188)) + 0x10u), (uint8_t)((uint8_t)arg4));
                    eax = arg3 * 5u;
                    edx = (in_edx & 0xffffff00u) | (uint8_t)arg4;
                }
            }
        }
    }
E_102c8b7d:
    *out_edx = edx;
    return eax;
    return eax;
}
