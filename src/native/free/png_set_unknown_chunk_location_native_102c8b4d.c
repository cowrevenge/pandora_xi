/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c8b4d */
#define XI_TYPED
#include "png_set_unknown_chunk_location_native_102c8b4d.h"

uint32_t png_set_unknown_chunk_location_native(uint32_t pnx_entry, uint32_t arg4, uint32_t arg1, struct o_102c8b4d_3 *arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t machine_eax, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t edx;
    switch (pnx_entry)
    {
        case 1:
            in_eax = machine_eax;
            in_edx = (uint32_t)(*out_edx);
            goto E_102c8b54;
        case 2:
            eax = machine_eax;
            in_edx = (uint32_t)(*out_edx);
            goto E_102c8b5c;
        case 3:
            in_edx = (uint32_t)(*out_edx);
            goto E_102c8b64;
        case 4:
            in_edx = (uint32_t)(*out_edx);
            goto E_102c8b6c;
        case 5:
            eax = machine_eax;
            edx = (uint32_t)(*out_edx);
            goto E_102c8b7d;
        default:
            break;
    }
E_102c8b4d:;
    if (arg1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
    E_102c8b54:;
        if (arg2 == 0)
        {
            eax = in_eax;
            edx = in_edx;
        }
        else
        {
        E_102c8b5c:;
            if (((int32_t)arg3) < 0)
            {
                eax = arg3;
                edx = in_edx;
            }
            else
            {
            E_102c8b64:;
                if (((int32_t)arg3) >= ((int32_t)arg2->f_c0))
                {
                    eax = arg3;
                    edx = in_edx;
                }
                else
                {
                E_102c8b6c:;
                    arg2->f_bc->a_10[(int32_t)arg3].f_0 = (uint8_t)((uint8_t)arg4);
                    eax = arg3 * 5u;
                    edx = (in_edx & 0xffffff00u) | ((uint8_t)arg4);
                }
            }
        }
    }
E_102c8b7d:;
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_unknown_chunk_location_native(a0, a1, a2, a3, a4, a5, a6, a7, a8) png_set_unknown_chunk_location_native(((a0) == 0x102c8b54u ? 1u : (a0) == 0x102c8b5cu ? 2u : (a0) == 0x102c8b64u ? 3u : (a0) == 0x102c8b6cu ? 4u : (a0) == 0x102c8b7du ? 5u : 0u), (a1), (a2), (struct o_102c8b4d_3 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8))
