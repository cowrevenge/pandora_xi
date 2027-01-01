/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10107120.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaCheckSum_10107120.h"

uint32_t FFWCaCheckSum(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    switch (pnx_entry)
    {
    case 0x1010712bu: eax = in_eax; edx = in_edx; goto E_1010712b;
    case 0x1010713eu: edx = in_edx; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1010713e;
    case 0x10107143u: eax = in_eax; edx = in_edx; esi = in_esi; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10107143;
    case 0x1010714bu: eax = in_eax; edx = in_edx; esi = in_esi; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1010714b;
    case 0x1010714fu: eax = in_eax; edx = in_edx; esi = in_esi; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1010714f;
    case 0x10107155u: eax = in_eax; edx = in_edx; esi = in_esi; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10107155;
    case 0x10107157u: eax = in_eax; edx = in_edx; esi = in_esi; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10107157;
    case 0x10107161u: eax = in_eax; edx = in_edx; esi = in_esi; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10107161;
    case 0x1010716au: eax = in_eax; edx = in_edx; goto E_1010716a;
    case 0x1010717cu: eax = in_eax; ecx = in_ecx; edx = in_edx; goto E_1010717c;
    case 0x10107185u: eax = in_eax; ecx = in_ecx; goto E_10107185;
    case 0x10107188u: eax = in_eax; ecx = in_ecx; goto E_10107188;
    case 0x1010718bu: eax = in_eax; ecx = in_ecx; edx = in_edx; goto E_1010718b;
    case 0x1010718fu: eax = in_eax; ecx = in_ecx; edx = in_edx; goto E_1010718f;
    case 0x10107193u: eax = in_eax; ecx = in_ecx; edx = in_edx; goto E_10107193;
    case 0x10107195u: eax = in_eax; ecx = in_ecx; edx = in_edx; goto E_10107195;
    default: break;
    }

    if ((uint16_t)arg3 > 0x12bu) goto L_10107193;
    E_1010712b: ;
    if ((XI_GLOBAL(uint32_t, 0x103669a4u)) == 0u)
    {
        eax = 0x103669a0u;
    }
    else
    {
        edx = (XI_GLOBAL(uint32_t, 0x103669a4u));
    E_1010713e: ;
        eax = 0x103669a0u;
        esi = 0u;
L_10107143: ;
    E_10107143: ;
        if ((uint16_t)arg1 == xi_ld16(XI_PTR(unsigned char *, eax))) goto L_10107161;
        edx = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax));
    E_1010714b: ;
        if (esi != 0u)
        {
    E_1010714f: ;
            if ((uint16_t)edx == 1u)
            {
    E_10107155: ;
                esi = eax;
            }
        }
    E_10107157: ;
        if (xi_ld32(XI_PTR(unsigned char *, eax + 0xcu)) != 0u)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, eax + 0xcu));
            eax = eax + 8u;
            goto L_10107143;
        }
        eax = eax + 8u;
    }
L_10107161: ;
    E_10107161: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 4u)) == 0u) goto L_10107193;
    eax = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
    E_1010716a: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + (uint16_t)arg3 * 0xcu)) == 0u) goto L_10107193;
    ecx = eax + (uint16_t)arg3 * 0xcu;
    eax = xi_ld32(XI_PTR(unsigned char *, eax + (uint16_t)arg3 * 0xcu));
    E_1010717c: ;
    if (arg2 == 0u) goto L_10107195;
    E_10107185: ;
    if (arg2 == 1u) goto L_1010718f;
    E_10107188: ;
    if (arg2 != 2u) goto L_10107193;
    E_1010718b: ;
    return xi_ld32(XI_PTR(unsigned char *, ecx + 4u));
L_1010718f: ;
    E_1010718f: ;
    return xi_ld32(XI_PTR(unsigned char *, ecx + 8u));
L_10107193: ;
    E_10107193: ;
    eax = 0u;
L_10107195: ;
    E_10107195: ;
    return eax;
}
