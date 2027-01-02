/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f7080 */
#define XI_TYPED
#include "YkWndList_SetCurPos_101f7080.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "YkWndList_YkWndList_PrintHelp_101f6720.h"
#include "menu_roomlist_fn_101f66b0_101f66b0.h"

uintptr_t YkWndList_SetCurPos(uintptr_t self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (((int32_t)arg1) < 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        if (((int32_t)arg1) <= ((int16_t)((struct o_101f7080_0 *)self)->f_22))
        {
            eax = ((uint32_t)in_eax & 0xffff0000u) | ((struct o_101f7080_0 *)self)->f_22;
            ((struct o_101f7080_0 *)self)->f_1e = (uint16_t)((uint16_t)arg1);
        }
        else
        {
            eax = ((uint32_t)in_eax & 0xffff0000u) | ((struct o_101f7080_0 *)self)->f_22;
            ((struct o_101f7080_0 *)self)->f_1e = (uint16_t)((uint16_t)eax);
        }
        *out_edi = self;
        t1 = menu_roomlist_fn_101f66b0((struct o_101f66b0_0 *)self, eax, (*out_edi), in_edx, out_edx);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    if (((struct o_101f7080_0 *)self)->f_8 != 0)
    {
        ecx = ((struct o_101f7080_0 *)self)->f_8;
        if (((int32_t)arg2) <= 0)
        {
            goto L_101f70c8;
        }
        if (((int32_t)arg2) > ((int16_t)((struct o_101f7080_0 *)self)->f_18_2))
        {
            edx = (uint32_t)((int16_t)((struct o_101f7080_0 *)self)->f_18_2);
            goto L_101f70c4;
        }
        edx = (uint32_t)((int16_t)((struct o_101f7080_0 *)self)->f_18_2);
        eax = arg2;
        loc_10 = arg2;
    L_101f70dd:;
        *out_edx = (uint32_t)edx;
        (XI_AT(-20) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)ecx, 0u, 0u, in_df, eax, reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)reg_esi, loc_10, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        ecx = t4;
        edx = t5;
    L_101f70e2:;
        t6 = ((struct o_101f7080_0 *)self)->f_8;
        ((struct o_101f7080_0 *)self)->f_24 = (uint16_t)((struct o_100c3160_0 *)t6)->f_4c;
        eax = t6;
    }
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (XI_AT(-16) YkWndList_YkWndList_PrintHelp(0u, self, 0u, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, out_edx, &pnx_callee_esi));
    }
    *out_edi = in_edi;
    return t7;
L_101f70c4:;
    if (((int32_t)arg2) > 0)
    {
        goto L_101f70e2;
    }
L_101f70c8:;
    if (((int32_t)arg1) <= ((int16_t)((struct o_101f7080_0 *)self)->f_22))
    {
        eax = ((uint32_t)arg2 & 0xffff0000u) | ((struct o_101f7080_0 *)self)->f_22;
        edx = (uint32_t)((int16_t)((struct o_101f7080_0 *)self)->f_22);
        loc_10 = 1u;
    }
    else
    {
        eax = ((uint32_t)arg2 & 0xffff0000u) | ((struct o_101f7080_0 *)self)->f_22;
        edx = (uint32_t)((int16_t)((struct o_101f7080_0 *)self)->f_22);
        t3 = ((uint32_t)arg1 - (uint32_t)eax) + 1u;
        loc_10 = t3;
    }
    goto L_101f70dd;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndList_SetCurPos(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a15) YkWndList_SetCurPos((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
