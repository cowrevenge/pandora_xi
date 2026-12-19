/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ac5e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_ExpandMarkedPhrase_101ac5e0.h"
#include "FsTextInput_ExpandMarkedPhrase_101ac5e0.h"
#include "FsTextInput_IsMarkerAt_101ad1b0.h"

uint32_t FsTextInput_ExpandMarkedPhrase(uint32_t pnx_entry, unsigned char *self, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, uint32_t in_zf, uint32_t machine_eax, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[1044];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 1004;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_38c;
    uint32_t loc_394;
    uint32_t loc_398;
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
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x101ac5ffu: in_eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; ebp = machine_ebp; esi = machine_esi; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-944)); in_esi = xi_ld32(pnx_sp0 + (-940)); in_ebp = xi_ld32(pnx_sp0 + (-936)); in_ebx = xi_ld32(pnx_sp0 + (-932)); *out_ebp = xi_ld32(pnx_sp0 + (-936)); *out_ebx = xi_ld32(pnx_sp0 + (-932)); *out_edi = xi_ld32(pnx_sp0 + (-944)); *out_esi = xi_ld32(pnx_sp0 + (-940)); goto E_101ac5ff;
    case 0x101ac616u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; zf = in_zf; sf = in_sf; goto E_101ac616;
    case 0x101ac61bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_101ac61b;
    case 0x101ac62bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_101ac62b;
    case 0x101ac66fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_101ac66f;
    case 0x101ac673u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_101ac673;
    case 0x101ac67bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_101ac67b;
    case 0x101ac683u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_101ac683;
    case 0x101ac6bdu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_101ac6bd;
    case 0x101ac6e4u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_398 = xi_ld32(pnx_sp0 + (-920)); loc_394 = xi_ld32(pnx_sp0 + (-916)); loc_38c = xi_ld32(pnx_sp0 + (-908)); goto E_101ac6e4;
    case 0x101ac6f4u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_398 = xi_ld32(pnx_sp0 + (-920)); goto E_101ac6f4;
    case 0x101ac6feu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_398 = xi_ld32(pnx_sp0 + (-920)); loc_394 = xi_ld32(pnx_sp0 + (-916)); loc_38c = xi_ld32(pnx_sp0 + (-908)); goto E_101ac6fe;
    case 0x101ac70au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; zf = in_zf; sf = in_sf; loc_398 = xi_ld32(pnx_sp0 + (-920)); loc_394 = xi_ld32(pnx_sp0 + (-916)); loc_38c = xi_ld32(pnx_sp0 + (-908)); goto E_101ac70a;
    case 0x101ac715u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; zf = in_zf; sf = in_sf; loc_398 = xi_ld32(pnx_sp0 + (-920)); loc_394 = xi_ld32(pnx_sp0 + (-916)); loc_38c = xi_ld32(pnx_sp0 + (-908)); goto E_101ac715;
    case 0x101ac724u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; zf = in_zf; sf = in_sf; loc_398 = xi_ld32(pnx_sp0 + (-920)); loc_394 = xi_ld32(pnx_sp0 + (-916)); loc_38c = xi_ld32(pnx_sp0 + (-908)); goto E_101ac724;
    case 0x101ac72fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; zf = in_zf; sf = in_sf; loc_398 = xi_ld32(pnx_sp0 + (-920)); loc_394 = xi_ld32(pnx_sp0 + (-916)); loc_38c = xi_ld32(pnx_sp0 + (-908)); goto E_101ac72f;
    case 0x101ac73bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; zf = in_zf; sf = in_sf; loc_398 = xi_ld32(pnx_sp0 + (-920)); loc_394 = xi_ld32(pnx_sp0 + (-916)); loc_38c = xi_ld32(pnx_sp0 + (-908)); goto E_101ac73b;
    case 0x101ac747u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_398 = xi_ld32(pnx_sp0 + (-920)); loc_394 = xi_ld32(pnx_sp0 + (-916)); loc_38c = xi_ld32(pnx_sp0 + (-908)); goto E_101ac747;
    case 0x101ac75fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_101ac75f;
    case 0x101ac79au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_101ac79a;
    case 0x101ac7dbu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_101ac7db;
    case 0x101ac7e1u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_101ac7e1;
    case 0x101ac80fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_101ac80f;
    case 0x101ac81cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_394 = xi_ld32(pnx_sp0 + (-916)); loc_38c = xi_ld32(pnx_sp0 + (-908)); goto E_101ac81c;
    case 0x101ac826u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_398 = xi_ld32(pnx_sp0 + (-920)); loc_394 = xi_ld32(pnx_sp0 + (-916)); loc_38c = xi_ld32(pnx_sp0 + (-908)); goto E_101ac826;
    case 0x101ac82eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_398 = xi_ld32(pnx_sp0 + (-920)); loc_394 = xi_ld32(pnx_sp0 + (-916)); loc_38c = xi_ld32(pnx_sp0 + (-908)); goto E_101ac82e;
    case 0x101ac839u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_398 = xi_ld32(pnx_sp0 + (-920)); loc_394 = xi_ld32(pnx_sp0 + (-916)); loc_38c = xi_ld32(pnx_sp0 + (-908)); goto E_101ac839;
    case 0x101ac845u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_398 = xi_ld32(pnx_sp0 + (-920)); loc_394 = xi_ld32(pnx_sp0 + (-916)); loc_38c = xi_ld32(pnx_sp0 + (-908)); goto E_101ac845;
    case 0x101ac850u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_398 = xi_ld32(pnx_sp0 + (-920)); loc_394 = xi_ld32(pnx_sp0 + (-916)); loc_38c = xi_ld32(pnx_sp0 + (-908)); goto E_101ac850;
    case 0x101ac85cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_398 = xi_ld32(pnx_sp0 + (-920)); loc_394 = xi_ld32(pnx_sp0 + (-916)); loc_38c = xi_ld32(pnx_sp0 + (-908)); goto E_101ac85c;
    case 0x101ac88cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-944)); in_esi = xi_ld32(pnx_sp0 + (-940)); in_ebp = xi_ld32(pnx_sp0 + (-936)); in_ebx = xi_ld32(pnx_sp0 + (-932)); *out_ebp = xi_ld32(pnx_sp0 + (-936)); *out_ebx = xi_ld32(pnx_sp0 + (-932)); *out_edi = xi_ld32(pnx_sp0 + (-944)); *out_esi = xi_ld32(pnx_sp0 + (-940)); goto E_101ac88c;
    default: break;
    }
E_101ac5e0:
    xi_st32(pnx_sp0 + (-932), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-936), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-940), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-944), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-912), (uint32_t)(uintptr_t)(self));
    if (arg2 == 0u)
    {
        edx = in_edx;
        goto L_101ac88c;
    }
E_101ac5ff:
    xi_st32(pnx_sp0 + (-948), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-952), (uint32_t)(arg1));
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-976), xi_ld32(pnx_sp0 + (-944)));
    t1 = FsTextInput_IsMarkerAt(arg1, 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        edx = t3;
        goto L_101ac88c;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_101ac616:
    if ((int32_t)arg2 >= 2) goto L_101ac62b;
E_101ac61b:
    *out_ebx = xi_ld32(pnx_sp0 + (-932));
    *out_esi = xi_ld32(pnx_sp0 + (-940));
    *out_edi = xi_ld32(pnx_sp0 + (-944));
    *out_ebp = xi_ld32(pnx_sp0 + (-936));
    *out_edx = edx;
    return 0xffffffffu;
L_101ac62b: ;
E_101ac62b:
    t4 = xi_ld8(XI_PTR(unsigned char *, arg1) + (1));
    t5 = xi_ld8(XI_PTR(unsigned char *, arg1) + (4));
    xi_st8(XI_PTRP(unsigned char *, pnx_sp0) + (-918), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (3))));
    t6 = xi_ld32(self + (60));
    xi_st8(pnx_sp0 + (-917), (uint8_t)((uint8_t)t5));
    xi_st32(pnx_sp0 + (-908), (uint32_t)(0u));
    t7 = xi_ld8(XI_PTR(unsigned char *, t6) + (4));
    xi_st8(pnx_sp0 + (-920), (uint8_t)((uint8_t)t4));
    xi_st8(pnx_sp0 + (-924), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-923), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-922), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-921), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-925), (uint8_t)(1u));
    xi_st8(pnx_sp0 + (-919), (uint8_t)((uint8_t)t7));
    if ((uint8_t)t4 >= 7u)
    {
        ecx = t6;
        goto L_101ac6bd;
    }
    eax = (eax & 0xffffff00u) | t4;
    ecx = t6;
    edx = ((edx | t5) & 0xffffff00u) | t7;
E_101ac66f:
    if ((uint8_t)eax != 6u) goto L_101ac6bd;
E_101ac673:
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, arg1) + (5)) < 0) goto L_101ac6e4;
    ecx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg1) + (5));
E_101ac67b:
    if ((int32_t)ecx > 450) goto L_101ac6e4;
E_101ac683:
    xi_st32(pnx_sp0 + (-920), (uint32_t)(ecx));
    t8 = xi_ld32(XI_PTR(unsigned char *, arg5) + (0));
    xi_st8(pnx_sp0 + (-925), (uint8_t)(0u));
    t9 = ecx + t8 + 7u;
    xi_st32(XI_PTR(unsigned char *, arg5) + (0), (uint32_t)(t9));
    esi = arg1 + 6u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-452));
    ecx = ecx >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-916), (uint32_t)(ecx + 7u));
    ecx = ecx & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    eax = ecx + 7u;
    edx = ecx;
    loc_38c = 0u;
    loc_398 = ecx;
    loc_394 = ecx + 7u;
L_101ac6fe: ;
E_101ac6fe:
    if (xi_ld8(pnx_sp0 + (-925)) == 0u)
    {
        ebp = 0u;
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-925));
E_101ac70a:
        if ((uint8_t)arg6 == 0u)
        {
            eax = (eax & 0xffffff00u) | (uint8_t)arg6;
            ebp = 0u;
        }
        else
        {
            eax = (eax & 0xffffff00u) | (uint8_t)arg6;
E_101ac715:
            xi_st8(pnx_sp0 + (-904), (uint8_t)(0xefu));
            xi_st8(pnx_sp0 + (-903), (uint8_t)(0x27u));
            ebp = 2u;
        }
E_101ac724:
        if ((uint8_t)arg7 != 0u)
        {
E_101ac72f:
            xi_st8(XI_PTR(unsigned char *, ebp + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-904))), (uint8_t)(0x7fu));
            xi_st8(XI_PTR(unsigned char *, ebp + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-903))), (uint8_t)(0x69u));
            ebp = ebp + 2u;
        }
    }
E_101ac73b:
    if ((int32_t)loc_398 <= 0)
    {
        eax = loc_398;
        goto L_101ac826;
    }
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edi = 0u;
L_101ac747: ;
E_101ac747:
    xi_st32(pnx_sp0 + (-948), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-952), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-452))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-452));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (944), xi_ld32(pnx_sp0 + (-944)));
    t13 = FsTextInput_IsMarkerAt((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-452)), edi);
    t14 = machine_edx;
    if ((uint8_t)t13 == 0u)
    {
        eax = t13;
        edx = t14;
        goto L_101ac80f;
    }
E_101ac75f:
    xi_st32(pnx_sp0 + (-948), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-952), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-956), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-908))));
    xi_st32(pnx_sp0 + (-960), (uint32_t)(0x1c2u - ebp));
    t15 = ebp + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-904));
    xi_st32(pnx_sp0 + (-964), (uint32_t)(t15));
    t16 = arg2 - xi_ld32(pnx_sp0 + (-916));
    xi_st32(pnx_sp0 + (-968), (uint32_t)(t16));
    t17 = arg1 + xi_ld32(pnx_sp0 + (-916));
    xi_st32(pnx_sp0 + (-972), (uint32_t)(t17));
    *out_eax = t17;
    *out_edx = t16;
    t18 = xi_ld32(pnx_sp0 + (-912));
    xi_st32(pnx_sp0 + (944), xi_ld32(pnx_sp0 + (-944)));
    t19 = FsTextInput_ExpandMarkedPhrase(t18, XI_CAST(unsigned char *, t17), t16, t15, 0x1c2u - ebp, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-908)), 0u, 0u, 0u, eax, ebp, ebx, t18, edi, edx, esi, sf, zf, eax, ebp, ebx, edi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t20 = in_ecx;
    t21 = machine_edx;
    if (t19 != 0u)
    {
        eax = t19;
        edx = t21;
        zf = t19 == 0u;
        sf = (int32_t)t19 < 0;
        goto L_101ac7db;
    }
    eax = t19;
    ecx = t20;
    edx = t21;
    ebx = t15;
    esi = 0x1c2u - ebp;
E_101ac79a:
    t22 = xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-450))));
    t23 = xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-449))));
    t24 = xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-451))));
    xi_st8(pnx_sp0 + (-924), (uint8_t)((uint8_t)t24));
    t25 = xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-448))));
    xi_st8(pnx_sp0 + (-922), (uint8_t)((uint8_t)t23));
    t26 = xi_ld32(pnx_sp0 + (-912));
    xi_st8(pnx_sp0 + (-923), (uint8_t)((uint8_t)t22));
    xi_st8(pnx_sp0 + (-921), (uint8_t)((uint8_t)t25));
    xi_st32(pnx_sp0 + (-948), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-952), (uint32_t)(ebx));
    t27 = xi_ld32(pnx_sp0 + (-924));
    xi_st32(pnx_sp0 + (-956), (uint32_t)(t27));
    xi_st32(pnx_sp0 + (944), xi_ld32(pnx_sp0 + (-944)));
    t28 = pnx_gcall(0x101bc100u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t27), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(esi));
    eax = t28;
L_101ac7e1: ;
E_101ac7e1:
    t29 = xi_ld32(pnx_sp0 + (-908)) + xi_ld32(pnx_sp0 + (-916));
    xi_st32(pnx_sp0 + (-916), (uint32_t)(t29));
    t30 = xi_ld32(XI_PTR(unsigned char *, arg5) + (0)) + xi_ld32(pnx_sp0 + (-908));
    t31 = xi_ld32(pnx_sp0 + (-912));
    xi_st32(XI_PTR(unsigned char *, arg5) + (0), (uint32_t)(t30));
    xi_st32(pnx_sp0 + (-908), (uint32_t)(0u));
    edx = t30;
    ebx = t31;
    ebp = eax + ebp;
    eax = arg5;
    edi = edi + 6u;
    loc_394 = t29;
    loc_38c = 0u;
L_101ac81c: ;
E_101ac81c:
    if ((int32_t)edi < (int32_t)xi_ld32(pnx_sp0 + (-920)))
    {
        loc_398 = xi_ld32(pnx_sp0 + (-920));
        goto L_101ac747;
    }
L_101ac826: ;
E_101ac826:
    if (xi_ld8(pnx_sp0 + (-925)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-925));
E_101ac82e:
        if ((uint8_t)arg7 == 0u)
        {
            eax = (eax & 0xffffff00u) | (uint8_t)arg7;
        }
        else
        {
            eax = (eax & 0xffffff00u) | (uint8_t)arg7;
E_101ac839:
            xi_st8(XI_PTR(unsigned char *, ebp + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-904))), (uint8_t)(0x7fu));
            xi_st8(XI_PTR(unsigned char *, ebp + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-903))), (uint8_t)(0x64u));
            ebp = ebp + 2u;
        }
E_101ac845:
        if ((uint8_t)arg6 != 0u)
        {
E_101ac850:
            xi_st8(XI_PTR(unsigned char *, ebp + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-904))), (uint8_t)(0xefu));
            xi_st8(XI_PTR(unsigned char *, ebp + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-903))), (uint8_t)(0x28u));
            ebp = ebp + 2u;
        }
    }
E_101ac85c:
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-904));
    edi = arg3;
    ecx = ebp >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = ebp & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    xi_st8(XI_PTR(unsigned char *, arg3 + ebp), (uint8_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-932));
    *out_esi = xi_ld32(pnx_sp0 + (-940));
    *out_edi = xi_ld32(pnx_sp0 + (-944));
    *out_ebp = xi_ld32(pnx_sp0 + (-936));
    *out_edx = ebp;
    return ebp;
L_101ac6bd: ;
E_101ac6bd:
    xi_st32(pnx_sp0 + (-948), (uint32_t)(0x1c2u));
    xi_st32(pnx_sp0 + (-952), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-452))));
    t10 = xi_ld32(pnx_sp0 + (-920));
    xi_st32(pnx_sp0 + (-956), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-916), (uint32_t)(6u));
    *out_edx = t10;
    xi_st32(pnx_sp0 + (944), xi_ld32(pnx_sp0 + (-944)));
    t11 = pnx_gcall(0x101bc100u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-452))), 0x1c2u);
    t12 = machine_edx;
    xi_st32(pnx_sp0 + (-920), (uint32_t)(t11));
    if ((int32_t)t11 >= 0)
    {
        edx = t12;
        loc_398 = t11;
        goto L_101ac6f4;
    }
    eax = t11;
    edx = t12;
L_101ac6e4: ;
E_101ac6e4:
    *out_ebx = xi_ld32(pnx_sp0 + (-932));
    *out_esi = xi_ld32(pnx_sp0 + (-940));
    *out_edi = xi_ld32(pnx_sp0 + (-944));
    *out_ebp = xi_ld32(pnx_sp0 + (-936));
    *out_edx = edx;
    return 0xffffffffu;
L_101ac6f4: ;
E_101ac6f4:
    xi_st32(XI_PTR(unsigned char *, arg5) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg5) + (0)) + 6u));
    eax = arg5;
    loc_38c = xi_ld32(pnx_sp0 + (-908));
    loc_394 = 6u;
    goto L_101ac6fe;
L_101ac7db: ;
E_101ac7db:
    if (zf || sf) goto L_101ac6e4;
    goto L_101ac7e1;
L_101ac80f: ;
E_101ac80f:
    t32 = xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-452))));
    xi_st8(XI_PTR(unsigned char *, ebp + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-904))), (uint8_t)((uint8_t)t32));
    edx = (edx & 0xffffff00u) | t32;
    ebp = ebp + 1u;
    edi = edi + 1u;
    loc_394 = xi_ld32(pnx_sp0 + (-916));
    loc_38c = xi_ld32(pnx_sp0 + (-908));
    goto L_101ac81c;
L_101ac88c: ;
E_101ac88c:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 0u;
    return eax;
}
