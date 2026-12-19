/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102db85a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXImage_SaveDIB_102db85a.h"

uint32_t CD3DXImage_SaveDIB(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[1280];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 1240;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_1c;
    uint32_t loc_4;
    uint32_t loc_49c;
    uint32_t loc_4a0;
    uint32_t loc_4a4;
    uint32_t loc_8;
    uint32_t loc_c;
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
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x102db8c4u: eax = in_eax; ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-1188)); in_esi = xi_ld32(pnx_sp0 + (-1184)); in_ebx = xi_ld32(pnx_sp0 + (-1180)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-1180)); *out_edi = xi_ld32(pnx_sp0 + (-1188)); *out_esi = xi_ld32(pnx_sp0 + (-1184)); goto E_102db8c4;
    case 0x102db8cdu: eax = in_eax; ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-1188)); in_esi = xi_ld32(pnx_sp0 + (-1184)); in_ebx = xi_ld32(pnx_sp0 + (-1180)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-1180)); *out_edi = xi_ld32(pnx_sp0 + (-1188)); *out_esi = xi_ld32(pnx_sp0 + (-1184)); goto E_102db8cd;
    case 0x102db8d2u: eax = in_eax; ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-1188)); in_esi = xi_ld32(pnx_sp0 + (-1184)); in_ebx = xi_ld32(pnx_sp0 + (-1180)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-1180)); *out_edi = xi_ld32(pnx_sp0 + (-1188)); *out_esi = xi_ld32(pnx_sp0 + (-1184)); goto E_102db8d2;
    case 0x102db8d7u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-1188)); in_esi = xi_ld32(pnx_sp0 + (-1184)); in_ebx = xi_ld32(pnx_sp0 + (-1180)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-1180)); *out_edi = xi_ld32(pnx_sp0 + (-1188)); *out_esi = xi_ld32(pnx_sp0 + (-1184)); goto E_102db8d7;
    case 0x102db8e1u: eax = in_eax; ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-1188)); in_esi = xi_ld32(pnx_sp0 + (-1184)); in_ebx = xi_ld32(pnx_sp0 + (-1180)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-1180)); *out_edi = xi_ld32(pnx_sp0 + (-1188)); *out_esi = xi_ld32(pnx_sp0 + (-1184)); goto E_102db8e1;
    case 0x102db8fau: eax = in_eax; ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-1188)); in_esi = xi_ld32(pnx_sp0 + (-1184)); in_ebx = xi_ld32(pnx_sp0 + (-1180)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-1180)); *out_edi = xi_ld32(pnx_sp0 + (-1188)); *out_esi = xi_ld32(pnx_sp0 + (-1184)); goto E_102db8fa;
    case 0x102db925u: eax = in_eax; ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-1188)); in_esi = xi_ld32(pnx_sp0 + (-1184)); in_ebx = xi_ld32(pnx_sp0 + (-1180)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-1180)); *out_edi = xi_ld32(pnx_sp0 + (-1188)); *out_esi = xi_ld32(pnx_sp0 + (-1184)); goto E_102db925;
    case 0x102db92au: eax = in_eax; ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-1188)); in_esi = xi_ld32(pnx_sp0 + (-1184)); in_ebx = xi_ld32(pnx_sp0 + (-1180)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-1180)); *out_edi = xi_ld32(pnx_sp0 + (-1188)); *out_esi = xi_ld32(pnx_sp0 + (-1184)); goto E_102db92a;
    case 0x102db953u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-1188)); in_esi = xi_ld32(pnx_sp0 + (-1184)); in_ebx = xi_ld32(pnx_sp0 + (-1180)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-1180)); *out_edi = xi_ld32(pnx_sp0 + (-1188)); *out_esi = xi_ld32(pnx_sp0 + (-1184)); goto E_102db953;
    case 0x102db990u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-1188)); in_esi = xi_ld32(pnx_sp0 + (-1184)); in_ebx = xi_ld32(pnx_sp0 + (-1180)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-1180)); *out_edi = xi_ld32(pnx_sp0 + (-1188)); *out_esi = xi_ld32(pnx_sp0 + (-1184)); goto E_102db990;
    case 0x102db994u: eax = in_eax; ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-1188)); in_esi = xi_ld32(pnx_sp0 + (-1184)); in_ebx = xi_ld32(pnx_sp0 + (-1180)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-1180)); *out_edi = xi_ld32(pnx_sp0 + (-1188)); *out_esi = xi_ld32(pnx_sp0 + (-1184)); goto E_102db994;
    case 0x102db9adu: eax = in_eax; ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-1188)); in_esi = xi_ld32(pnx_sp0 + (-1184)); in_ebx = xi_ld32(pnx_sp0 + (-1180)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-1180)); *out_edi = xi_ld32(pnx_sp0 + (-1188)); *out_esi = xi_ld32(pnx_sp0 + (-1184)); goto E_102db9ad;
    case 0x102db9f6u: eax = in_eax; ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-1188)); in_esi = xi_ld32(pnx_sp0 + (-1184)); in_ebx = xi_ld32(pnx_sp0 + (-1180)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-1180)); *out_edi = xi_ld32(pnx_sp0 + (-1188)); *out_esi = xi_ld32(pnx_sp0 + (-1184)); goto E_102db9f6;
    case 0x102db9f8u: eax = in_eax; ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-1188)); in_esi = xi_ld32(pnx_sp0 + (-1184)); in_ebx = xi_ld32(pnx_sp0 + (-1180)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-1180)); *out_edi = xi_ld32(pnx_sp0 + (-1188)); *out_esi = xi_ld32(pnx_sp0 + (-1184)); goto E_102db9f8;
    case 0x102dba08u: eax = in_eax; ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-1188)); in_esi = xi_ld32(pnx_sp0 + (-1184)); in_ebx = xi_ld32(pnx_sp0 + (-1180)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-1180)); *out_edi = xi_ld32(pnx_sp0 + (-1188)); *out_esi = xi_ld32(pnx_sp0 + (-1184)); goto E_102dba08;
    case 0x102dba74u: eax = in_eax; ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-1188)); in_esi = xi_ld32(pnx_sp0 + (-1184)); in_ebx = xi_ld32(pnx_sp0 + (-1180)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-1180)); *out_edi = xi_ld32(pnx_sp0 + (-1188)); *out_esi = xi_ld32(pnx_sp0 + (-1184)); goto E_102dba74;
    case 0x102dba8au: eax = in_eax; ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-1188)); in_esi = xi_ld32(pnx_sp0 + (-1184)); in_ebx = xi_ld32(pnx_sp0 + (-1180)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-1180)); *out_edi = xi_ld32(pnx_sp0 + (-1188)); *out_esi = xi_ld32(pnx_sp0 + (-1184)); goto E_102dba8a;
    case 0x102dbaa6u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_102dbaa6;
    case 0x102dbabbu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_102dbabb;
    case 0x102dbae0u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102dbae0;
    case 0x102dbafbu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_102dbafb;
    case 0x102dbb12u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_102dbb12;
    case 0x102dbb1au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102dbb1a;
    case 0x102dbb1eu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102dbb1e;
    case 0x102dbb32u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102dbb32;
    case 0x102dbb34u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_4a4 = xi_ld32(pnx_sp0 + (-1188)); loc_4a0 = xi_ld32(pnx_sp0 + (-1184)); loc_49c = xi_ld32(pnx_sp0 + (-1180)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102dbb34;
    default: break;
    }
E_102db85a:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st8(pnx_sp0 + (-16), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-15), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-14), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-13), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-8), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-5), (uint8_t)(xi_ld8(pnx_sp0 + (-5)) | 0xffu));
    xi_st8(pnx_sp0 + (-24), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-17), (uint8_t)(xi_ld8(pnx_sp0 + (-17)) | 0xffu));
    xi_st32(pnx_sp0 + (-1180), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-1184), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-1188), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-1192), (uint32_t)(0x1bu));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152));
    eax = 0u;
    ecx = 0x1bu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t1 = xi_ld32(self + (0));
    xi_st8(pnx_sp0 + (-7), (uint8_t)(0x55u));
    xi_st8(pnx_sp0 + (-6), (uint8_t)(0xaau));
    xi_st8(pnx_sp0 + (-23), (uint8_t)(0x24u));
    xi_st8(pnx_sp0 + (-22), (uint8_t)(0x49u));
    xi_st8(pnx_sp0 + (-21), (uint8_t)(0x6du));
    xi_st8(pnx_sp0 + (-20), (uint8_t)(0x92u));
    xi_st8(pnx_sp0 + (-19), (uint8_t)(0xb6u));
    xi_st8(pnx_sp0 + (-18), (uint8_t)(0xdbu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    if (t1 == 0x14u) goto L_102db9f8;
    eax = t1;
E_102db8c4:
    if (eax == 0x1bu) goto L_102db994;
E_102db8cd:
    if (eax == 0x29u) goto L_102db92a;
E_102db8d2:
    if (eax == 0x32u) goto L_102db8e1;
E_102db8d7:
    eax = 0x80004005u;
    loc_4 = in_ebp;
    loc_49c = in_ebx;
    loc_4a0 = in_esi;
    loc_4a4 = in_edi;
L_102dbb34: ;
E_102dbb34:
    *out_ebx = loc_49c;
    *out_esi = loc_4a0;
    *out_edi = loc_4a4;
    *out_ebp = loc_4;
    return eax;
L_102db8e1: ;
E_102db8e1:
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0x28u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
    xi_st16(pnx_sp0 + (-138), (uint16_t)(8u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x400u));
    ecx = 0u;
L_102db8fa: ;
E_102db8fa:
    xi_st8(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1173))), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1174))), (uint8_t)((uint8_t)ecx));
    xi_st8(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1175))), (uint8_t)((uint8_t)ecx));
    xi_st8(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1176))), (uint8_t)((uint8_t)ecx));
    if (ecx + 1u < 0x100u)
    {
        ecx = ecx + 1u;
        goto L_102db8fa;
    }
E_102db925:
    loc_c = 0x400u;
L_102dba08: ;
E_102dba08:
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0xb12u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0xb12u));
    t7 = xi_ld32(self + (12));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t7));
    t8 = xi_ld32(self + (16));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(t8));
    t9 = t7 * (xi_ld16(pnx_sp0 + (-138)) >> 3u);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t9));
    t10 = t9 + 3u & 0xfffffffcu;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t10));
    t11 = xi_ld16(pnx_sp0 + (-138));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44));
    eax = 0u;
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t11 >> 3u));
    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)((uint16_t)(uint16_t)eax)); edi += (in_df ? (uint32_t)-2 : 2u);
    t12 = loc_c + t8 * (t9 + 3u & 0xfffffffcu) + 0x39u & 0xfffffffcu;
    xi_st32(pnx_sp0 + (-42), (uint32_t)(t12));
    xi_st16(pnx_sp0 + (-140), (uint16_t)(1u));
    xi_st16(pnx_sp0 + (-44), (uint16_t)(0x4d42u));
    xi_st32(pnx_sp0 + (-34), (uint32_t)(loc_c + 0x36u));
    if (arg2 == 0u)
    {
        ecx = loc_c + t8 * (t9 + 3u & 0xfffffffcu) + 0x36u;
        esi = (loc_c + t8 * (t9 + 3u & 0xfffffffcu) + 0x39u & 0xfffffffcu) - (loc_c + t8 * (t9 + 3u & 0xfffffffcu) + 0x36u);
        loc_8 = t9;
        loc_14 = t10;
        loc_1c = t11 >> 3u;
    }
    else
    {
        ecx = loc_c + t8 * (t9 + 3u & 0xfffffffcu) + 0x36u;
        esi = (loc_c + t8 * (t9 + 3u & 0xfffffffcu) + 0x39u & 0xfffffffcu) - (loc_c + t8 * (t9 + 3u & 0xfffffffcu) + 0x36u);
        loc_8 = t9;
        loc_14 = t10;
        loc_1c = t11 >> 3u;
E_102dba74:
        xi_st32(pnx_sp0 + (-1192), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-1196), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
        xi_st32(pnx_sp0 + (-1200), (uint32_t)(0xeu));
        xi_st32(pnx_sp0 + (-1204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))));
        xi_st32(pnx_sp0 + (-1208), (uint32_t)(arg1));
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (-1212), xi_ld32(pnx_sp0 + (-1188)));
        pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329240u)), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-44))), 0xeu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (8))), 0u);   /* kernel32.dll!WriteFile */
        t13 = (*out_ecx);
        ecx = t13;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
    }
E_102dba8a:
    xi_st32(pnx_sp0 + (-1192), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1196), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    xi_st32(pnx_sp0 + (-1200), (uint32_t)(0x28u));
    xi_st32(pnx_sp0 + (-1204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152))));
    xi_st32(pnx_sp0 + (-1208), (uint32_t)(arg1));
    *out_ecx = ecx;
    *out_edx = 0u;
    t14 = (XI_GLOBAL(uint32_t, 0x10329240u));
    xi_st32(pnx_sp0 + (1188), xi_ld32(pnx_sp0 + (-1188)));
    pnx_gcall((uint32_t)(uintptr_t)(t14), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-152))), 0x28u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (8))), 0u);   /* kernel32.dll!WriteFile */
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-12)) != 0u)
    {
        ecx = t15;
        edx = t16;
        edi = t14;
E_102dbaa6:
        xi_st32(pnx_sp0 + (-1192), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-1196), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
        t17 = xi_ld32(pnx_sp0 + (-12));
        xi_st32(pnx_sp0 + (-1200), (uint32_t)(t17));
        xi_st32(pnx_sp0 + (-1204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1176))));
        xi_st32(pnx_sp0 + (-1208), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (1188), xi_ld32(pnx_sp0 + (-1188)));
        pnx_gcall((uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-1176))), (uint32_t)(uintptr_t)(t17), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (8))), 0u);
    }
E_102dbabb:
    t18 = xi_ld32(self + (4)) + xi_ld32(self + (24)) * xi_ld32(pnx_sp0 + (-28)) + xi_ld32(self + (28)) * xi_ld32(self + (48));
    t19 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t18));
    if (xi_ld32(self + (4)) + xi_ld32(self + (24)) * t19 + xi_ld32(self + (28)) * xi_ld32(self + (48)) + (xi_ld32(self + (16)) - 1u) * xi_ld32(self + (48)) < xi_ld32(self + (4)) + xi_ld32(self + (24)) * t19 + xi_ld32(self + (28)) * xi_ld32(self + (48)))
    {
        ecx = xi_ld32(self + (48));
        edx = xi_ld32(self + (24)) * t19;
        goto L_102dbb1a;
    }
    ecx = xi_ld32(self + (48));
    edx = xi_ld32(self + (24)) * t19;
    edi = xi_ld32(self + (4)) + xi_ld32(self + (24)) * t19 + xi_ld32(self + (28)) * xi_ld32(self + (48)) + (xi_ld32(self + (16)) - 1u) * xi_ld32(self + (48));
    loc_1c = t18;
L_102dbae0: ;
E_102dbae0:
    xi_st32(pnx_sp0 + (-1192), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1196), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    t20 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-1200), (uint32_t)(t20));
    xi_st32(pnx_sp0 + (-1204), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-1208), (uint32_t)(arg1));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1188), xi_ld32(pnx_sp0 + (-1188)));
    pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329240u)), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(t20), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (8))), 0u);   /* kernel32.dll!WriteFile */
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-8)) >= xi_ld32(pnx_sp0 + (-20)))
    {
        ecx = t21;
        edx = t22;
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-20));
        edx = t22;
E_102dbafb:
        xi_st32(pnx_sp0 + (-1192), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-1196), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
        t23 = eax - xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-1200), (uint32_t)(t23));
        xi_st32(pnx_sp0 + (-1204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        xi_st32(pnx_sp0 + (-1208), (uint32_t)(arg1));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (1188), xi_ld32(pnx_sp0 + (-1188)));
        pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329240u)), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-16))), (uint32_t)(uintptr_t)(t23), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (8))), 0u);   /* kernel32.dll!WriteFile */
        t24 = (*out_ecx);
        t25 = (*out_edx);
        ecx = t24;
        edx = t25;
    }
E_102dbb12:
    if (edi - xi_ld32(self + (48)) >= xi_ld32(pnx_sp0 + (-28)))
    {
        edi = edi - xi_ld32(self + (48));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        goto L_102dbae0;
    }
L_102dbb1a: ;
E_102dbb1a:
    if (esi != 0u)
    {
E_102dbb1e:
        xi_st32(pnx_sp0 + (-1192), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-1196), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
        xi_st32(pnx_sp0 + (-1200), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-1204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        xi_st32(pnx_sp0 + (-1208), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (1188), xi_ld32(pnx_sp0 + (-1188)));
        pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329240u)), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-16))), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (8))), 0u);   /* kernel32.dll!WriteFile */
    }
E_102dbb32:
    eax = 0u;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_49c = xi_ld32(pnx_sp0 + (-1180));
    loc_4a0 = xi_ld32(pnx_sp0 + (-1184));
    loc_4a4 = xi_ld32(pnx_sp0 + (-1188));
    goto L_102dbb34;
L_102db92a: ;
E_102db92a:
    t2 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0x28u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
    xi_st16(pnx_sp0 + (-138), (uint16_t)(8u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x400u));
    ecx = t2 - ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1175)));
    esi = t2 + 2u;
    edi = 0u;
L_102db953: ;
E_102db953:
    t3 = xi_ld8(XI_PTR(unsigned char *, ecx + edi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1175))));
    xi_st8(XI_PTR(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1174))), (uint8_t)((uint8_t)t3));
    t4 = xi_ld8(XI_PTR(unsigned char *, esi) + (-1));
    xi_st8(XI_PTR(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1175))), (uint8_t)((uint8_t)t4));
    t5 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    xi_st8(XI_PTR(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1173))), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1176))), (uint8_t)((uint8_t)t5));
    if (edi + 1u < 0x100u)
    {
        esi = esi + 4u;
        edi = edi + 1u;
        goto L_102db953;
    }
E_102db990:
    loc_c = 0x400u;
    goto L_102dba08;
L_102db994: ;
E_102db994:
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0x28u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
    xi_st16(pnx_sp0 + (-138), (uint16_t)(8u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x400u));
    esi = 0u;
L_102db9ad: ;
E_102db9ad:
    t6 = xi_ld8(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + (esi >> 5u) - 0x18u));
    xi_st8(XI_PTR(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1173))), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1174))), (uint8_t)((uint8_t)t6));
    xi_st8(XI_PTR(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1175))), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + (esi >> 2u & 7u) - 0x18u))));
    xi_st8(XI_PTR(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1176))), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + (esi & 3u) - 8u))));
    if (esi + 1u < 0x100u)
    {
        esi = esi + 1u;
        goto L_102db9ad;
    }
E_102db9f6:
    loc_c = 0x400u;
    goto L_102dba08;
L_102db9f8: ;
E_102db9f8:
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0x28u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
    xi_st16(pnx_sp0 + (-138), (uint16_t)(0x18u));
    loc_c = 0u;
    goto L_102dba08;
    return eax;
}
