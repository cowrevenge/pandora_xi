/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10248c00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "bgm_stream_open_wave_file_inner_step_10248c00.h"

uint32_t bgm_stream_open_wave_file_inner_step(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_of, uint32_t in_sf, uint32_t in_zf, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t of;
    uint32_t sf;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
    switch (pnx_entry)
    {
    case 0x10248c12u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; ebp = in_ebp; edi = in_edi; zf = in_zf; sf = in_sf; of = in_of; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10248c12;
    case 0x10248c3du: eax = in_eax; ecx = in_ecx; ebx = in_ebx; ebp = in_ebp; edi = in_edi; zf = in_zf; sf = in_sf; of = in_of; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10248c3d;
    case 0x10248c43u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; ebp = in_ebp; edi = in_edi; zf = in_zf; sf = in_sf; of = in_of; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10248c43;
    case 0x10248c4fu: eax = in_eax; ecx = in_ecx; ebx = in_ebx; ebp = in_ebp; edi = in_edi; zf = in_zf; sf = in_sf; of = in_of; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10248c4f;
    case 0x10248c5bu: eax = in_eax; ecx = in_ecx; ebx = in_ebx; ebp = in_ebp; edi = in_edi; zf = in_zf; sf = in_sf; of = in_of; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10248c5b;
    case 0x10248cdau: eax = in_eax; ecx = in_ecx; ebx = in_ebx; ebp = in_ebp; edi = in_edi; zf = in_zf; sf = in_sf; of = in_of; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10248cda;
    case 0x10248d28u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; ebp = in_ebp; edi = in_edi; zf = in_zf; sf = in_sf; of = in_of; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10248d28;
    case 0x10248d2eu: eax = in_eax; ecx = in_ecx; ebx = in_ebx; ebp = in_ebp; edi = in_edi; zf = in_zf; sf = in_sf; of = in_of; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10248d2e;
    case 0x10248d56u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; ebp = in_ebp; edi = in_edi; zf = in_zf; sf = in_sf; of = in_of; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10248d56;
    case 0x10248d63u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; ebp = in_ebp; zf = in_zf; sf = in_sf; of = in_of; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10248d63;
    case 0x10248d69u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; ebp = in_ebp; zf = in_zf; sf = in_sf; of = in_of; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10248d69;
    case 0x10248d6fu: eax = in_eax; ecx = in_ecx; ebx = in_ebx; ebp = in_ebp; zf = in_zf; sf = in_sf; of = in_of; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10248d6f;
    case 0x10248d75u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; ebp = in_ebp; zf = in_zf; sf = in_sf; of = in_of; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10248d75;
    case 0x10248d7bu: eax = in_eax; ecx = in_ecx; ebx = in_ebx; ebp = in_ebp; edi = in_edi; zf = in_zf; sf = in_sf; of = in_of; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10248d7b;
    case 0x10248d83u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; ebp = in_ebp; edi = in_edi; zf = in_zf; sf = in_sf; of = in_of; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10248d83;
    case 0x10248d87u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; ebp = in_ebp; edi = in_edi; zf = in_zf; sf = in_sf; of = in_of; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10248d87;
    case 0x10248daau: eax = in_eax; ecx = in_ecx; ebx = in_ebx; ebp = in_ebp; edi = in_edi; zf = in_zf; sf = in_sf; of = in_of; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10248daa;
    case 0x10248dd0u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; ebp = in_ebp; edi = in_edi; zf = in_zf; sf = in_sf; of = in_of; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10248dd0;
    case 0x10248dd2u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; ebp = in_ebp; edi = in_edi; zf = in_zf; sf = in_sf; of = in_of; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10248dd2;
    case 0x10248dd6u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; ebp = in_ebp; edi = in_edi; zf = in_zf; sf = in_sf; of = in_of; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10248dd6;
    case 0x10248de7u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; ebp = in_ebp; edi = in_edi; zf = in_zf; sf = in_sf; of = in_of; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10248de7;
    case 0x10248de9u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; ebp = in_ebp; edi = in_edi; zf = in_zf; sf = in_sf; of = in_of; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10248de9;
    case 0x10248df0u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; ebp = in_ebp; edi = in_edi; zf = in_zf; sf = in_sf; of = in_of; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10248df0;
    case 0x10248df7u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; ebp = in_ebp; edi = in_edi; zf = in_zf; sf = in_sf; of = in_of; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10248df7;
    case 0x10248e1cu: eax = in_eax; ecx = in_ecx; ebx = in_ebx; ebp = in_ebp; edi = in_edi; zf = in_zf; sf = in_sf; of = in_of; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10248e1c;
    case 0x10248e25u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; ebp = in_ebp; edi = in_edi; zf = in_zf; sf = in_sf; of = in_of; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10248e25;
    case 0x10248e2cu: eax = in_eax; ecx = in_ecx; ebx = in_ebx; ebp = in_ebp; edi = in_edi; zf = in_zf; sf = in_sf; of = in_of; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10248e2c;
    case 0x10248e34u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; ebp = in_ebp; edi = in_edi; zf = in_zf; sf = in_sf; of = in_of; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10248e34;
    case 0x10248e3fu: eax = in_eax; ecx = in_ecx; ebx = in_ebx; ebp = in_ebp; edi = in_edi; zf = in_zf; sf = in_sf; of = in_of; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10248e3f;
    case 0x10248e41u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; ebp = in_ebp; edi = in_edi; zf = in_zf; sf = in_sf; of = in_of; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10248e41;
    case 0x10248e44u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; ebp = in_ebp; edi = in_edi; zf = in_zf; sf = in_sf; of = in_of; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10248e44;
    default: break;
    }
E_10248c00:
    eax = arg2;
    ebx = 0u;
    ebp = arg3;
L_10248c12: ;
E_10248c12:
    if ((int32_t)((((uint32_t)xi_ld8(XI_PTR(unsigned char *, eax) + (3)) << 8u | xi_ld8(XI_PTR(unsigned char *, eax) + (2))) << 8u | xi_ld8(XI_PTR(unsigned char *, eax) + (1))) << 8u | xi_ld8(XI_PTR(unsigned char *, eax) + (0))) > 1179011410)
    {
        ecx = (((uint32_t)xi_ld8(XI_PTR(unsigned char *, eax) + (3)) << 8u | xi_ld8(XI_PTR(unsigned char *, eax) + (2))) << 8u | xi_ld8(XI_PTR(unsigned char *, eax) + (1))) << 8u | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        eax = eax + 4u;
        goto L_10248d7b;
    }
    ecx = (((uint32_t)xi_ld8(XI_PTR(unsigned char *, eax) + (3)) << 8u | xi_ld8(XI_PTR(unsigned char *, eax) + (2))) << 8u | xi_ld8(XI_PTR(unsigned char *, eax) + (1))) << 8u | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    zf = ((((uint32_t)xi_ld8(XI_PTR(unsigned char *, eax) + (3)) << 8u | xi_ld8(XI_PTR(unsigned char *, eax) + (2))) << 8u | xi_ld8(XI_PTR(unsigned char *, eax) + (1))) << 8u | xi_ld8(XI_PTR(unsigned char *, eax) + (0))) == 0x46464952u;
    eax = eax + 4u;
E_10248c3d:
    if (zf) goto L_10248d56;
E_10248c43:
    if (ecx == 0x20657563u) goto L_10248cda;
E_10248c4f:
    if (ecx != 0x20746d66u) goto L_10248d83;
E_10248c5b:
    t1 = (((uint32_t)xi_ld8(XI_PTR(unsigned char *, eax) + (3)) << 8u | xi_ld8(XI_PTR(unsigned char *, eax) + (2))) << 8u | xi_ld8(XI_PTR(unsigned char *, eax) + (1))) << 8u | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    t2 = (uint32_t)xi_ld8(XI_PTR(unsigned char *, eax) + (7)) << 8u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t2));
    t3 = t2 + xi_ld8(XI_PTR(unsigned char *, eax) + (6));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t3));
    t4 = (uint32_t)xi_ld8(XI_PTR(unsigned char *, eax) + (19)) << 8u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t4));
    t5 = t4 + xi_ld8(XI_PTR(unsigned char *, eax) + (18));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t5));
    t6 = (uint32_t)xi_ld8(XI_PTR(unsigned char *, eax) + (11)) << 8u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t6));
    t7 = t6 * 0x100u + xi_ld8(XI_PTR(unsigned char *, eax) + (10)) * 0x100u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t7));
    t8 = t7 * 0x100u + xi_ld8(XI_PTR(unsigned char *, eax) + (9)) * 0x100u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t8));
    t9 = t8 + xi_ld8(XI_PTR(unsigned char *, eax) + (8));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t9));
    eax = eax + 4u;
    edi = t1;
L_10248dd0: ;
E_10248dd0:
    eax = eax + edi;
L_10248dd2: ;
E_10248dd2:
    if (ebp == 0u) goto L_10248df0;
E_10248dd6:
    if ((int32_t)(ebp - edi - 8u) > 0)
    {
        ebp = ebp - edi - 8u;
        goto L_10248c12;
    }
E_10248de7:
L_10248df0: ;
E_10248df0:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) <= 0)
    {
        edi = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        goto L_10248e44;
    }
    edi = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
E_10248df7:
    t16 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) + ((uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) >> 0x1fu) & 7u);
    t17 = xi_divs(xi_ld32(XI_PTR(unsigned char *, arg1) + (24)), (uint32_t)((int32_t)t16 >> 3u) * xi_ld32(XI_PTR(unsigned char *, arg1) + (4)));
    t18 = xi_mods(xi_ld32(XI_PTR(unsigned char *, arg1) + (24)), (uint32_t)((int32_t)t16 >> 3u) * xi_ld32(XI_PTR(unsigned char *, arg1) + (4)));
    t19 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(t17));
    if ((int32_t)t19 < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (16)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
E_10248e1c:
        xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(0xffffffffu));
        xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0xffffffffu));
    }
E_10248e25:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (20)) <= 0) goto L_10248e44;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
E_10248e2c:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) >= (int32_t)(eax + 1u))
    {
        zf = xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) == eax + 1u;
        sf = (int32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) - (eax + 1u)) < 0;
        of = ((xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) ^ eax + 1u) & (xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) ^ xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) - (eax + 1u))) >> 0x1fu;
        eax = eax + 1u;
        goto L_10248e3f;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
E_10248e34:
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(ecx - 1u));
    return edi;
L_10248cda: ;
E_10248cda:
    t10 = (((uint32_t)xi_ld8(XI_PTR(unsigned char *, eax) + (3)) << 8u | xi_ld8(XI_PTR(unsigned char *, eax) + (2))) << 8u | xi_ld8(XI_PTR(unsigned char *, eax) + (1))) << 8u | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    t11 = xi_ld8(XI_PTR(unsigned char *, eax) + (12)) + xi_ld8(XI_PTR(unsigned char *, eax) + (13)) * 0x100u + xi_ld8(XI_PTR(unsigned char *, eax) + (14)) * 0x10000u + xi_ld8(XI_PTR(unsigned char *, eax) + (15)) * 0x1000000u;
    t12 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(t11));
    if (t12 != 0u)
    {
        eax = eax + 4u;
        edi = t10;
    }
    else
    {
        eax = eax + 4u;
        ecx = t11;
        edi = t10;
E_10248d28:
        xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(ecx + 0x1cu));
    }
E_10248d2e:
    t13 = xi_ld8(XI_PTR(unsigned char *, eax) + (32)) + xi_ld8(XI_PTR(unsigned char *, eax) + (33)) * 0x100u + xi_ld8(XI_PTR(unsigned char *, eax) + (34)) * 0x10000u + xi_ld8(XI_PTR(unsigned char *, eax) + (35)) * 0x1000000u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(t13));
    goto L_10248dd0;
L_10248d56: ;
E_10248d56:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (4)) != 0x57u) goto L_10248d83;
E_10248d63:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (5)) != 0x41u) goto L_10248d83;
E_10248d69:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (6)) != 0x56u) goto L_10248d83;
E_10248d6f:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (7)) != 0x45u) goto L_10248d83;
E_10248d75:
    eax = eax + 8u;
    ebx = ebx + 1u;
    edi = 4u;
    goto L_10248dd2;
L_10248d7b: ;
E_10248d7b:
    if (ecx == 0x61746164u) goto L_10248daa;
L_10248d83: ;
E_10248d83:
    if (ebx == 0u) goto L_10248de9;
E_10248d87:
    t14 = (((uint32_t)xi_ld8(XI_PTR(unsigned char *, eax) + (3)) << 8u | xi_ld8(XI_PTR(unsigned char *, eax) + (2))) << 8u | xi_ld8(XI_PTR(unsigned char *, eax) + (1))) << 8u | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    eax = eax + t14 + 4u;
    edi = t14;
    goto L_10248dd2;
L_10248daa: ;
E_10248daa:
    t15 = (((uint32_t)xi_ld8(XI_PTR(unsigned char *, eax) + (3)) << 8u | xi_ld8(XI_PTR(unsigned char *, eax) + (2))) << 8u | xi_ld8(XI_PTR(unsigned char *, eax) + (1))) << 8u | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(eax + 4u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(t15));
    eax = eax + 4u;
    edi = t15;
    goto L_10248dd0;
L_10248de9: ;
E_10248de9:
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(0u));
    goto L_10248df0;
L_10248e3f: ;
E_10248e3f:
    if (!(zf || sf != of))
    {
E_10248e41:
        xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(eax));
    }
L_10248e44: ;
E_10248e44:
    return edi;
    return eax;
}
