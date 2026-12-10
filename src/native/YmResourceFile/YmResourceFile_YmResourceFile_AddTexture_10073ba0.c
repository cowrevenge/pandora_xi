/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10073ba0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResourceFile_YmResourceFile_AddTexture_10073ba0.h"

void YmResourceFile_YmResourceFile_AddTexture(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x10073ba8u: eax = in_eax; ecx = in_ecx; goto E_10073ba8;
    case 0x10073bb6u: eax = in_eax; ecx = in_ecx; goto E_10073bb6;
    case 0x10073bbau: eax = in_eax; ecx = in_ecx; goto E_10073bba;
    case 0x10073bc1u: eax = in_eax; ecx = in_ecx; goto E_10073bc1;
    case 0x10073bc8u: eax = in_eax; ecx = in_ecx; goto E_10073bc8;
    case 0x10073bd5u: ecx = in_ecx; goto E_10073bd5;
    case 0x10073be0u: eax = in_eax; ecx = in_ecx; goto E_10073be0;
    case 0x10073be4u: eax = in_eax; ecx = in_ecx; goto E_10073be4;
    case 0x10073be6u: eax = in_eax; ecx = in_ecx; goto E_10073be6;
    case 0x10073beau: eax = in_eax; ecx = in_ecx; goto E_10073bea;
    case 0x10073beeu: eax = in_eax; goto E_10073bee;
    case 0x10073bf2u: eax = in_eax; goto E_10073bf2;
    case 0x10073bf7u: eax = in_eax; goto E_10073bf7;
    case 0x10073bfeu: eax = in_eax; goto E_10073bfe;
    case 0x10073c02u: eax = in_eax; goto E_10073c02;
    case 0x10073c04u: eax = in_eax; goto E_10073c04;
    case 0x10073c08u: eax = in_eax; ecx = in_ecx; goto E_10073c08;
    case 0x10073c15u: eax = in_eax; ecx = in_ecx; goto E_10073c15;
    case 0x10073c18u: eax = in_eax; ecx = in_ecx; goto E_10073c18;
    case 0x10073c21u: eax = in_eax; ecx = in_ecx; goto E_10073c21;
    default: break;
    }
E_10073ba0:
    if (arg2 != 0u) goto L_10073bd5;
E_10073ba8:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047d124u)) + (0))) + (20)) == 0u) goto L_10073bc8;
    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047d124u)) + (0))) + (20));
E_10073bb6:
L_10073bba: ;
E_10073bba:
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (32));
    if (t1 == arg3) goto L_10073c18;
    eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
E_10073bc1:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (44)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (44));
        goto L_10073bba;
    }
L_10073bc8: ;
E_10073bc8:
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    return;
L_10073bd5: ;
E_10073bd5:
    if (xi_ld32(XI_PTR(unsigned char *, 0x1047cf80u + arg2 * 4u)) == 0u)
    {
E_10073be4:
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x1047cf80u + arg2 * 4u));
E_10073be0:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_10073be6:
    if (eax == 0u) goto L_10073bc8;
E_10073bea:
L_10073bee: ;
E_10073bee:
    if (arg3 == 0u) goto L_10073c21;
E_10073bf2:
    t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (32));
    if (t2 == arg3) goto L_10073c15;
E_10073bf7:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (16)) == 0u)
    {
E_10073c02:
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
E_10073bfe:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_10073c04:
    if (eax != 0u) goto L_10073bee;
E_10073c08:
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    return;
L_10073c15: ;
E_10073c15:
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
L_10073c18: ;
E_10073c18:
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(ecx));
    return;
L_10073c21: ;
E_10073c21:
    t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t3));
    return;
}
