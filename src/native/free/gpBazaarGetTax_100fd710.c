/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fd710.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gpBazaarGetTax_100fd710.h"

uint32_t gpBazaarGetTax(uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t arg_0xc)
{
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    if ((uint16_t)arg_0xc == 0u) goto L_100fd80d;
    eax = arg_0xc;
    if (arg2 == 0u) goto L_100fd80d;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    if ((uint16_t)eax != 0u)
    {
        eax = (uint16_t)eax;
        ecx = 3u;
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
L_100fd752: ;
        arg_0xc = (uint32_t)(ecx - 1u);
        if ((int32_t)ecx <= 0) goto L_100fd7ab;
        ecx = ecx - 1u;
        t1 = xi_divu(eax, 0x64u);
        t2 = xi_modu(eax, 0x64u);
        if (t2 == 0u)
        {
            esi = t1;
        }
        else
        {
            edx = t2;
            esi = t1;
            if (edx * arg1 != 0u)
            {
                eax = edx * (uint32_t)(uintptr_t)(arg1);
                ecx = edi;
                ebx = 0u;
L_100fd77b: ;
                t3 = xi_divu(eax, 0x64u);
                t4 = xi_modu(eax, 0x64u);
                t5 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
                xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)(t5 + (uint8_t)((uint8_t)ebx + (uint8_t)t4))));
                if (-((uint8_t)(t5 + (uint8_t)((uint8_t)ebx + (uint8_t)t4)) < 0x64u) + 1u == 0u)
                {
                    eax = t3;
                    ebx = -((uint8_t)(t5 + (uint8_t)((uint8_t)ebx + (uint8_t)t4)) < 0x64u) + 1u;
                }
                else
                {
                    eax = t3;
                    ebx = -((uint8_t)(t5 + (uint8_t)((uint8_t)ebx + (uint8_t)t4)) < 0x64u) + 1u;
                    xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) + 0x9cu)));
                }
                if (eax != 0u)
                {
                    ecx = ecx + 1u;
                    goto L_100fd77b;
                }
                ecx = arg_0xc;
            }
        }
        if (esi != 0u)
        {
            eax = esi;
            edi = edi + 1u;
            goto L_100fd752;
        }
    }
L_100fd7ab: ;
    if (arg2 > 1u)
    {
        ecx = 0u;
        esi = 0u;
L_100fd7b4: ;
        t6 = xi_divu(esi + xi_ld8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)))) * arg2, 0x64u);
        t7 = xi_modu(esi + xi_ld8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)))) * arg2, 0x64u);
        xi_st8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), (uint8_t)((uint8_t)t7));
        if ((int32_t)(ecx + 1u) < 10)
        {
            ecx = ecx + 1u;
            esi = t6;
            goto L_100fd7b4;
        }
    }
    eax = 1u;
    ecx = 2u;
    esi = 0u;
L_100fd7e0: ;
    if ((int32_t)(ecx + 1u) < 10)
    {
        esi = esi + xi_ld8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)))) * eax;
        eax = eax * 0x64u;
        ecx = ecx + 1u;
        goto L_100fd7e0;
    }
    esi = esi + xi_ld8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)))) * eax;
    if (esi != 0u)
    {
        eax = esi;
    }
    else
    {
        eax = 1u;
    }
    return eax;
L_100fd80d: ;
    return 0u;
    return eax;
}
