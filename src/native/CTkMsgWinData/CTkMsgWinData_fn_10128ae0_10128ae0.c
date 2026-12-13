/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10128ae0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMsgWinData_fn_10128ae0_10128ae0.h"
#include "char_is_double_byte_lead_1011da80.h"
#include "fn_10312090_10312090.h"

uint32_t CTkMsgWinData_fn_10128ae0(uint32_t pnx_entry, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10128afbu: eax = in_eax; edx = machine_edx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10128afb;
    case 0x10128b0fu: eax = in_eax; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10128b0f;
    case 0x10128b1eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10128b1e;
    case 0x10128b28u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10128b28;
    case 0x10128b3bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10128b3b;
    case 0x10128b4au: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10128b4a;
    case 0x10128b51u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10128b51;
    case 0x10128b7bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10128b7b;
    case 0x10128ba9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10128ba9;
    case 0x10128bd7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10128bd7;
    case 0x10128bdau: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10128bda;
    case 0x10128bdeu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10128bde;
    case 0x10128be2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10128be2;
    case 0x10128beeu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10128bee;
    case 0x10128c15u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10128c15;
    case 0x10128c23u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10128c23;
    case 0x10128c31u: ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10128c31;
    default: break;
    }
E_10128ae0:
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (0)) == 0u)
    {
        edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
        goto L_10128c31;
    }
    edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
E_10128afb:
    t1 = arg_0xc + 5u;
    t2 = arg_0x4;
    t3 = arg_0xc;
    arg_0xc = (uint32_t)(t1);
    ebx = 0u;
    ebp = t2;
    esi = 0u;
    edi = t3 + 4u;
    loc_4 = 0u;
L_10128b0f: ;
E_10128b0f:
    if (xi_ld8(XI_PTR(unsigned char *, arg2 + ebx)) != 4u)
    {
        eax = arg2 + ebx;
        ecx = (arg2 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2 + ebx));
        goto L_10128bee;
    }
    eax = arg2 + ebx;
    ecx = (arg2 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2 + ebx));
E_10128b1e:
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (0)) != 0x7fu)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        goto L_10128bda;
    }
E_10128b28:
    if ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg_0xc) + (0)) + 5u > 0x3du) goto L_10128bd7;
    eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg_0xc) + (0)) + 5u;
E_10128b3b:
    t4 = xi_ld32(XI_PTR(unsigned char *, 0x10128c40u + xi_ld8(XI_PTR(unsigned char *, 0x10128c50u + eax)) * 4u));
    switch (t4 - XI_RD)
    {
    case 0x10128b4au: ecx = xi_ld8(XI_PTR(unsigned char *, 0x10128c50u + eax)); goto L_10128b4a;
    case 0x10128b7bu: ecx = xi_ld8(XI_PTR(unsigned char *, 0x10128c50u + eax)); goto L_10128b7b;
    case 0x10128ba9u: goto L_10128ba9;
    case 0x10128bd7u: goto L_10128bd7;
    default: XI_TRAP(0x10128b43u, "switch");
    }
    return 0;
L_10128b4a: ;
E_10128b4a:
    edx = ebp + esi;
    loc_1c = edi;
    loc_20 = ebp + esi;
L_10128b51: ;
E_10128b51:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    fn_10312090(loc_20, loc_1c, 2u, eax, machine_edx, &pnx_callee_edx);
    t9 = machine_edx;
    t10 = arg_0xc + 8u;
    arg_0xc = (uint32_t)(t10);
    edx = t9;
    ebx = ebx + 2u;
    esi = esi + 2u;
    edi = edi + 8u;
    loc_4 = loc_4 + 1u;
L_10128c15: ;
E_10128c15:
    if (xi_ld8(XI_PTR(unsigned char *, arg2 + ebx)) != 0u) goto L_10128b0f;
E_10128c23:
    xi_st8(XI_PTR(unsigned char *, ebp + esi), (uint8_t)(0u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return loc_4;
L_10128b7b: ;
E_10128b7b:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    fn_10312090(ebp + esi, edi, 3u, ebp + esi, machine_edx, &pnx_callee_edx);
    t7 = machine_edx;
    t8 = arg_0xc + 8u;
    arg_0xc = (uint32_t)(t8);
    edx = t7;
    ebx = ebx + 3u;
    esi = esi + 3u;
    edi = edi + 8u;
    loc_4 = loc_4 + 1u;
    goto L_10128c15;
L_10128ba9: ;
E_10128ba9:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    fn_10312090(ebp + esi, edi, 4u, eax, machine_edx, &pnx_callee_edx);
    t5 = machine_edx;
    t6 = arg_0xc + 8u;
    arg_0xc = (uint32_t)(t6);
    edx = t5;
    ebx = ebx + 4u;
    esi = esi + 4u;
    edi = edi + 8u;
    loc_4 = loc_4 + 1u;
    goto L_10128c15;
L_10128bd7: ;
E_10128bd7:
    ebx = ebx + 1u;
    goto L_10128c15;
L_10128bda: ;
E_10128bda:
    if ((uint8_t)eax == 0x1eu) goto L_10128be2;
E_10128bde:
    if ((uint8_t)eax != 0x1fu) goto L_10128c15;
L_10128be2: ;
E_10128be2:
    eax = ebp + esi;
    loc_1c = edi;
    loc_20 = ebp + esi;
    goto L_10128b51;
L_10128bee: ;
E_10128bee:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t11 = (char_is_double_byte_lead(eax, eax, ecx, edx, &pnx_callee_eax), 0u);
    arg_0x4 = (uint32_t)(t11);
    *out_edx = ebp + esi;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
    fn_10312090(ebp + esi, arg2 + ebx, t11, arg2 + ebx, machine_edx, &pnx_callee_edx);
    t12 = machine_edx;
    edx = t12;
    ebx = ebx + arg_0x4;
    esi = esi + arg_0x4;
    goto L_10128c15;
L_10128c31: ;
E_10128c31:
    xi_st8(XI_PTR(unsigned char *, arg_0x4) + (0), (uint8_t)(0u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 0u;
    return eax;
}
