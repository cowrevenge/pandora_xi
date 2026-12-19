/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100964f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StepControl_14XiControlActorFP5YmPadPf_step_NoneOfIdsInTable_100964f0.h"
#include "Acter_NoneOfIdsInTable_10096270.h"
#include "Acter_NoneOfIdsInTable_shared_step_1021e670.h"
#include "CTkDelivery_CTkDelivery_IsOpenDelivery_1012f1a0.h"
#include "CTkPost_CTkPost_IsOpenPost_1014cff0.h"
#include "StepControl_14XiControlActorFP5YmPadPf_step_NoneOfIdsInTable_inner_step_1008b3a0.h"
#include "XiAtelBuff_fn_100956c0_100956c0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

uint32_t StepControl_14XiControlActorFP5YmPadPf_step_NoneOfIdsInTable(uint32_t in_eax, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = menu_fulllog_fn_101cc4f0();
    t2 = (*out_edx);
    if ((XI_GLOBAL(uint16_t, 0x10485f7au)) == 0u)
    {
        eax = t1;
        goto L_10096601;
    }
    eax = t1;
    edx = t2;
    esi = t1;
    if (esi == 0u) goto L_10096601;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = StepControl_14XiControlActorFP5YmPadPf_step_NoneOfIdsInTable_inner_step(XI_CAST(unsigned char *, esi), eax);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if ((uint8_t)t3 == 0u)
    {
        eax = t3;
        goto L_10096601;
    }
    ecx = t4;
    edx = t5;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (300)) >> 5u & 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (300)) >> 5u;
        goto L_10096601;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (300)) >> 5u;
    if ((XI_GLOBAL(uint8_t, 0x10482f18u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10482f18u));
        goto L_10096601;
    }
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10482f18u));
    if ((XI_GLOBAL(uint8_t, 0x10487e49u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487e49u));
        goto L_10096601;
    }
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487e49u));
    if ((XI_GLOBAL(uint8_t, 0x10487e48u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487e48u));
        goto L_10096601;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t6 = (Acter_NoneOfIdsInTable(&pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if ((uint8_t)t6 == 0u)
    {
        eax = t6;
        goto L_10096601;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
    if ((XI_GLOBAL(uint8_t, 0x10482f43u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10482f43u));
        goto L_10096601;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t9 = Acter_NoneOfIdsInTable_shared_step(0xeu);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if ((uint8_t)t9 != 0u)
    {
        eax = t9;
        goto L_10096601;
    }
    ecx = t10;
    edx = t11;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t12 = Acter_NoneOfIdsInTable_shared_step(0x279u);
    t13 = (*out_edx);
    if ((uint8_t)t12 != 0u)
    {
        eax = t12;
        goto L_10096601;
    }
    edx = t13;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t14 = (XiAtelBuff_fn_100956c0(esi, 0xffu, esi, edx, &pnx_callee_eax), 0u);
    t15 = (*out_edx);
    if ((uint8_t)t14 != 0u)
    {
        eax = t14;
        goto L_10096601;
    }
    eax = t14;
    edx = t15;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (368)) == 0x2cu) goto L_10096601;
    t16 = xi_ld32(XI_PTR(unsigned char *, esi) + (364));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t17 = (XiAtelBuff_fn_100956c0(esi, t16, esi, edx, &pnx_callee_eax), 0u);
    t18 = (*out_edx);
    if ((uint8_t)t17 != 0u)
    {
        eax = t17;
        goto L_10096601;
    }
    eax = t17;
    edx = t18;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (364)) == 0x2cu) goto L_10096601;
    if ((xi_ld32(XI_PTR(unsigned char *, esi) + (296)) >> 0xfu & 1u) == 1u) goto L_10096601;
    if ((XI_GLOBAL(uint32_t, 0x10578198u)) == 0u) goto L_100965ea;
    ecx = (XI_GLOBAL(uint32_t, 0x10578198u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t19 = (CTkDelivery_CTkDelivery_IsOpenDelivery(XI_CAST(uint32_t *, ecx), &pnx_callee_eax), 0u);
    t20 = (*out_edx);
    if ((uint8_t)t19 != 0u)
    {
        eax = t19;
        goto L_10096601;
    }
    eax = t19;
    edx = t20;
L_100965ea: ;
    if ((XI_GLOBAL(uint32_t, 0x10578450u)) == 0u) goto L_100965fd;
    ecx = (XI_GLOBAL(uint32_t, 0x10578450u));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t21 = CTkPost_CTkPost_IsOpenPost(XI_CAST(struct CTkPost *, ecx), eax);
    if ((uint8_t)t21 != 0u)
    {
        eax = t21;
        goto L_10096601;
    }
    eax = t21;
L_100965fd: ;
    return (eax & 0xffffff00u) | 1u;
L_10096601: ;
    return eax & 0xffffff00u;
    return eax;
}
