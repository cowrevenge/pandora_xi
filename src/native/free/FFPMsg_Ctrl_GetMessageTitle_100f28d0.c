/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f28d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFPMsg_Ctrl_GetMessageTitle_100f28d0.h"

uint32_t FFPMsg_Ctrl_GetMessageTitle(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x8, uint32_t *out_ebx, uint32_t *out_esi)
{
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x100f28e8u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f28e8;
    case 0x100f2914u: ecx = in_ecx; ebx = in_ebx; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f2914;
    case 0x100f2916u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f2916;
    case 0x100f291cu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f291c;
    case 0x100f2920u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f2920;
    case 0x100f2924u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f2924;
    case 0x100f292bu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f292b;
    case 0x100f2930u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f2930;
    case 0x100f2935u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f2935;
    case 0x100f2940u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f2940;
    case 0x100f294au: self = XI_CAST(unsigned char *, in_ecx); ebx = in_ebx; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f294a;
    case 0x100f294eu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f294e;
    case 0x100f2954u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f2954;
    case 0x100f2958u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f2958;
    case 0x100f295cu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f295c;
    case 0x100f2963u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f2963;
    case 0x100f2968u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f2968;
    case 0x100f296du: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f296d;
    case 0x100f2978u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f2978;
    case 0x100f297bu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f297b;
    default: break;
    }
E_100f28d0:
    if (arg_0x8 >= 0x32u)
    {
        ebx = arg_0x8;
        goto L_100f294a;
    }
    ebx = arg_0x8;
E_100f28e8:
    edi = 0x104df8d4u;
    eax = 0x20202020u;
    ecx = ebx >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    arg_0x8 = (uint32_t)(ebx);
    ecx = ebx & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    xi_st8(XI_PTR(unsigned char *, 0x104df8d4u + ebx), (uint8_t)(0u));
    if (arg1 == 0u) goto L_100f297b;
E_100f2914:
    eax = arg1;
    ecx = ebx;
    edx = arg1;
    esi = 0x104df8d4u;
L_100f2916: ;
E_100f2916:
    if (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) == 0u) goto L_100f297b;
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (0));
E_100f291c:
    if (ecx == 0u) goto L_100f297b;
E_100f2920:
    if ((int8_t)eax >= 0) goto L_100f2935;
E_100f2924:
    if (xi_ld8(XI_PTR(unsigned char *, edx) + (1)) == 0u) goto L_100f297b;
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (1));
E_100f292b:
    if (ecx <= 1u) goto L_100f297b;
E_100f2930:
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)eax));
    ecx = ecx - 1u;
    edx = edx + 1u;
    esi = esi + 1u;
L_100f2935: ;
E_100f2935:
    t1 = xi_ld8(XI_PTR(unsigned char *, edx) + (0));
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)t1));
    if (edx + 1u != 0u)
    {
        eax = (eax & 0xffffff00u) | t1;
        ecx = ecx - 1u;
        edx = edx + 1u;
        esi = esi + 1u;
        goto L_100f2916;
    }
E_100f2940:
    return 0x104df8d4u;
L_100f294a: ;
E_100f294a:
    if (arg1 == 0u)
    {
        esi = 0x104df8d4u;
        goto L_100f2978;
    }
    eax = 0x32u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = arg1;
    esi = 0x104df8d4u;
L_100f294e: ;
E_100f294e:
    if (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) == 0u) goto L_100f2978;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (0));
E_100f2954:
    if (eax == 0u) goto L_100f2978;
E_100f2958:
    if ((int8_t)ecx >= 0) goto L_100f296d;
E_100f295c:
    if (xi_ld8(XI_PTR(unsigned char *, edx) + (1)) == 0u) goto L_100f2978;
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (1));
E_100f2963:
    if (eax <= 1u) goto L_100f2978;
E_100f2968:
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)ecx));
    eax = eax - 1u;
    edx = edx + 1u;
    esi = esi + 1u;
L_100f296d: ;
E_100f296d:
    t2 = xi_ld8(XI_PTR(unsigned char *, edx) + (0));
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)t2));
    if (edx + 1u != 0u)
    {
        eax = eax - 1u;
        ecx = (ecx & 0xffffff00u) | t2;
        edx = edx + 1u;
        esi = esi + 1u;
        goto L_100f294e;
    }
    esi = esi + 1u;
L_100f2978: ;
E_100f2978:
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0u));
L_100f297b: ;
E_100f297b:
    return 0x104df8d4u;
    return eax;
}
