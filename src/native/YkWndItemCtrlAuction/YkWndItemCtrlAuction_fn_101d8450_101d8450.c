/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d8450 */
#define XI_TYPED
#include "YkWndItemCtrlAuction_fn_101d8450_101d8450.h"
#include "YkWndList_SetCurPos_101f7080.h"

uintptr_t YkWndItemCtrlAuction_fn_101d8450(struct o_101d8450_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if (((int16_t)self->f_89e) < 0)
    {
        eax = (in_eax & 0xffff0000u) | self->f_89e;
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffff0000u) | self->f_89e;
        if (self->f_38 == 0)
        {
            ecx = (uint32_t)((int16_t)((uint32_t)eax));
            edx = self->f_38;
            goto L_101d8489;
        }
        ecx = (uint32_t)((int16_t)((uint32_t)eax));
        edx = self->f_38;
        if (((int32_t)ecx) >= ((int16_t)self->f_20))
        {
            goto L_101d8489;
        }
        if ((((uint32_t)ecx * 0x54u) + (uint32_t)edx) == 0u)
        {
            goto L_101d8489;
        }
        eax = ((uint32_t)ecx * 0x54u) + (uint32_t)edx;
        eax = (uintptr_t)((struct o_101d8450_v10 *)eax)->f_48;
    L_101d848b:;
        if (((struct o_1004e8d0_v10344 *)eax) != 0)
        {
            if (((struct o_1004e8d0_v10344 *)eax)->f_4 != ((uint32_t)((int16_t)self->f_8a0)))
            {
                edx = (uint32_t)((int16_t)self->f_8a0);
            }
            else
            {
                edx = (uint32_t)((int16_t)self->f_8a0);
                *out_edx = edx;
                t1 = (XI_AT(-16) YkWndList_SetCurPos((uintptr_t)self, ecx, 0u, 0u, (uintptr_t)((struct o_1004e8d0_v10344 *)eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx));
                t2 = (*out_edx);
                eax = t1;
                edx = t2;
            }
        }
    }
    self->f_89a = (uint8_t)1u;
    *out_edx = edx;
    return eax;
L_101d8489:;
    eax = 0u;
    goto L_101d848b;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlAuction_fn_101d8450(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) YkWndItemCtrlAuction_fn_101d8450((struct o_101d8450_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4))))
