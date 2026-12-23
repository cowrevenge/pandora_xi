/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f7080.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndList_SetCurPos_101f7080.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "YkWndList_YkWndList_PrintHelp_101f6720.h"
#include "menu_roomlist_fn_101f66b0_101f66b0.h"

void YkWndList_SetCurPos(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if ((int32_t)arg1 < 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        if ((int32_t)arg1 <= (int16_t)xi_ld16(self + (34)))
        {
            eax = (in_eax & 0xffff0000u) | xi_ld16(self + (34));
            xi_st16(self + (30), (uint16_t)((uint16_t)arg1));
        }
        else
        {
            eax = (in_eax & 0xffff0000u) | xi_ld16(self + (34));
            xi_st16(self + (30), (uint16_t)((uint16_t)eax));
        }
        *out_edi = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((menu_roomlist_fn_101f66b0((struct menu_roomlist *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, 0u, in_edx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    if (xi_ld32(self + (8)) != 0u)
    {
        ecx = xi_ld32(self + (8));
        if ((int32_t)arg2 <= 0) goto L_101f70c8;
        if ((int32_t)arg2 > (int16_t)xi_ld16(self + (24)))
        {
            edx = (uint32_t)(int16_t)xi_ld16(self + (24));
            goto L_101f70c4;
        }
        edx = (uint32_t)(int16_t)xi_ld16(self + (24));
        eax = arg2;
        loc_10 = arg2;
L_101f70dd: ;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, ecx), loc_10, 0u, in_df, eax, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, (pnx_esp - 0xcu), loc_10, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        ecx = t4;
        edx = t5;
L_101f70e2: ;
        t6 = xi_ld32(self + (8));
        xi_st16(XI_PTRP(unsigned char *, self) + (36), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, t6) + (76))));
        eax = t6;
    }
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t7 = (uint32_t)(uintptr_t)((YkWndList_YkWndList_PrintHelp(0u, (struct YkWndList *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, edx, in_esi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    *out_edi = in_edi;
    return;
L_101f70c4: ;
    if ((int32_t)arg2 > 0) goto L_101f70e2;
L_101f70c8: ;
    if ((int32_t)arg1 <= (int16_t)xi_ld16(self + (34)))
    {
        eax = (arg2 & 0xffff0000u) | xi_ld16(self + (34));
        edx = (uint32_t)(int16_t)xi_ld16(self + (34));
        loc_10 = 1u;
    }
    else
    {
        eax = (arg2 & 0xffff0000u) | xi_ld16(self + (34));
        edx = (uint32_t)(int16_t)xi_ld16(self + (34));
        t3 = arg1 - eax + 1u;
        loc_10 = t3;
    }
    goto L_101f70dd;
}
