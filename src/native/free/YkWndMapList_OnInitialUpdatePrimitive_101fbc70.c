/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fbc70 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndMapList_OnInitialUpdatePrimitive_101fbc70.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "get_font_by_index_101c8c30.h"

uintptr_t YkWndMapList_OnInitialUpdatePrimitive(struct o_101fbc70_0 *self, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t **t1;
    uint32_t t2;
    uintptr_t t3;
    struct o_101fbc70_v12 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_101fbc70_v12 *t8;
    t1 = (get_font_by_index(2u, &pnx_callee_eax), ((uint32_t **)pnx_callee_eax));
    eax = (uintptr_t)t1;
    ecx = (uintptr_t)(g_10382178);
    edx = (uintptr_t)(&self->a_0[0].f_18_4);
L_101fbc87:;
    t2 = (*((uint32_t **)eax))[(int32_t)((uint32_t)((int16_t)(*((uint16_t *)ecx))))];
    *((uint32_t *)edx) = t2;
    if ((uintptr_t)(((uint16_t *)ecx) + (1)) < (uintptr_t)(&g_10382188))
    {
        ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
        edx = (uintptr_t)(((uint32_t *)edx) + (1));
        goto L_101fbc87;
    }
    edx = (uintptr_t)(((uint32_t *)edx) + (1));
    t3 = g_10663888;
    ((struct o_1007d2c0_v32 *)t3)->a_0[0].f_7a_2 = (uint16_t)0x28u;
    ((struct o_1007d2c0_v32 *)t3)->a_0[1].f_0_4 = t3 + 0x174u;
    if (g_10663888 == 0)
    {
        eax = g_10663888;
    }
    else
    {
        eax = g_10663888;
        ecx = t3 + 0x174u;
        if (((struct o_1007d2c0_v32 *)eax)->a_0[1].f_76_1 == 0u)
        {
            t4 = *(struct o_101fbc70_v12 **)((unsigned char *)self + XI_BY(0x8, 0x10));
            t4->f_30 = (uint8_t)(t4->f_30 & 0xfbu);
            eax = (uintptr_t)t4;
        }
    }
    *out_eax = eax;
    *out_edx = edx;
    t5 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)(*(struct o_101fbc70_v12 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 0xfu, 0xbu, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t6 = (*out_edx);
    t7 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)(*(struct o_101fbc70_v12 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 0xfu, 0xcu, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t8 = *(struct o_101fbc70_v12 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    t8->f_86 = (uint8_t)0u;
    *out_edx = (uintptr_t)t8;
    return t7;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapList_OnInitialUpdatePrimitive(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) YkWndMapList_OnInitialUpdatePrimitive((struct o_101fbc70_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
