/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014ca70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPost_show_delivery_item_message_1014ca70.h"
#include "CTkPost_wraps_strncmp_1014ca20.h"
#include "fn_10312090_10312090.h"

void CTkPost_show_delivery_item_message(uint32_t arg1, uint32_t in_df, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[180];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 140;
uint32_t eax;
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
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_edi));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
    eax = 0u;
    ecx = 0x15u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u) goto L_1014cb69;
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if ((int32_t)arg1 <= 0) goto L_1014cb69;
    if ((int32_t)arg1 > 8) goto L_1014cb69;
    if (xi_ld16(XI_PTR(unsigned char *, arg1 * 0x48u + eax + 0x2c9fcu)) != 0xffffu) goto L_1014cb69;
    esi = arg1 * 0x48u + eax + 0x2c9dcu;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (40)) == 0u) goto L_1014cb69;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
    if (eax > 0x3b9ac9ffu) goto L_1014cb69;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(esi));
    *out_ecx = arg1 * 9u;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-112), xi_ld32(pnx_sp0 + (-92)));
    t1 = CTkPost_wraps_strncmp(esi);
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        edx = t3;
        goto L_1014cb3a;
    }
    ecx = t2;
    if ((uint16_t)xi_ld32(XI_PTR(unsigned char *, esi) + (28)) == 0u) goto L_1014cb69;
    eax = (uint16_t)xi_ld32(XI_PTR(unsigned char *, esi) + (28));
    ecx = xi_ld8(XI_PTR(unsigned char *, esi) + (30));
    if (eax >= 0xffffu) goto L_1014cb69;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(ecx));
    t4 = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x100a1ab0u)((uint32_t)(uintptr_t)(pnx_sp0 + (-84)));
    *out_esi = xi_ld32(pnx_sp0 + (-88));
    *out_edi = xi_ld32(pnx_sp0 + (-92));
    return;
L_1014cb3a: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0xfu));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(esi + 4u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52))));
    t5 = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t5));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52));
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
    fn_10312090((uint32_t)(uintptr_t)(pnx_sp0 + (-52)), esi + 4u, 0xfu, t5, machine_edx, &pnx_callee_edx);
    t6 = in_ecx;
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-104)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x100a1ab0u)((uint32_t)(uintptr_t)(pnx_sp0 + (-84)));
L_1014cb69: ;
    return;
}
