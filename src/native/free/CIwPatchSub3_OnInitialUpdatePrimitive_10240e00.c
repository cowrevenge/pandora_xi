/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10240e00 */
#define XI_TYPED
#include "CIwPatchSub3_OnInitialUpdatePrimitive_10240e00.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"

uintptr_t CIwPatchSub3_OnInitialUpdatePrimitive(struct o_10240e00_0 *self, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_100013c0_t3 l_14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    ((struct o_10240e00_v2 *)self->f_8)->f_85 = (uint8_t)0u;
    ((struct o_10240e00_v2 *)self->f_8)->f_86 = (uint8_t)0u;
    t1 = self->f_8;
    ((struct o_10240e00_v2 *)t1)->f_84 = (uint8_t)0u;
    t2 = (((struct o_10240e00_v2 *)self->f_8)->f_48 & 0xffff0000u) | ((uint16_t)(((struct o_10240e00_v2 *)self->f_8)->f_48 - ((struct o_10240e00_v2 *)self->f_8)->f_44));
    t3 = ((uint32_t)t1 & 0xffff0000u) | ((uint16_t)(((struct o_10240e00_v2 *)self->f_8)->f_46 - ((struct o_10240e00_v2 *)self->f_8)->f_42));
    t4 = ((in_esi & 0xffff0000u) | ((struct o_10240e00_v2 *)self->f_8)->f_44) + ((uint32_t)(((int32_t)((((uint32_t)((int16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))))) - 0x1c0u) - ((uint32_t)(((int32_t)(((uint32_t)((int16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))))) - 0x1c0u)) >> 0x1fu)))) >> 1u));
    t5 = ((in_edi & 0xffff0000u) | ((struct o_10240e00_v2 *)self->f_8)->f_42) + ((uint32_t)(((int32_t)((((uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4))) - 0x200u) - ((uint32_t)(((int32_t)(((uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4))) - 0x200u)) >> 0x1fu)))) >> 1u));
    *out_eax = t5;
    *out_edx = (uint32_t)(((int32_t)(((uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4))) - 0x200u)) >> 0x1fu);
    t6 = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
    t7 = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
    {
        l_14.f_0 = 1u;
        pnx_callee_eax = (*out_eax);
        t8 = (XI_AT(-40) CTkMenuCtrlData_ResizeWindow(0u, (struct o_1011a5a0_1 *)self->f_8, t2, 0u, 0u, t5, t4, t3, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, (struct o_1011a5a0_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
}

#undef l_14

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwPatchSub3_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) CIwPatchSub3_OnInitialUpdatePrimitive((struct o_10240e00_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
