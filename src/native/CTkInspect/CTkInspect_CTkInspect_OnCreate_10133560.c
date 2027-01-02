/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10133560 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkInspect_CTkInspect_OnCreate_10133560.h"
#include "CTkInspect_OnCreate_shared_step_100fe860.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkMyroom_ChangeMode_101d3380.h"
#include "equip_slot_index_from_id_10131680.h"

uintptr_t CTkInspect_CTkInspect_OnCreate(struct o_10133560_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1036f5b4), reg_esi, out_edx));
    t2 = (*out_edx);
    if (self->f_14f == 0xffu)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        edx = t2;
        if (((int16_t)(*(struct o_n22198 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_58) < 1)
        {
            eax = (uintptr_t)(*(struct o_n22198 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
            goto L_101335bf;
        }
        esi = 1u;
    L_1013358a:;
        *out_edx = edx;
        t3 = equip_slot_index_from_id(esi, out_edx);
        t4 = (*out_edx);
        if (((int16_t)t3) >= 0)
        {
            eax = t3;
            edx = t4;
            *out_edx = edx;
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                t5 = (CTkInspect_OnCreate_shared_step((uint32_t)((int16_t)eax), &pnx_callee_eax), pnx_callee_eax);
            }
            t6 = (*out_edx);
            if (t5 == 8u)
            {
                eax = t5;
                edx = t6;
                (XI_AT(-20) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)(*(struct o_n22198 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 5u, esi, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
        }
        if (((int32_t)((uint32_t)esi + 1u)) <= ((int16_t)(*(struct o_n22198 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_58))
        {
            edx = (uintptr_t)(*(struct o_n22198 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
            esi = (uint32_t)esi + 1u;
            goto L_1013358a;
        }
        eax = (uint32_t)((int16_t)(*(struct o_n22198 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_58);
    L_101335bf:;
        t7 = self->f_150;
        t8 = (uint32_t)((int8_t)self->f_14f);
        *out_eax = eax;
        *out_edx = t8;
        t9 = ((XI_AT(-24) YkMyroom_ChangeMode(0u, g_106631d4, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, 4u, t8, t7, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInspect_CTkInspect_OnCreate(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) CTkInspect_CTkInspect_OnCreate((struct o_10133560_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
