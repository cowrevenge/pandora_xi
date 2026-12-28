/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e9320.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndConquestData_OnDrawCalc_101e9320.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"

uint32_t YkWndConquestData_OnDrawCalc(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    t1 = xi_ld32(self + (8));
    xi_st16(pnx_sp0 + (-16), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-14), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-12), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-10), (uint16_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x2cu);
    (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t1), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), in_esi, (pnx_esp - 0x8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    if ((XI_GLOBAL(uint32_t, 0x10663648u)) == 0u)
    {
        edi = 0u;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663648u));
        edi = xi_ld16(XI_PTR(unsigned char *, eax) + (28));
    }
    if ((int16_t)edi <= (int32_t)(uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) - (uint32_t)((int32_t)(uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) >> 0x1fu)) >> 1u))
    {
        eax = (uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) - (uint32_t)((int32_t)(uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) >> 0x1fu)) >> 1u);
        ecx = (XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u));
        if ((int16_t)xi_ld16(pnx_sp0 + (-16)) >= (int32_t)eax)
        {
            edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-16));
        }
        else
        {
            edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-16));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
            t9 = xi_ld32(self + (8));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t9));
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x1cu;
            t10 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t9, 1u, t9, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
            t11 = (*out_ecx);
            t12 = (*out_edx);
            eax = t10;
            ecx = t11;
            edx = t12;
        }
    }
    else
    {
        eax = (uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) - (uint32_t)((int32_t)(uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) >> 0x1fu)) >> 1u);
        edx = (uint32_t)(int16_t)edi;
        if ((int16_t)xi_ld16(pnx_sp0 + (-16)) <= (int32_t)eax)
        {
            ecx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-16));
        }
        else
        {
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10u));
            t2 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-14));
            xi_st32(pnx_sp0 + (-4), (uint32_t)(t2));
            *out_edx = t2;
            pnx_esp = pnx_sp0_src - 0x1cu;
            (CTkMenuMng_fn_101602f0(XI_CAST(struct CTkMenuMng *, 0x10621838u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0u, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t3 = (*out_edx);
            t4 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-14));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t4));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0x10u));
            xi_st32(pnx_sp0 + (-4), (uint32_t)(t4));
            *out_edx = t3;
            t5 = xi_ld32(self + (8));
            t6 = (CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, t5), 0x10u, t4, t4, in_ebp, in_ebx, edi, (*out_edx), in_esi, edi, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
            t7 = (*out_ecx);
            t8 = (*out_edx);
            eax = t6;
            ecx = t7;
            edx = t8;
        }
    }
    t13 = xi_ld8(self + (25));
    t14 = xi_ld8(self + (26));
    xi_st8(self + (25), (uint8_t)((uint8_t)(t13 + t14)));
    if ((uint8_t)(t13 + t14) >= 0x20u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)(t13 + t14);
        ecx = (ecx & 0xffffff00u) | t14;
        edx = (edx & 0xffffff00u) | (uint8_t)(t13 + t14);
    }
    else
    {
        eax = (eax & 0xffffff00u) | (uint8_t)(t13 + t14);
        ecx = (ecx & 0xffffff00u) | t14;
        edx = (edx & 0xffffff00u) | (uint8_t)(t13 + t14);
        xi_st8(self + (25), (uint8_t)(0x20u));
        xi_st8(self + (26), (uint8_t)(8u));
    }
    if (xi_ld8(self + (25)) <= 0x80u)
    {
        eax = (eax & 0xffffff00u) | 0x80u;
    }
    else
    {
        eax = (eax & 0xffffff00u) | 0x80u;
        xi_st8(self + (25), (uint8_t)((uint8_t)eax));
        xi_st8(self + (26), (uint8_t)(0xf8u));
    }
    *out_edx = edx;
    return (uint32_t)(eax);
}
