/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100935c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_ResolveEntryNames_shared_step_100935c0.h"

void Acter_ResolveEntryNames_shared_step(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[224];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 184;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    unsigned zf;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-132), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(in_edi));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    eax = 0u;
    ecx = 0x20u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    edi = arg1;
    ecx = arg5 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = arg5 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    if ((uint8_t)arg2 == 0u)
    {
        edx = arg5;
        esi = 0u;
    }
    else
    {
        xi_st32(pnx_sp0 + (-148), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
        *out_eax = arg2;
        *out_ecx = ecx;
        *out_edx = arg5;
        xi_st32(pnx_sp0 + (-156), xi_ld32(pnx_sp0 + (-144)));
        t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10142070u)(0u, arg2);
        t2 = in_ecx;
        t3 = in_edx;
        ecx = t2;
        edx = t3;
        esi = t1;
    }
    if ((uint8_t)arg3 == 0u)
    {
        eax = arg3;
        ebp = 0u;
    }
    else
    {
        xi_st32(pnx_sp0 + (-148), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(1u));
        *out_eax = arg3;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-144)));
        t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10142070u)(1u, arg3);
        t5 = in_ecx;
        t6 = in_edx;
        eax = t4;
        ecx = t5;
        edx = t6;
        ebp = t4;
    }
    if (esi == 0u)
    {
        eax = (eax & 0xffffff00u) | 0x2eu;
        ebx = 0u;
    }
    else
    {
        eax = (eax & 0xffffff00u) | 0x2eu;
        t7 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        xi_st8(pnx_sp0 + (-127), (uint8_t)((uint8_t)eax));
        xi_st8(pnx_sp0 + (-128), (uint8_t)((uint8_t)t7));
        ecx = (ecx & 0xffffff00u) | t7;
        ebx = 2u;
    }
    if (ebp != 0u)
    {
        xi_st8(XI_PTR(unsigned char *, ebx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ebp) + (0))));
        xi_st8(XI_PTR(unsigned char *, ebx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-127))), (uint8_t)((uint8_t)eax));
        ebx = ebx + 2u;
    }
    if (arg4 != 0u)
    {
        if (esi != 0u) goto L_10093661;
        if (ebp == 0u) goto L_10093667;
L_10093661: ;
        xi_st8(XI_PTR(unsigned char *, ebx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), (uint8_t)(0x20u));
        ebx = ebx + 1u;
L_10093667: ;
        edi = arg4;
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        t8 = ~ecx - 1u;
        esi = arg4;
        edi = ebx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
        ecx = t8 >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = t8 & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    }
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    edi = arg1;
    ecx = (arg5 - 1u) >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = arg5 - 1u & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    xi_st8(XI_PTR(unsigned char *, arg5 + arg1 - 1u), (uint8_t)(0u));
    return;
}
