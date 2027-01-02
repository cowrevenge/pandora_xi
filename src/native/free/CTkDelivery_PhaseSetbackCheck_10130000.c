/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10130000 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkDelivery_PhaseSetbackCheck_10130000.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"

void CTkDelivery_PhaseSetbackCheck(struct o_10130000_0 *self, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    struct o_1012f620_v20 *t2;
    if (((uint32_t)((struct o_10014220_v6 *)g_104dfd98)->f_2c7d0 & 0x4000000u) == 0u)
    {
        goto L_1013002c;
    }
    eax = ((struct o_10014220_v6 *)g_104dfd98)->f_2c7d0;
    ecx = g_104dfd98;
    if (((struct o_10014220_v6 *)ecx)->f_2c7c8 != 0xau)
    {
        goto L_10130072;
    }
    ((struct o_10014220_v6 *)ecx)->f_2c7d0 = (uint32_t)((uint32_t)eax & 0xfbffffffu);
L_1013004a:;
    t2 = *(struct o_1012f620_v20 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    self->f_1c0 = 0xffffffffu;
    t2->f_5d = (uint8_t)0u;
    self->a_0[2].f_8c_2 = (uint16_t)self->a_0[2].f_8e_2;
    self->a_0[2].f_8e_2 = (uint16_t)0x18u;
L_10130072:;
    return;
L_1013002c:;
    if (((int32_t)self->f_1c0) > 0)
    {
        goto L_10130072;
    }
    eax = self->f_1c0;
    if (g_10578158 == 0)
    {
        ecx = (uintptr_t)g_10578158;
    }
    else
    {
        ecx = (uintptr_t)g_10578158;
        (XI_AT(-12) ChatLog_AddMessage7Code37B((uintptr_t)((struct o_100024f0_v65 *)ecx), 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, 0u, 0u, 0u, 0u, 0x85u, 0x85u >> 8, 0x85u >> 16, &pnx_callee_eax, &reg_edx));
        t1 = (*out_ecx);
        ecx = t1;
    }
    goto L_1013004a;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDelivery_PhaseSetbackCheck(a0, a1, a2) (XI_SP(a1) CTkDelivery_PhaseSetbackCheck((struct o_10130000_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
