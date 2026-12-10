/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10302bc1.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_set_bottom_pointers_10302bc1.h"

void D3DX_set_bottom_pointers(uint32_t in_esi)
{
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, in_esi) + (32)) > 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, in_esi) + (196));
        ebx = xi_ld32(XI_PTR(unsigned char *, in_esi) + (384));
        edi = eax + 0xcu;
        loc_8 = 0u;
L_10302be2: ;
        t1 = xi_ld32(XI_PTR(unsigned char *, edi) + (24)) * xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        t2 = xi_divs(t1, xi_ld32(XI_PTR(unsigned char *, in_esi) + (276)));
        t3 = xi_mods(t1, xi_ld32(XI_PTR(unsigned char *, in_esi) + (276)));
        t4 = xi_divu(xi_ld32(XI_PTR(unsigned char *, edi) + (32)), t1);
        t5 = xi_modu(xi_ld32(XI_PTR(unsigned char *, edi) + (32)), t1);
        if (t5 != 0u)
        {
            loc_10 = t2;
            loc_c = t5;
        }
        else
        {
            ecx = t1;
            loc_10 = t2;
            loc_c = ecx;
        }
        if (loc_8 == 0u)
        {
            t6 = xi_divs(loc_c - 1u, loc_10);
            t7 = xi_mods(loc_c - 1u, loc_10);
            xi_st32(XI_PTR(unsigned char *, ebx) + (72), (uint32_t)(t6 + 1u));
        }
        if ((int32_t)(loc_10 * 2u) > 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, loc_8 * 4u + xi_ld32(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, ebx) + (64)) * 4u + 0x38u))));
            ecx = loc_10 * 2u;
            t8 = eax + loc_c * 4u;
            eax = t8;
            edx = t8;
            loc_10 = ecx;
L_10302c38: ;
            t9 = xi_ld32(XI_PTR(unsigned char *, eax) + (-4));
            xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(t9));
            if (loc_10 != 1u)
            {
                edx = edx + 4u;
                loc_10 = loc_10 - 1u;
                goto L_10302c38;
            }
        }
        if ((int32_t)(loc_8 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, in_esi) + (32)))
        {
            edi = edi + 0x54u;
            loc_8 = loc_8 + 1u;
            goto L_10302be2;
        }
    }
    return;
}
