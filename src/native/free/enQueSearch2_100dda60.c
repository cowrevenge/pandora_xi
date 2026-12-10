/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dda60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "enQueSearch2_100dda60.h"

uint32_t enQueSearch2(uint32_t pnx_entry, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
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
    case 0x100dda72u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; ebp = in_ebp; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100dda72;
    case 0x100dda7du: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = in_ebp; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100dda7d;
    case 0x100dda89u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = in_ebp; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100dda89;
    case 0x100dda96u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = in_ebp; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100dda96;
    case 0x100ddaafu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = in_ebp; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100ddaaf;
    case 0x100ddab3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = in_ebp; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100ddab3;
    case 0x100ddab5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = in_ebp; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100ddab5;
    case 0x100ddabfu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = in_ebp; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100ddabf;
    case 0x100ddacbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = in_ebp; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100ddacb;
    case 0x100ddaddu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = in_ebp; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100ddadd;
    case 0x100ddadfu: eax = in_eax; ecx = in_ecx; ebp = in_ebp; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100ddadf;
    case 0x100ddae7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = in_ebp; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100ddae7;
    case 0x100ddaefu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = in_ebp; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100ddaef;
    case 0x100ddafdu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = in_ebp; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100ddafd;
    case 0x100ddaffu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = in_ebp; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100ddaff;
    case 0x100ddb04u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = in_ebp; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100ddb04;
    case 0x100ddb0eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = in_ebp; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100ddb0e;
    case 0x100ddb18u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = in_ebp; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100ddb18;
    case 0x100ddb22u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = in_ebp; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100ddb22;
    case 0x100ddb2cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = in_ebp; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100ddb2c;
    case 0x100ddb36u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = in_ebp; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100ddb36;
    case 0x100ddb40u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = in_ebp; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100ddb40;
    case 0x100ddb4au: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = in_ebp; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100ddb4a;
    case 0x100ddb54u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = in_ebp; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100ddb54;
    case 0x100ddb5eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = in_ebp; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100ddb5e;
    case 0x100ddb68u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = in_ebp; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100ddb68;
    case 0x100ddb72u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = in_ebp; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100ddb72;
    case 0x100ddb85u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = in_ebp; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100ddb85;
    case 0x100ddb9cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = in_ebp; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100ddb9c;
    default: break;
    }
E_100dda60:
    if (arg1 == 0u)
    {
        edx = in_edx;
        goto L_100ddb9c;
    }
E_100dda72:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) == 0u)
    {
        edx = in_edx;
        goto L_100ddb9c;
    }
    ebp = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
E_100dda7d:
    if (arg3 == 0u) goto L_100ddaef;
E_100dda89:
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    t2 = xi_divs(t1, ebp);
    t3 = xi_mods(t1, ebp);
    if (t3 == xi_ld32(XI_PTR(unsigned char *, arg1) + (8))) goto L_100ddaef;
    ecx = t1;
    edi = 0u;
L_100dda96: ;
E_100dda96:
    if ((xi_ld16(XI_PTR(unsigned char *, ecx * 0x110u + xi_ld32(XI_PTR(unsigned char *, arg1) + (0)))) & 0x1ffu) != 0u)
    {
        eax = ecx * 0x110u + xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        edx = (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx * 0x110u + xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    }
    else
    {
        eax = ecx * 0x110u + xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        edx = (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx * 0x110u + xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
E_100ddaaf:
        if (edi == 0u)
        {
E_100ddab3:
            edi = eax;
        }
    }
E_100ddab5:
    if ((edx & 0x1ffu) != arg2) goto L_100ddacb;
E_100ddabf:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (260)) == arg3) goto L_100ddadf;
L_100ddacb: ;
E_100ddacb:
    t4 = xi_divs(ecx + 1u, ebp);
    t5 = xi_mods(ecx + 1u, ebp);
    t6 = xi_divs(t5, ebp);
    t7 = xi_mods(t5, ebp);
    if (t7 != xi_ld32(XI_PTR(unsigned char *, arg1) + (8)))
    {
        ecx = t5;
        goto L_100dda96;
    }
    edx = t7;
E_100ddadd:
L_100ddae7: ;
E_100ddae7:
    if (edi != 0u) goto L_100ddb85;
L_100ddaef: ;
E_100ddaef:
    t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) < (int32_t)t8)
    {
        eax = t8 - xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
        edi = t8;
    }
    else
    {
        eax = t8 - xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
        edi = t8;
E_100ddafd:
        eax = eax + ebp;
    }
E_100ddaff:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (20)) <= (int32_t)eax) goto L_100ddb68;
E_100ddb04:
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (24)) == arg2) goto L_100ddb68;
E_100ddb0e:
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (26)) == arg2) goto L_100ddb68;
E_100ddb18:
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (28)) == arg2) goto L_100ddb68;
E_100ddb22:
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (30)) == arg2) goto L_100ddb68;
E_100ddb2c:
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (32)) == arg2) goto L_100ddb68;
E_100ddb36:
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (34)) == arg2) goto L_100ddb68;
E_100ddb40:
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (36)) == arg2) goto L_100ddb68;
E_100ddb4a:
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (38)) == arg2) goto L_100ddb68;
E_100ddb54:
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (40)) == arg2) goto L_100ddb68;
E_100ddb5e:
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (42)) != arg2)
    {
        edx = xi_ld16(XI_PTR(unsigned char *, arg1) + (42));
        goto L_100ddb9c;
    }
L_100ddb68: ;
E_100ddb68:
    t9 = xi_divs(ecx + 1u, ebp);
    t10 = xi_mods(ecx + 1u, ebp);
    if (edi == t10)
    {
        edx = t10;
        goto L_100ddb9c;
    }
    edx = t10;
E_100ddb72:
    t11 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(edx));
    if (ecx * 0x110u + t11 == 0u) goto L_100ddb9c;
    edi = ecx * 0x110u + t11;
L_100ddb85: ;
E_100ddb85:
    xi_st32(XI_PTR(unsigned char *, edi) + (268), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, edi) + (260), (uint32_t)(arg4));
    *out_edx = edx;
    return edi;
L_100ddadf: ;
E_100ddadf:
    xi_st16(XI_PTR(unsigned char *, arg1) + (44), (uint16_t)(1u));
    edx = arg3;
    edi = eax;
    goto L_100ddae7;
L_100ddb9c: ;
E_100ddb9c:
    *out_edx = edx;
    return 0u;
    return eax;
}
