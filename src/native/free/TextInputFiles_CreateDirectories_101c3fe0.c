/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c3fe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_CreateDirectories_101c3fe0.h"
#include "fn_10312090_10312090.h"

uint32_t TextInputFiles_CreateDirectories(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[352];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 312;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_104;
    uint32_t loc_108;
    uint32_t loc_10c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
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
    case 0x101c3fffu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-268)); in_esi = xi_ld32(pnx_sp0 + (-264)); in_ebx = xi_ld32(pnx_sp0 + (-260)); *out_ebx = xi_ld32(pnx_sp0 + (-260)); *out_edi = xi_ld32(pnx_sp0 + (-268)); *out_esi = xi_ld32(pnx_sp0 + (-264)); goto E_101c3fff;
    case 0x101c400eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; goto E_101c400e;
    case 0x101c4031u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101c4031;
    case 0x101c4035u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101c4035;
    case 0x101c403au: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101c403a;
    case 0x101c404au: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101c404a;
    case 0x101c4053u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101c4053;
    case 0x101c4056u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101c4056;
    case 0x101c405eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_101c405e;
    case 0x101c406fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101c406f;
    default: break;
    }
E_101c3fe0:
    xi_st32(pnx_sp0 + (-260), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(arg1));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x10329208u));
    xi_st32(pnx_sp0 + (-284), xi_ld32(pnx_sp0 + (-268)));
    t2 = pnx_gcall((uint32_t)(uintptr_t)(t1), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), 0u);   /* kernel32.dll!CreateDirectoryA */
    t3 = in_ecx;
    t4 = machine_edx;
    if (t2 != 0u)
    {
        edx = t4;
        loc_104 = in_ebx;
        loc_108 = in_esi;
        loc_10c = in_edi;
        goto L_101c405e;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
    edi = t1;
E_101c3fff:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t5 = (XI_GLOBAL(uint32_t, 0x10329168u));
    xi_st32(pnx_sp0 + (268), xi_ld32(pnx_sp0 + (-268)));
    t6 = pnx_gcall((uint32_t)(uintptr_t)(t5), 0x10u, 0u, 0u, 0u, 0u);   /* kernel32.dll!GetLastError */
    t7 = in_ecx;
    t8 = machine_edx;
    if (t6 == 0xb7u)
    {
        edx = t8;
        loc_104 = in_ebx;
        loc_108 = in_esi;
        loc_10c = in_edi;
        goto L_101c405e;
    }
    ecx = t7;
    edx = t8;
    ebx = t5;
E_101c400e:
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-280), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268), xi_ld32(pnx_sp0 + (-268)));
    t9 = fn_10312090((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)), arg1, 0x100u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)), machine_edx, &pnx_callee_edx);
    t10 = machine_edx;
    t11 = xi_ld8(pnx_sp0 + (-256));
    xi_st8(pnx_sp0 + (-1), (uint8_t)(0u));
    if ((uint8_t)t11 == 0u)
    {
        edx = t10;
        loc_104 = xi_ld32(pnx_sp0 + (-260));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        goto L_101c405e;
    }
    eax = (t9 & 0xffffff00u) | t11;
    edx = t10;
E_101c4031:
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
L_101c4035: ;
E_101c4035:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) != 0x2fu) goto L_101c4056;
E_101c403a:
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-276), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268), xi_ld32(pnx_sp0 + (-268)));
    t12 = pnx_gcall((uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0u);
    t13 = in_ecx;
    t14 = machine_edx;
    if (t12 != 0u)
    {
        eax = t12;
        edx = t14;
        goto L_101c4053;
    }
    eax = t12;
    ecx = t13;
    edx = t14;
E_101c404a:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268), xi_ld32(pnx_sp0 + (-268)));
    t15 = pnx_gcall((uint32_t)(uintptr_t)(ebx), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t16 = machine_edx;
    if (t15 != 0xb7u)
    {
        eax = t15;
        edx = t16;
        goto L_101c406f;
    }
    eax = t15;
    edx = t16;
L_101c4053: ;
E_101c4053:
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x2fu));
L_101c4056: ;
E_101c4056:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        esi = esi + 1u;
        goto L_101c4035;
    }
    loc_104 = xi_ld32(pnx_sp0 + (-260));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_10c = xi_ld32(pnx_sp0 + (-268));
L_101c405e: ;
E_101c405e:
    *out_ebx = loc_104;
    *out_esi = loc_108;
    *out_edi = loc_10c;
    *out_edx = edx;
    return 1u;
L_101c406f: ;
E_101c406f:
    *out_ebx = xi_ld32(pnx_sp0 + (-260));
    *out_esi = xi_ld32(pnx_sp0 + (-264));
    *out_edi = xi_ld32(pnx_sp0 + (-268));
    *out_edx = edx;
    return 0xffffffffu;
    return eax;
}
