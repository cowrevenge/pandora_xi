/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10119200.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_OnActive_10119200.h"
#include "CTkDrawCtrlFrame_Active_10119390.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp_101186a0.h"
#include "CTkMenuCtrlData_DestroySetMessage_1011a560.h"
#include "CTkMenuCtrlData_InitialSetMessage_1011a490.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"

void CTkMenuCtrlData_OnActive(unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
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
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x18u);
    t1 = (uint32_t)(uintptr_t)((CTkObList_GetHeadPosition((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
    if (t1 == 0u)
    {
        ecx = t2;
        edx = t3;
        ebx = 0u;
        loc_4 = t1;
        goto L_10119238;
    }
    edx = t3;
    loc_4 = t1;
L_1011921a: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u);
    pnx_esp = pnx_sp0_src - 0x10u;
    t4 = CTkObList_GetNext((uint32_t)(pnx_sp0_src + (uint32_t)(-4)), edx, (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (xi_ld16(XI_PTR(unsigned char *, t4) + (0)) == 0u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_10119236;
    }
    ecx = t5;
    edx = t6;
    if (xi_ld32(pnx_sp0 + (-4)) != 0u) goto L_1011921a;
    ebx = 0u;
L_10119238: ;
    if ((uint8_t)arg1 == 0u)
    {
        t13 = (XI_GLOBAL(uint32_t, 0x1057876cu));
        xi_st8(XI_PTR(unsigned char *, t13) + (116), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t13) + (116)) & 0xfeu));
        pnx_esp = pnx_sp0_src - 0x10u;
    t14 = (uint32_t)(uintptr_t)((CTkMenuCtrlData_DestroySetMessage((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t13, (*out_edx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        eax = t14;
    }
    else
    {
        if ((uint8_t)arg1 != 1u)
        {
            eax = (uint8_t)arg1 - 1u;
        }
        else
        {
            if (ebx == 0u)
            {
                eax = (uint8_t)arg1 - 1u;
            }
            else
            {
                *out_eax = (uint8_t)arg1 - 1u;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x10u;
                t7 = (CTkDrawCtrlFrame_Active(XI_CAST(uint32_t *, ebx)), 0u);
                t8 = (*out_edx);
                eax = t7;
                edx = t8;
            }
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x10u;
            (CTkMenuCtrlData_InitialSetMessage((unsigned char *)(uintptr_t)(uintptr_t)(self), in_df, in_ebp, 0u, edx, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t9 = (*out_ecx);
            t10 = (*out_edx);
            t11 = (XI_GLOBAL(uint32_t, 0x1057876cu));
            xi_st8(XI_PTR(unsigned char *, t11) + (116), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t11) + (116)) | 1u));
            *out_edi = (uint32_t)(uintptr_t)(self);
            *out_eax = t11;
    t12 = (uint32_t)(uintptr_t)((CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct CTkMenuCtrlData *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_af, in_cf, in_df, in_ebp, ebx, in_edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
            eax = t12;
        }
    }
    if (xi_ld32(self + (12)) != 0u)
    {
        ecx = xi_ld32(self + (12));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
        pnx_esp = pnx_sp0_src - 0x10u;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (36))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg1));
    }
    *out_edi = in_edi;
    return;
L_10119236: ;
    ebx = eax;
    goto L_10119238;
}
