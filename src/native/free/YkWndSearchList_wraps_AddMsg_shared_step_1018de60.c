/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018de60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchList_wraps_AddMsg_shared_step_1018de60.h"

uint32_t YkWndSearchList_wraps_AddMsg_shared_step(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_edx)
{
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    unsigned zf;

    if ((int32_t)xi_ld32(self + (4)) <= 0)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_4 = 0u;
    }
    else
    {
        edi = xi_ld32(self + (4));
        edx = in_edx;
        ebx = 0u;
        loc_4 = 0u;
    loc_8 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1cu);
L_1018de81: ;
        eax = loc_8 - 0x14u;
        ecx = loc_8;
        esi = arg1;
L_1018de8c: ;
        if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != xi_ld8(XI_PTR(unsigned char *, esi) + (0)))
        {
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
            cf = xi_ld8(XI_PTR(unsigned char *, eax) + (0)) < xi_ld8(XI_PTR(unsigned char *, esi) + (0));
            goto L_1018deb0;
        }
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        if ((uint8_t)ecx == 0u) goto L_1018deac;
        if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != xi_ld8(XI_PTR(unsigned char *, esi) + (1)))
        {
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
            cf = xi_ld8(XI_PTR(unsigned char *, eax) + (1)) < xi_ld8(XI_PTR(unsigned char *, esi) + (1));
            goto L_1018deb0;
        }
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        if ((uint8_t)ecx != 0u)
        {
            eax = eax + 2u;
            esi = esi + 2u;
            goto L_1018de8c;
        }
L_1018deac: ;
        eax = 0u;
L_1018deb5: ;
        if (eax == 0u)
        {
            if ((int32_t)ebx >= (int32_t)(edi - 1u))
            {
                esi = ebx;
            }
            else
            {
                esi = ebx;
                edi = loc_8;
L_1018decc: ;
                eax = edi;
L_1018ded3: ;
                t1 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                xi_st8(XI_PTR(unsigned char *, eax) + (-20), (uint8_t)((uint8_t)t1));
                if ((uint8_t)t1 != 0u)
                {
                    eax = eax + 1u;
                    ecx = (ecx & 0xffffff00u) | t1;
                    goto L_1018ded3;
                }
                ecx = (ecx & 0xffffff00u) | t1;
                if ((int32_t)(esi + 1u) < (int32_t)(xi_ld32(self + (4)) - 1u))
                {
                    esi = esi + 1u;
                    edi = edi + 0x14u;
                    goto L_1018decc;
                }
                edx = 0xffffffecu;
                esi = esi + 1u;
            }
            xi_st8(XI_PTRP(unsigned char *, esi * 0x14u + (uint32_t)(uintptr_t)(self) + 8u), (uint8_t)(0u));
            xi_st32(XI_PTRP(unsigned char *, esi * 0x14u + (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(0u));
            loc_4 = 1u;
        }
        if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(self + (4)))
        {
            ebx = ebx + 1u;
            edi = xi_ld32(self + (4));
            loc_8 = loc_8 + 0x14u;
            goto L_1018de81;
        }
        ecx = loc_8 + 0x14u;
    }
    edx = 0u;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u);
L_1018df17: ;
    edi = esi;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (~ecx == 1u) goto L_1018df2e;
    ecx = ~ecx - 1u;
    if ((int32_t)(edx + 1u) < 64)
    {
        edx = edx + 1u;
        esi = esi + 0x14u;
        goto L_1018df17;
    }
    edx = edx + 1u;
L_1018df2e: ;
    xi_st32(self + (4), (uint32_t)(edx));
    return loc_4;
L_1018deb0: ;
    eax = -cf + 1u - cf;
    goto L_1018deb5;
    return eax;
}
