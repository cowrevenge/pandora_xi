/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e3400.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcChatStdSend_100e3400.h"
#include "gcGroupComlinkActiveGet_100e9730.h"
#include "gcGroupNumGet_100e8f70.h"
#include "system_message_show_formatted_100a1ab0.h"

uint32_t gcChatStdSend(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[188];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 148;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
;
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(in_edi));
    xi_st8(pnx_sp0 + (-88), (uint8_t)(1u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
    eax = 0u;
    ecx = 0x15u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if (arg3 == 0u) goto L_100e34eb;
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (0)) == 0u) goto L_100e34eb;
    if ((uint8_t)arg1 - 4u > 0x1au)
    {
        eax = (uint8_t)arg1 - 4u;
        edx = in_edx;
        goto L_100e34d4;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100e3548u + xi_ld8(XI_PTR(unsigned char *, 0x100e3554u + (uint8_t)arg1 - 4u)) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x100e3453u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x100e3554u + (uint8_t)arg1 - 4u)); goto L_100e3453;
    case 0x100e347eu: ecx = xi_ld8(XI_PTR(unsigned char *, 0x100e3554u + (uint8_t)arg1 - 4u)); goto L_100e347e;
    case 0x100e34d4u: eax = (uint8_t)arg1 - 4u; ecx = xi_ld8(XI_PTR(unsigned char *, 0x100e3554u + (uint8_t)arg1 - 4u)); edx = in_edx; goto L_100e34d4;
    default: XI_TRAP(0x100e344cu, "switch");
    }
    return 0;
L_100e3453: ;
    xi_st32(pnx_sp0 + (-104), (uint32_t)(5u));
    *out_ecx = ecx;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-120), xi_ld32(pnx_sp0 + (-100)));
    t7 = gcGroupNumGet(5u, (uint8_t)arg1 - 4u);
    t8 = in_ecx;
    t9 = machine_edx;
    if ((uint8_t)t7 > 1u)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        goto L_100e34d4;
    }
    eax = t7;
    ecx = t8;
    xi_st16(pnx_sp0 + (-76), (uint16_t)(0x24u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
    t10 = system_message_show_formatted(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)), in_df, eax, in_ebp, ecx, edi, edx, esi, edi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    *out_ebx = xi_ld32(pnx_sp0 + (-92));
    *out_esi = xi_ld32(pnx_sp0 + (-96));
    *out_edi = xi_ld32(pnx_sp0 + (-100));
    return (t10 & 0xffffff00u) | 1u;
L_100e347e: ;
    if ((uint8_t)arg1 == 5u)
    {
        xi_st8(pnx_sp0 + (-88), (uint8_t)(1u));
    }
    else
    {
        if ((uint8_t)arg1 == 0x1bu)
        {
            xi_st8(pnx_sp0 + (-88), (uint8_t)(2u));
        }
        else
        {
            if ((uint8_t)arg1 == 0x1eu)
            {
                xi_st8(pnx_sp0 + (-88), (uint8_t)(3u));
            }
        }
    }
    t2 = xi_ld32(pnx_sp0 + (-88));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
    *out_eax = t2;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
    t3 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, t2, eax, &pnx_callee_edx);
    t4 = in_ecx;
    t5 = machine_edx;
    if ((uint8_t)t3 == 1u)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        goto L_100e34d4;
    }
    eax = t3;
    edx = t5;
    xi_st16(pnx_sp0 + (-76), (uint16_t)(0x25u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
    t6 = system_message_show_formatted(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)), in_df, eax, in_ebp, ecx, edi, edx, esi, edi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    *out_ebx = xi_ld32(pnx_sp0 + (-92));
    *out_esi = xi_ld32(pnx_sp0 + (-96));
    *out_edi = xi_ld32(pnx_sp0 + (-100));
    return (t6 & 0xffffff00u) | 1u;
L_100e34d4: ;
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0xb5u));
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
    t11 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc3c0u)(0xb5u, 0u, 0u);
    t12 = in_ecx;
    if (t11 != 0u)
    {
        eax = t11;
        ecx = t12;
        edx = t11;
        goto L_100e34f4;
    }
    eax = t11;
L_100e34eb: ;
    return eax & 0xffffff00u;
L_100e34f4: ;
    xi_st8(XI_PTR(unsigned char *, edx) + (5), (uint8_t)((uint8_t)arg2));
    xi_st8(XI_PTR(unsigned char *, edx) + (4), (uint8_t)((uint8_t)arg1));
    edi = arg3;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t13 = ~ecx - 1u;
    if (t13 <= 0x96u)
    {
        eax = t13;
    }
    else
    {
        eax = 0x96u;
    }
    esi = arg3;
    edi = edx + 6u;
    ecx = eax >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = eax & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    xi_st8(XI_PTR(unsigned char *, eax + edx + 6u), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(eax - 1u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(edx));
    *out_eax = eax - 1u;
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
    t14 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc4d0u)(edx, 8u, eax - 1u);
    *out_ebx = xi_ld32(pnx_sp0 + (-92));
    *out_esi = xi_ld32(pnx_sp0 + (-96));
    *out_edi = xi_ld32(pnx_sp0 + (-100));
    return (t14 & 0xffffff00u) | 1u;
    return eax;
}
