/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10302aed.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_set_wraparound_pointers_10302aed.h"

void D3DX_set_wraparound_pointers(uint32_t in_edi)
{
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    t1 = xi_ld32(XI_PTR(unsigned char *, in_edi) + (384));
    t2 = xi_ld32(XI_PTR(unsigned char *, in_edi) + (276));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, in_edi) + (32)) > 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, in_edi) + (196));
        ecx = t1;
        esi = t2;
        loc_20 = t1;
        loc_1c = t2;
        ebx = eax + 0xcu;
        loc_c = 0u;
        loc_14 = eax + 0xcu;
L_10302b21: ;
        t3 = xi_divs(xi_ld32(XI_PTR(unsigned char *, ebx) + (24)) * xi_ld32(XI_PTR(unsigned char *, ebx) + (0)), xi_ld32(XI_PTR(unsigned char *, in_edi) + (276)));
        t4 = xi_mods(xi_ld32(XI_PTR(unsigned char *, ebx) + (24)) * xi_ld32(XI_PTR(unsigned char *, ebx) + (0)), xi_ld32(XI_PTR(unsigned char *, in_edi) + (276)));
        t5 = xi_ld32(XI_PTR(unsigned char *, loc_c * 4u + xi_ld32(XI_PTR(unsigned char *, ecx) + (56))));
        if ((int32_t)t3 > 0)
        {
            eax = t3;
            edx = xi_ld32(XI_PTR(unsigned char *, loc_c * 4u + xi_ld32(XI_PTR(unsigned char *, ecx) + (60))));
            loc_10 = t3;
            loc_18 = t5;
            ecx = edx - (eax << 2u);
            ebx = edx + (esi + 2u) * eax * 4u;
            eax = edx + (esi + 1u) * loc_10 * 4u;
            esi = loc_18 - edx;
            loc_8 = edx;
L_10302b73: ;
            t6 = xi_ld32(XI_PTR(unsigned char *, eax + esi));
            xi_st32(XI_PTR(unsigned char *, ecx + esi), (uint32_t)(t6));
            xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
            t7 = xi_ld32(XI_PTR(unsigned char *, esi + loc_8));
            xi_st32(XI_PTR(unsigned char *, ebx + esi), (uint32_t)(t7));
            xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, loc_8) + (0))));
            if (loc_10 != 1u)
            {
                eax = eax + 4u;
                ecx = ecx + 4u;
                ebx = ebx + 4u;
                loc_10 = loc_10 - 1u;
                loc_8 = loc_8 + 4u;
                goto L_10302b73;
            }
            ecx = loc_20;
            ebx = loc_14;
            esi = loc_1c;
        }
        if ((int32_t)(loc_c + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, in_edi) + (32)))
        {
            loc_c = loc_c + 1u;
            loc_14 = ebx + 0x54u;
            ebx = ebx + 0x54u;
            goto L_10302b21;
        }
    }
    return;
}
