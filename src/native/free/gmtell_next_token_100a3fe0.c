/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a3fe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gmtell_next_token_100a3fe0.h"

void gmtell_next_token(unsigned char *self, uint32_t in_ebx, uint32_t arg_0x4)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t sf;
    uint32_t zf;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (0)) != 0x22u)
    {
        eax = arg_0x4;
        edx = 0u;
    }
    else
    {
        eax = arg_0x4;
        xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(0x20u));
        eax = eax + 1u;
        edx = 1u;
    }
    ecx = (uint32_t)(uintptr_t)(self);
    ebx = in_ebx;
L_100a3ff5: ;
    if (edx != 0u)
    {
        zf = edx == 0u;
        sf = (int32_t)edx < 0;
        goto L_100a4005;
    }
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 9u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        goto L_100a402a;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    zf = (uint8_t)((uint8_t)ecx - 0x20u) == 0u;
L_100a400a: ;
    if (zf) goto L_100a402a;
L_100a400c: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_100a4038;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    if ((ecx & 0x80u) == 0u)
    {
        ecx = (ecx & 0xffffff00u) | (ecx & 0x80u);
        goto L_100a401e;
    }
    ecx = (ecx & 0xffffff00u) | (ecx & 0x80u);
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) == 0u) goto L_100a4038;
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
L_100a401e: ;
    if ((uint8_t)ecx == 0u)
    {
        eax = eax + 1u;
    }
    else
    {
        eax = eax + 2u;
    }
    goto L_100a3ff5;
L_100a4005: ;
    if (zf || sf) goto L_100a400c;
    zf = (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (0)) - 0x22u) == 0u;
    goto L_100a400a;
L_100a402a: ;
    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(0u));
    arg_0x4 = (uint32_t)(eax + 1u);
    if (xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (0)) == 0u) goto L_100a405c;
    eax = arg_0x4;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (0));
L_100a404a: ;
    if ((uint8_t)ecx == 9u) goto L_100a4054;
    if ((uint8_t)ecx != 0x20u) goto L_100a405c;
L_100a4054: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != 0u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        eax = eax + 1u;
        goto L_100a404a;
    }
L_100a405c: ;
    return;
L_100a4038: ;
    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(0u));
    return;
}
