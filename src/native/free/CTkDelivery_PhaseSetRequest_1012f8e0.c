/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012f8e0 */
#define XI_TYPED
#include "CTkDelivery_PhaseSetRequest_1012f8e0.h"
#include "SendReqPost_set_100f7c30.h"
#include "menu_keytops3_fn_10130360_10130360.h"

void CTkDelivery_PhaseSetRequest(struct o_1012f8e0_0 *self, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#else
    struct o_100013c0_t3 l_24;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    ebp = 0u;
    edi = (uintptr_t)(&self->a_14[0]);
L_1012f8ec:;
    if (((struct o_1012f8e0_v1 *)edi)->f_0_1 != 0u)
    {
        goto L_1012f8fc;
    }
    if (((int32_t)((uint32_t)ebp + 1u)) < 8)
    {
        ebp = (uint32_t)ebp + 1u;
        edi = (uintptr_t)((((struct o_1012f8e0_v1 *)edi) + (1)));
        goto L_1012f8ec;
    }
    eax = (uint32_t)in_eax & 0xffffff00u;
L_1012f94c:;
    t7 = self->f_8;
    ((struct o_1012f620_v20 *)t7)->f_5d = (uint8_t)0u;
    self->f_1bc = 0xffffffffu;
    self->f_1c0 = 0xffffffffu;
    if (((uint8_t)((uint32_t)eax)) == 0u)
    {
        goto L_1012f973;
    }
    self->f_1b4_2 = (uint16_t)0x1au;
    return;
L_1012f8fc:;
    t1 = ((struct o_1012f8e0_v1 *)edi)->f_c;
    t2 = ((struct o_1012f8e0_v1 *)edi)->f_10;
    *out_eax = (uintptr_t)(&((struct o_1012f8e0_v1 *)edi)->a_14[0]);
    {
        l_24.f_0 = 2u;
        pnx_callee_eax = (*out_eax);
        t3 = (XI_AT(-40) SendReqPost_set(0u, t1, (struct o_100f7c30_2 *)(&((struct o_1012f8e0_v1 *)edi)->a_14[0]), ebp, t2, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, t2, reg_esi, 0u, 0u, 0u, 0u, (struct o_100f7bc0_v40 *)reg_ebx, (struct o_100da750_v752 *)reg_edi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t4 = (*out_edx);
    if (((uint8_t)t3) == 0u)
    {
        eax = t3;
        edx = t4;
        ebx = (uint32_t)in_ebx & 0xffffff00u;
    }
    else
    {
        edx = t4;
        t5 = self->f_8;
        ((struct o_1012f620_v20 *)t5)->f_5d = (uint8_t)1u;
        self->f_1bc = ebp;
        self->f_1c0 = 0x12cu;
        self->f_1b4_2 = (uint16_t)0xcu;
        eax = t5;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
    }
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (menu_keytops3_fn_10130360((struct o_10130360_0 *)((struct o_1012f8e0_v1 *)edi), &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    if (((uint8_t)ebx) != 0u)
    {
        goto L_1012f97c;
    }
    eax = ((uint32_t)t6 & 0xffffff00u) | 1u;
    goto L_1012f94c;
L_1012f973:;
    self->f_1b4_2 = (uint16_t)9u;
L_1012f97c:;
    return;
}

#undef l_24

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDelivery_PhaseSetRequest(a0, a1, a2, a3, a4, a5) (XI_SP(a3) CTkDelivery_PhaseSetRequest((struct o_1012f8e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
