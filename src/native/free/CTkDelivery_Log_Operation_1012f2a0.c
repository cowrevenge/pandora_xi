/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012f2a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDelivery_Log_Operation_1012f2a0.h"
#include "fn_10312090_10312090.h"
#include "system_message_show_formatted_100a1ab0.h"

uint32_t CTkDelivery_Log_Operation(uint32_t pnx_entry, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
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
    uint32_t t6;
    ;
;
    switch (pnx_entry)
    {
    case 0x1012f2b1u: ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebp = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_1012f2b1;
    case 0x1012f2bbu: ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebp = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_1012f2bb;
    case 0x1012f2c5u: ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebp = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_1012f2c5;
    case 0x1012f2d1u: ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebp = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_1012f2d1;
    case 0x1012f2dau: ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebp = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_1012f2da;
    case 0x1012f2eau: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebp = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_1012f2ea;
    case 0x1012f2f2u: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebp = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_1012f2f2;
    case 0x1012f2fau: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebp = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-88)); *out_ebx = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_1012f2fa;
    case 0x1012f302u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebp = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-88)); *out_ebx = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_1012f302;
    case 0x1012f309u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebp = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-88)); *out_ebx = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_1012f309;
    case 0x1012f317u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebp = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-88)); *out_ebx = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_1012f317;
    case 0x1012f367u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebp = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-88)); *out_ebx = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_1012f367;
    case 0x1012f372u: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebp = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_1012f372;
    default: break;
    }
E_1012f2a0:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_esi));
    if (arg1 == 0u) goto L_1012f372;
E_1012f2b1:
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (12)) != 1u) goto L_1012f372;
E_1012f2bb:
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (5)) != 2u) goto L_1012f372;
E_1012f2c5:
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, arg1) + (6)) < 0) goto L_1012f372;
    ebp = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg1) + (6));
E_1012f2d1:
    if ((int32_t)ebp >= 8) goto L_1012f372;
E_1012f2da:
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (48)) == 0u) goto L_1012f372;
    edx = (in_edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (48));
    esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
E_1012f2ea:
    if (esi == 0u) goto L_1012f372;
E_1012f2f2:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_ebx));
    if ((uint16_t)edx != 0xffffu) goto L_1012f309;
E_1012f2fa:
    if (esi > 0x3b9ac9ffu)
    {
        eax = arg1;
        goto L_1012f367;
    }
E_1012f302:
    ebx = 0xbeu;
L_1012f317: ;
E_1012f317:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x18u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0xc0u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
    eax = 0u;
    ecx = 0x15u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-112), (uint32_t)(9u));
    xi_st16(pnx_sp0 + (-76), (uint16_t)((uint16_t)ebx));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(ebp + 1u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint16_t)edx));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint16_t)edx;
    xi_st32(pnx_sp0 + (-120), xi_ld32(pnx_sp0 + (-104)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(9u, 0xc0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52))));
    *out_edx = t3;
    xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-100)));
    t4 = fn_10312090((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52)), t1, 0x18u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52)), (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-112)));
    t6 = system_message_show_formatted(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)), in_df, ebp, edi, edx, esi, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    eax = t6;
L_1012f367: ;
E_1012f367:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (eax & 0xffffff00u) | 1u;
L_1012f309: ;
E_1012f309:
    ebx = (esi != 1u) + 0xc1u;
    goto L_1012f317;
L_1012f372: ;
E_1012f372:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return arg1 & 0xffffff00u;
    return eax;
}
