/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e9a70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvGroupAttr_shared_step_100e9a70.h"

uint32_t RecvGroupAttr_shared_step(uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi)
{
    unsigned char pnx_frame[196];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 156;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_68;
    uint32_t loc_6c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-112), (uint32_t)(in_ebx));
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u) goto L_100e9c42;
    ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if (!(xi_ld8(XI_PTR(unsigned char *, ecx) + (38934)) & 1u)) goto L_100e9c42;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(in_edi));
    edx = 0u;
    ebx = ecx + 0x9534u;
    esi = ecx + 0x9548u;
    loc_6c = 0u;
    loc_68 = 0u;
L_100e9ac4: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
    {
        edi = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        eax = 0u;
        ecx = ecx + loc_6c + 0x57ecu;
L_100e9add: ;
        if (edi == xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) goto L_100e9aec;
        if ((int32_t)(eax + 1u) < 20)
        {
            eax = eax + 1u;
            ecx = ecx + 0x70u;
            goto L_100e9add;
        }
        eax = eax + 1u;
L_100e9af1: ;
        if (eax == 0x14u)
        {
            xi_st8(XI_PTR(unsigned char *, ebx + edx), (uint8_t)(0u));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
        }
    }
    else
    {
        xi_st8(XI_PTR(unsigned char *, ebx + edx), (uint8_t)(0u));
    }
    if ((int32_t)(edx + 1u) < 20)
    {
        edx = edx + 1u;
        esi = esi + 4u;
        goto L_100e9abe;
    }
    xi_st32(pnx_sp0 + (-104), (uint32_t)(loc_68 + 0x64u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(loc_6c + 0x8c4u));
    if ((int32_t)(loc_68 + 0x64u) < 700)
    {
        ebx = loc_68 + 0x64u;
        loc_6c = loc_6c + 0x8c4u;
        loc_68 = loc_68 + 0x64u;
        goto L_100e9aaa;
    }
    ebx = loc_68 + 0x64u;
    edx = 0u;
L_100e9b2c: ;
    t1 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100));
    eax = 0u;
    ecx = 0x19u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
    ebp = edx * 0x64u + t1 + 0x9534u;
    esi = 0u;
L_100e9b56: ;
    if (edx != 0u) goto L_100e9b6f;
    if (esi != 0u) goto L_100e9b6f;
    t2 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(0u));
    edi = xi_ld32(XI_PTR(unsigned char *, t2) + (22508));
L_100e9b7c: ;
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(edi));
    eax = eax + 1u;
    ecx = ecx + 4u;
L_100e9b82: ;
    if ((int32_t)(esi + 1u) < 20)
    {
        esi = esi + 1u;
        goto L_100e9b56;
    }
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100));
    edi = ebp;
    ecx = 0x19u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if ((int32_t)(edx + 1u) < 7)
    {
        edx = edx + 1u;
        goto L_100e9b2c;
    }
    esi = 0u;
L_100e9b9d: ;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    ebx = esi * 0x64u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9534u;
    ebp = 0u;
    loc_6c = 0u;
L_100e9bb5: ;
    if (esi != 0u) goto L_100e9bbd;
    if (ebp == 0u) goto L_100e9c1a;
L_100e9bbd: ;
    if (xi_ld32(XI_PTR(unsigned char *, ebp + esi * 0x8c4u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x57ecu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    }
    else
    {
        edi = xi_ld32(XI_PTR(unsigned char *, ebp + esi * 0x8c4u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x57ecu));
        eax = 0u;
        ecx = ebx + 0x14u;
        edx = ebx + 0x14u;
L_100e9be9: ;
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) == edi) goto L_100e9bf6;
        if ((int32_t)(eax + 1u) < 20)
        {
            eax = eax + 1u;
            ecx = ecx + 4u;
            goto L_100e9be9;
        }
        eax = eax + 1u;
L_100e9bf6: ;
        if (eax == 0x14u)
        {
            eax = 0u;
            ecx = edx;
L_100e9bff: ;
            if (xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) == 0u) goto L_100e9c0f;
            if ((int32_t)(eax + 1u) < 20)
            {
                eax = eax + 1u;
                ecx = ecx + 4u;
                goto L_100e9bff;
            }
            eax = eax + 1u;
        }
    }
L_100e9c1a: ;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(loc_6c + 1u));
    if ((int32_t)(ebp + 0x70u) < 2240)
    {
        ebp = ebp + 0x70u;
        loc_6c = loc_6c + 1u;
        goto L_100e9bb5;
    }
    if ((int32_t)(esi + 1u) < 7)
    {
        esi = esi + 1u;
        goto L_100e9b9d;
    }
    return (eax & 0xffffff00u) | 1u;
L_100e9aaa: ;
    ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    edx = 0u;
    esi = ebx + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9548u;
    ebx = ebx + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9534u;
    goto L_100e9ac4;
L_100e9abe: ;
    ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    goto L_100e9ac4;
L_100e9aec: ;
    xi_st8(XI_PTR(unsigned char *, ebx + edx), (uint8_t)((uint8_t)eax));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(edi));
    goto L_100e9af1;
L_100e9b6f: ;
    if (xi_ld32(XI_PTR(unsigned char *, ebp + esi * 4u + 0x14u)) == 0u) goto L_100e9b82;
    edi = xi_ld32(XI_PTR(unsigned char *, ebp + esi * 4u + 0x14u));
    t3 = xi_ld8(XI_PTR(unsigned char *, ebp + esi));
    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)t3));
    ebx = (ebx & 0xffffff00u) | t3;
    goto L_100e9b7c;
L_100e9c0f: ;
    xi_st8(XI_PTR(unsigned char *, eax + ebx), (uint8_t)((uint8_t)loc_6c));
    xi_st32(XI_PTR(unsigned char *, eax * 4u + ebx + 0x14u), (uint32_t)(edi));
    goto L_100e9c1a;
L_100e9c42: ;
    return in_eax & 0xffffff00u;
    return eax;
}
