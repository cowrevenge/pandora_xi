/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10101d00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CheckUse_i_shared_step_10101d00.h"
#include "CheckUse_i_shared_step_inner_step_10101f00.h"

void CheckUse_i_shared_step(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
uint32_t eax;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t zf;
    const unsigned char *sp0 = pnx_sp0 + (0);
    esi = 0u;
    loc_1c = xi_ld32(pnx_sp0 + (-28)) & 0xffffff00u;
    loc_4 = xi_ld32(pnx_sp0 + (-4)) & 0xffffff00u;
    loc_20 = xi_ld32(pnx_sp0 + (-32)) & 0xffffff00u;
    loc_24 = xi_ld32(pnx_sp0 + (-36)) & 0xffffff00u;
    loc_8 = xi_ld32(pnx_sp0 + (-8)) & 0xffffff00u;
    loc_c = xi_ld32(pnx_sp0 + (-12)) & 0xffffff00u;
    loc_10 = xi_ld32(pnx_sp0 + (-16)) & 0xffffff00u;
    loc_14 = xi_ld32(pnx_sp0 + (-20)) & 0xffffff00u;
    loc_18 = xi_ld32(pnx_sp0 + (-24)) & 0xffffff00u;
L_10101d33: ;
    if ((int32_t)xi_ld16(XI_PTR(unsigned char *, arg4 + esi * 2u)) > 366)
    {
        eax = xi_ld16(XI_PTR(unsigned char *, arg4 + esi * 2u));
        goto L_10101d86;
    }
    eax = xi_ld16(XI_PTR(unsigned char *, arg4 + esi * 2u));
    zf = xi_ld16(XI_PTR(unsigned char *, arg4 + esi * 2u)) == 0x16eu;
    if (zf) goto L_10101d80;
    if ((int32_t)eax > 359) goto L_10101d6a;
    zf = eax == 0x167u;
    if (zf) goto L_10101da7;
    if (eax == 0x2fu) goto L_10101d64;
    if (eax == 0xe5u) goto L_10101d64;
    if (eax != 0x166u) goto L_10101db7;
L_10101d5e: ;
    loc_20 = (loc_20 & 0xffffff00u) | 1u;
L_10101db7: ;
    if ((int32_t)(esi + 1u) < 32)
    {
        esi = esi + 1u;
        goto L_10101d33;
    }
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-44)));
    t2 = CheckUse_i_shared_step_inner_step(arg1, arg2, arg3, loc_1c, loc_4, loc_20, loc_24, loc_8, loc_c, loc_10, loc_14, loc_18, arg3, in_ecx, arg1, arg1, &pnx_callee_ecx, &pnx_callee_edx);
    return;
L_10101d64: ;
    loc_1c = (loc_1c & 0xffffff00u) | 1u;
    goto L_10101db7;
L_10101d6a: ;
    if (eax == 0x168u)
    {
        loc_8 = (loc_8 & 0xffffff00u) | 1u;
    }
    else
    {
        eax = eax - 0x168u;
        if (eax == 1u)
        {
            loc_10 = (loc_10 & 0xffffff00u) | 1u;
        }
    }
    goto L_10101db7;
L_10101d80: ;
    loc_c = (loc_c & 0xffffff00u) | 1u;
    goto L_10101db7;
L_10101d86: ;
    if (eax - 0x16fu > 0xd8u) goto L_10101db7;
    eax = eax - 0x16fu;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10101e0cu + xi_ld8(XI_PTR(unsigned char *, 0x10101e24u + eax)) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10101d5eu: goto L_10101d5e;
    case 0x10101da1u: goto L_10101da1;
    case 0x10101da7u: goto L_10101da7;
    case 0x10101dadu: goto L_10101dad;
    case 0x10101db3u: goto L_10101db3;
    case 0x10101db7u: goto L_10101db7;
    default: XI_TRAP(0x10101d9au, "switch");
    }
    return;
L_10101da1: ;
    loc_14 = (loc_14 & 0xffffff00u) | 1u;
    goto L_10101db7;
L_10101da7: ;
    loc_24 = (loc_24 & 0xffffff00u) | 1u;
    goto L_10101db7;
L_10101dad: ;
    loc_4 = (loc_4 & 0xffffff00u) | 1u;
    goto L_10101db7;
L_10101db3: ;
    loc_18 = (loc_18 & 0xffffff00u) | 1u;
    goto L_10101db7;
}
