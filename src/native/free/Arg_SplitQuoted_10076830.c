/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10076830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Arg_SplitQuoted_10076830.h"
#include "Arg_CopyCharOrPair_100769f0.h"
#include "Arg_StripQuotes_10076a70.h"

uint32_t Arg_SplitQuoted(uint32_t arg5, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x18, uint32_t *out_ebx, uint32_t *out_ecx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = arg_0x18;
    t2 = arg_0x4;
    t3 = arg_0x8;
    arg_0x18 = (uint32_t)(0u);
    t4 = (uint32_t)(int8_t)((-((uint8_t)(t1 - 1u) != 0u) & 0x17u) + 9u);
    t5 = arg_0x18;
    arg_0x4 = (uint32_t)(t3);
    eax = t5;
    ecx = t4;
    edx = in_edx;
    ebx = t2;
    ebp = 0u;
    esi = t3;
    edi = 0x1ffu;
    loc_4 = t4;
    loc_8 = t2;
L_1007686b: ;
    if ((int32_t)arg5 <= (int32_t)ebp) goto L_10076971;
    if ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebx) + (0)) == 0u)
    {
        ecx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
        goto L_10076971;
    }
    ecx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
    if (ecx == loc_4) goto L_10076940;
    if (ecx == 0x20u) goto L_10076940;
    if (ecx == 0x22u) goto L_100768dc;
    if (ecx == 0x27u) goto L_100768dc;
    if ((int32_t)edi <= 0) goto L_100768d2;
L_100768a3: ;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t6 = Arg_CopyCharOrPair(esi, ebx, edi, edx);
    t7 = in_ecx;
    t8 = machine_edx;
    if (t6 == 0u)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        ebx = ebx + t6;
        esi = esi + t6;
        edi = edi - t6;
        goto L_10076971;
    }
    eax = t6;
    edx = t8;
    ebx = ebx + t6;
    esi = esi + t6;
    edi = edi - t6;
    if ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebx) + (0)) == 0u)
    {
        ecx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
        goto L_100768d2;
    }
    ecx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
    if (ecx == 0x20u) goto L_100768d2;
    if (ecx == loc_4) goto L_100768d2;
    if ((int32_t)edi > 0) goto L_100768a3;
L_100768d2: ;
    if (eax == 0u) goto L_10076971;
L_10076913: ;
    t12 = arg_0xc;
    t13 = arg_0x4;
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t12) + (0), (uint32_t)(t13));
    arg_0xc = (uint32_t)(t12 + 4u);
    t14 = arg_0x10;
    xi_st32(XI_PTR(unsigned char *, t14) + (0), (uint32_t)(loc_8));
    arg_0x10 = (uint32_t)(t14 + 4u);
    arg_0x18 = (uint32_t)(ebp + 1u);
    ecx = t14 + 4u;
    edx = loc_8;
    ebp = ebp + 1u;
    esi = esi + 1u;
L_10076961: ;
    arg_0x4 = (uint32_t)(esi);
    if ((int32_t)edi > 0)
    {
        loc_8 = ebx;
        goto L_1007686b;
    }
    loc_8 = ebx;
L_10076971: ;
    if (xi_ld8(XI_PTR(unsigned char *, ebx) + (0)) != 0u)
    {
        if ((int32_t)edi <= 0) goto L_10076998;
L_1007697a: ;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t15 = Arg_CopyCharOrPair(esi, ebx, edi, edx);
        t16 = in_ecx;
        t17 = machine_edx;
        if (t15 == 0u)
        {
            ebx = ebx + t15;
            esi = esi + t15;
            goto L_100769b5;
        }
        eax = t15;
        ecx = t16;
        edx = t17;
        ebx = ebx + t15;
        esi = esi + t15;
        edi = edi - t15;
        if (xi_ld8(XI_PTR(unsigned char *, ebx) + (0)) == 0u) goto L_10076998;
        if ((int32_t)edi > 0) goto L_1007697a;
L_10076998: ;
        if (eax != 0u)
        {
            t18 = arg_0xc;
            t19 = arg_0x4;
            t20 = arg_0x10;
            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0u));
            xi_st32(XI_PTR(unsigned char *, t18) + (0), (uint32_t)(t19));
            xi_st32(XI_PTR(unsigned char *, t20) + (0), (uint32_t)(loc_8));
            ebp = ebp + 1u;
            esi = esi + 1u;
        }
    }
L_100769b5: ;
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0u));
    if ((int32_t)ebp <= 0) goto L_100769de;
    esi = 0u;
L_100769be: ;
    t21 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x103551e0u))));
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-24)));
    t22 = Arg_StripQuotes(t21, 0u, ebx);
    xi_st32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x103551e0u))), (uint32_t)(t22));
    if ((int32_t)(esi + 1u) < (int32_t)ebp)
    {
        esi = esi + 1u;
        goto L_100769be;
    }
L_100769de: ;
    *out_ebx = in_ebx;
    return ebp;
L_100768dc: ;
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)edx));
    arg_0x8 = (uint32_t)(ecx);
    if ((int32_t)(edi - 1u) <= 0)
    {
        ebx = ebx + 1u;
        esi = esi + 1u;
        edi = edi - 1u;
        goto L_10076913;
    }
    ebx = ebx + 1u;
    esi = esi + 1u;
    edi = edi - 1u;
L_100768e9: ;
    if ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebx) + (0)) == 0u) goto L_1007690f;
    ebp = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-8)));
    t9 = Arg_CopyCharOrPair(esi, ebx, edi, edx);
    t10 = in_ecx;
    t11 = machine_edx;
    if (t9 == 0u)
    {
        eax = t9;
        ebx = ebx + t9;
        esi = esi + t9;
        edi = edi - t9;
        goto L_1007690f;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
    ebx = ebx + t9;
    esi = esi + t9;
    edi = edi - t9;
    if (ebp == arg_0x8) goto L_1007690f;
    if ((int32_t)edi > 0) goto L_100768e9;
L_1007690f: ;
    ebp = arg_0x18;
    goto L_10076913;
L_10076940: ;
    if ((int32_t)edi <= 0) goto L_1007695d;
L_10076944: ;
    if (loc_4 == (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebx) + (0)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
        edx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
        goto L_10076954;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
    edx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
    if ((uint8_t)ecx != 0x20u) goto L_1007695d;
L_10076954: ;
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)ecx));
    if ((int32_t)(edi - 1u) > 0)
    {
        ebx = ebx + 1u;
        esi = esi + 1u;
        edi = edi - 1u;
        goto L_10076944;
    }
    ebx = ebx + 1u;
    esi = esi + 1u;
    edi = edi - 1u;
L_1007695d: ;
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0u));
    esi = esi + 1u;
    goto L_10076961;
    return eax;
}
