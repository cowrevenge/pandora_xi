/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012ff30 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkDelivery_PhaseSetbackKick_1012ff30.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "SendReqPost_get_100f7e70.h"

void CTkDelivery_PhaseSetbackKick(struct o_1012ff30_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#else
    uint32_t l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_1012f620_v20 *t4;
    (*(struct o_1012f620_v20 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_5d = (uint8_t)1u;
    edx = in_edx;
    esi = 0x2c7d8u;
    edi = 0u;
    loc_4 = 0u;
    loc_8 = l_8 & 0xffffffu;
L_1012ff50:;
    if ((*(uint32_t *)&(*(uint8_t *)((unsigned char *)g_104dfd98 + ((int32_t)esi) * XI_BY(1, 5)))) == 1u)
    {
        eax = (*(uint32_t *)&(*(uint8_t *)((unsigned char *)g_104dfd98 + ((int32_t)esi) * XI_BY(1, 5)))) - 1u;
        ecx = g_104dfd98;
        goto L_1012ff61;
    }
    eax = (*(uint32_t *)&(*(uint8_t *)((unsigned char *)g_104dfd98 + ((int32_t)esi) * XI_BY(1, 5)))) - 1u;
    ecx = g_104dfd98;
    if (((uint32_t)eax) != 0xfu)
    {
        goto L_1012ff7d;
    }
    eax = ((uint32_t)eax) - 0xfu;
L_1012ff61:;
    *out_edx = edx;
    t1 = SendReqPost_get(2u, edi, 0xffffffffu, eax, out_ecx);
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        edx = t2;
        loc_8 = (loc_8 & 0xffffffu) | 0x1000000u;
    }
    else
    {
        edx = t2;
        loc_4 = loc_4 + 1u;
    }
L_1012ff7d:;
    if (((int32_t)(esi + 0x48u)) < 182808)
    {
        esi = esi + 0x48u;
        edi = (uint32_t)edi + 1u;
        goto L_1012ff50;
    }
    if (loc_4 == 0u)
    {
        eax = loc_4;
        goto L_1012ffab;
    }
    self->f_1c0 = 0x12cu;
    self->a_0[2].f_8c_2 = (uint16_t)0x17u;
    return;
L_1012ffab:;
    if ((loc_8 >> 0x18u) == 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | (loc_8 >> 0x18u);
    }
    else
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | (loc_8 >> 0x18u);
        if (g_10578158 != 0)
        {
            ecx = (uintptr_t)g_10578158;
            *out_eax = (uint32_t)eax;
            t3 = (XI_AT(-28) ChatLog_AddMessage7Code37B((uintptr_t)((struct o_100024f0_v65 *)ecx), 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, 0x85u, 0x85u >> 8, 0x85u >> 16, &pnx_callee_eax, out_edx));
            eax = t3;
        }
    }
    t4 = *(struct o_1012f620_v20 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    self->f_1c0 = 0xffffffffu;
    t4->f_5d = (uint8_t)0u;
    self->a_0[2].f_8c_2 = (uint16_t)self->a_0[2].f_8e_2;
    self->a_0[2].f_8e_2 = (uint16_t)0x18u;
    return;
}

#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDelivery_PhaseSetbackKick(a0, a1, a2, a3, a4, a5) (XI_SP(a2) CTkDelivery_PhaseSetbackKick((struct o_1012ff30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
