/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1032569a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_store_num_1032569a_1032569a.h"
#include "free_store_number_10325709_10325709.h"

void free_store_num_1032569a(uint32_t arg4, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ecx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if ((XI_GLOBAL(uint32_t, 0x109f82d8u)) == 0u)
    {
        if (arg2 >= xi_ld32(XI_PTR(unsigned char *, arg4) + (0)))
        {
            xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(0u));
        }
        else
        {
            if (arg2 == 0u)
            {
                loc_8 = 0u;
            }
            else
            {
                ecx = arg2 - 1u;
                loc_8 = 0u;
L_103256d6: ;
                t2 = xi_divs(arg_0x4, 0xau);
                t3 = xi_mods(arg_0x4, 0xau);
                xi_st8(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, arg3) + (0))), (uint8_t)((uint8_t)((uint8_t)t3 + 0x30u)));
                t4 = xi_divs(arg_0x4, 0xau);
                t5 = xi_mods(arg_0x4, 0xau);
                arg_0x4 = (uint32_t)(t4);
                if (ecx - 1u != 0xffffffffu)
                {
                    ecx = ecx - 1u;
                    loc_8 = loc_8 + 1u;
                    goto L_103256d6;
                }
                loc_8 = loc_8 + 1u;
            }
            xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(loc_8 + xi_ld32(XI_PTR(unsigned char *, arg3) + (0))));
            xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg4) + (0)) - loc_8));
        }
    }
    else
    {
        t1 = arg_0x4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (free_store_number_10325709(XI_CAST(uint32_t *, t1), XI_CAST(uint32_t *, arg3), XI_CAST(uint32_t *, arg4), in_edi, 0u, in_edi, 0u), 0u);
    }
    return;
}
