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
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_esi = in_esi;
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

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t1 = (CTkObList_GetHeadPosition(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x14u), &pnx_callee_eax), pnx_callee_eax); }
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
    *out_ecx = (uint32_t)(uintptr_t)(self) + 0x14u;
    t4 = CTkObList_GetNext((uint32_t)(pnx_sp0_src + (uint32_t)(-4)), edx, out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (xi_ld16(XI_PTR(unsigned char *, t4)) == 0u)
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
        xi_st8(XI_PTR(unsigned char *, t13 + 0x74u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t13 + 0x74u)) & 0xfeu));
        t14 = (CTkMenuCtrlData_DestroySetMessage(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t13, (*out_edx), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx), pnx_callee_eax);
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
                t7 = CTkDrawCtrlFrame_Active(XI_CAST(uint32_t *, ebx), (*out_eax));
                t8 = (*out_edx);
                eax = t7;
                edx = t8;
            }
            *out_edx = edx;
            CTkMenuCtrlData_InitialSetMessage(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), in_df, reg_ebp, (*out_edi), (*out_edx), reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t9 = (*out_ecx);
            t10 = (*out_edx);
            t11 = (XI_GLOBAL(uint32_t, 0x1057876cu));
            xi_st8(XI_PTR(unsigned char *, t11 + 0x74u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t11 + 0x74u)) | 1u));
            *out_edi = (uint32_t)(uintptr_t)(self);
            *out_eax = t11;
            { pnx_callee_eax = (*out_eax); t12 = CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, XI_CAST(struct CTkMenuCtrlData *, (uint32_t)(uintptr_t)(self)), in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, (*out_edi), reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            eax = t12;
        }
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
        pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx)) + 0x24u)), 0x12u, 0u, ecx, 0u, 1u, arg1);
    }
    *out_edi = in_edi;
    return;
L_10119236: ;
    ebx = eax;
    goto L_10119238;
    return;
}
