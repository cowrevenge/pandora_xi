/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014d0b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPost_Log_Operation_1014d0b0.h"
#include "fn_10312090_10312090.h"
#include "system_message_show_formatted_100a1ab0.h"

uint32_t CTkPost_Log_Operation(uint32_t pnx_entry, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
;
    switch (pnx_entry)
    {
    case 0x1014d0c1u: ecx = in_ecx; in_edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-92)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); goto E_1014d0c1;
    case 0x1014d0cbu: ecx = in_ecx; in_edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-92)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); goto E_1014d0cb;
    case 0x1014d0d5u: ecx = in_ecx; in_edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-92)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); goto E_1014d0d5;
    case 0x1014d0dfu: ecx = in_ecx; in_edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-92)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); goto E_1014d0df;
    case 0x1014d0e2u: ecx = in_ecx; in_edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-92)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); goto E_1014d0e2;
    case 0x1014d0e9u: ecx = in_ecx; in_edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-92)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); goto E_1014d0e9;
    case 0x1014d0f0u: ecx = in_ecx; in_edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-92)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); goto E_1014d0f0;
    case 0x1014d0f7u: ecx = in_ecx; in_edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-92)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); goto E_1014d0f7;
    case 0x1014d0fcu: ecx = in_ecx; in_edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-92)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); goto E_1014d0fc;
    case 0x1014d108u: ecx = in_ecx; in_edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-92)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); goto E_1014d108;
    case 0x1014d111u: ecx = in_ecx; in_edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-92)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); goto E_1014d111;
    case 0x1014d121u: ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-92)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); goto E_1014d121;
    case 0x1014d129u: ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-92)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); goto E_1014d129;
    case 0x1014d131u: ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-92)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); goto E_1014d131;
    case 0x1014d139u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-92)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); goto E_1014d139;
    case 0x1014d146u: ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-92)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); goto E_1014d146;
    case 0x1014d14bu: ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-92)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); goto E_1014d14b;
    case 0x1014d158u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-92)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); goto E_1014d158;
    case 0x1014d163u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-96)); in_ebp = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-92)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-96)); goto E_1014d163;
    case 0x1014d168u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-96)); in_ebp = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-92)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-96)); goto E_1014d168;
    case 0x1014d1b8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-96)); in_ebp = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-92)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-96)); goto E_1014d1b8;
    case 0x1014d1c3u: ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-92)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); goto E_1014d1c3;
    default: break;
    }
E_1014d0b0:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_ebp));
    if (arg1 == 0u) goto L_1014d1c3;
E_1014d0c1:
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (12)) != 1u) goto L_1014d1c3;
E_1014d0cb:
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (5)) != 1u) goto L_1014d1c3;
E_1014d0d5:
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (4)) == 9u) goto L_1014d0f7;
    ecx = xi_ld8(XI_PTR(unsigned char *, arg1) + (4)) - 9u;
E_1014d0df:
    if (ecx == 1u) goto L_1014d0f0;
    ecx = ecx - 1u;
E_1014d0e2:
    if (ecx != 1u) goto L_1014d1c3;
E_1014d0e9:
    ecx = 2u;
L_1014d0fc: ;
E_1014d0fc:
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, arg1) + (6)) < 0) goto L_1014d1c3;
    ebx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg1) + (6));
E_1014d108:
    if ((int32_t)ebx >= 8) goto L_1014d1c3;
E_1014d111:
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (48)) == 0u) goto L_1014d1c3;
    edx = (in_edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (48));
    ebp = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
E_1014d121:
    if (ebp == 0u) goto L_1014d1c3;
E_1014d129:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_esi));
    if ((uint16_t)edx != 0xffffu) goto L_1014d146;
E_1014d131:
    if (ebp > 0x3b9ac9ffu)
    {
        eax = arg1;
        goto L_1014d1b8;
    }
E_1014d139:
    eax = ecx * 3u;
    esi = (in_esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, 0x10371a64u + ecx * 6u));
L_1014d163: ;
E_1014d163:
    if ((uint16_t)esi != 0u)
    {
E_1014d168:
        xi_st32(pnx_sp0 + (-100), (uint32_t)(in_edi));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(0x18u));
        xi_st32(pnx_sp0 + (-108), (uint32_t)(0xc1u));
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
        eax = 0u;
        ecx = 0x15u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        xi_st32(pnx_sp0 + (-112), (uint32_t)(9u));
        xi_st16(pnx_sp0 + (-76), (uint16_t)((uint16_t)esi));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(ebx + 1u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)((uint16_t)edx));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(ebp));
        *out_eax = eax;
        *out_edx = (uint16_t)edx;
        xi_st32(pnx_sp0 + (-120), xi_ld32(pnx_sp0 + (-104)));
        t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(9u, 0xc1u);
        t2 = machine_edx;
        xi_st32(pnx_sp0 + (-108), (uint32_t)(t1));
        xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52))));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52));
        xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-100)));
        t3 = fn_10312090((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52)), t1, 0x18u, t1, machine_edx, &pnx_callee_edx);
        t4 = in_ecx;
        xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
        *out_ebx = ebx + 1u;
        xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-112)));
        t5 = system_message_show_formatted(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)), in_df, eax, ebp, ecx, edi, edx, esi, edi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        eax = t5;
    }
L_1014d1b8: ;
E_1014d1b8:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (eax & 0xffffff00u) | 1u;
L_1014d0f0: ;
E_1014d0f0:
    ecx = 1u;
    goto L_1014d0fc;
L_1014d0f7: ;
E_1014d0f7:
    ecx = 3u;
    goto L_1014d0fc;
L_1014d146: ;
E_1014d146:
    if (ebp != 1u)
    {
E_1014d158:
        eax = ecx * 3u;
        esi = (in_esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, 0x10371a68u + ecx * 6u));
    }
    else
    {
E_1014d14b:
        eax = arg1;
        esi = (in_esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, 0x10371a66u + ecx * 6u));
    }
    goto L_1014d163;
L_1014d1c3: ;
E_1014d1c3:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return arg1 & 0xffffff00u;
    return eax;
}
