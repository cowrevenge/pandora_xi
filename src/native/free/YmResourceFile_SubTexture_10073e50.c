/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10073e50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResourceFile_SubTexture_10073e50.h"
#include "YmResourceFile_YmResourceFile_AddTexture_10073ba0.h"

uint32_t YmResourceFile_SubTexture(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg4 != 0xffffffffu) goto L_10073e76;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (YmResourceFile_YmResourceFile_AddTexture(0u, arg1, arg2, arg3, eax, ecx), 0u);
    return arg1;
L_10073e76: ;
    if (arg2 != 0u) goto L_10073eb3;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047d124u)) + (0))) + (20)) == 0u) goto L_10073ea4;
    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047d124u)) + (0))) + (20));
L_10073e92: ;
    if ((xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (32)) & arg4) == (arg3 & arg4)) goto L_10073f06;
    eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (44)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (44));
        goto L_10073e92;
    }
L_10073ea4: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    return arg1;
L_10073eb3: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x1047cf80u + arg2 * 4u)) == 0u)
    {
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x1047cf80u + arg2 * 4u));
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
    if (eax == 0u) goto L_10073ea4;
L_10073ec8: ;
    if ((arg3 & arg4) == 0u) goto L_10073f03;
    if ((xi_ld32(XI_PTR(unsigned char *, eax) + (32)) & arg4) == (arg3 & arg4)) goto L_10073ef5;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (16)) == 0u)
    {
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
    if (eax != 0u) goto L_10073ec8;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    return arg1;
L_10073ef5: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t1));
    return arg1;
L_10073f03: ;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
L_10073f06: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(ecx));
    return arg1;
    return eax;
}
