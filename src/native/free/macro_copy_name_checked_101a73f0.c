/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a73f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "macro_copy_name_checked_101a73f0.h"

uint32_t macro_copy_name_checked(uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t *out_edx)
{
unsigned af;
    unsigned cf;
    uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    unsigned zf;

    if (arg1 == 0u)
    {
        edx = arg1;
    }
    else
    {
        if (arg2 == 0u)
        {
            edx = arg1;
        }
        else
        {
            edi = arg2;
            eax = 0u;
            ecx = 0xffffffffu;
            cf = 0u;
            pf = PARITY(0u);
            af = 0u;
            zf = 1u;
            sf = 0u;
            of = 0u;
            while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
            if (~ecx - 1u > 0xfu)
            {
                edx = arg1;
            }
            else
            {
                xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(eax));
                xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(eax));
                xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(eax));
                xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(eax));
                eax = arg2;
                ecx = arg1;
L_101a7425: ;
                t1 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                xi_st8(XI_PTR(unsigned char *, arg1 + eax - arg2), (uint8_t)((uint8_t)t1));
                if ((uint8_t)t1 != 0u)
                {
                    eax = eax + 1u;
                    ecx = (ecx & 0xffffff00u) | t1;
                    goto L_101a7425;
                }
                edx = arg1 - arg2;
            }
        }
    }
    *out_edx = edx;
    return (uint32_t)(eax);
}
