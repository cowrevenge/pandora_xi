/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10119200.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_OnActive_10119200.h"
#include "CTkDrawCtrlFrame_Active_10119390.h"
#include "CTkMenuCtrlData_DestroySetMessage_1011a560.h"
#include "CTkMenuCtrlData_InitialSetMessage_1011a490.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"

void CTkMenuCtrlData_OnActive(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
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
    xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-16)));
    t1 = (uint32_t)(uintptr_t)((CTkObList_GetHeadPosition((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), &pnx_callee_eax), 0u));
    t2 = in_ecx;
    t3 = machine_edx;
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
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u);
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t4 = CTkObList_GetNext((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), edx, &pnx_callee_edx);
    t5 = in_ecx;
    t6 = machine_edx;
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
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t14 = (uint32_t)(uintptr_t)((CTkMenuCtrlData_DestroySetMessage((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t13, machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_edx), 0u));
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
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                t7 = (CTkDrawCtrlFrame_Active(XI_CAST(uint32_t *, ebx)), 0u);
                t8 = machine_edx;
                eax = t7;
                edx = t8;
            }
            *out_edx = edx;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            (CTkMenuCtrlData_InitialSetMessage((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, eax, 0u, (uint32_t)(uintptr_t)(self), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
            t9 = in_ecx;
            t10 = machine_edx;
            t11 = (XI_GLOBAL(uint32_t, 0x1057876cu));
            xi_st8(XI_PTR(unsigned char *, t11) + (116), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t11) + (116)) | 1u));
            *out_edi = (uint32_t)(uintptr_t)(self);
            *out_eax = t11;
            t12 = pnx_gcall(0x101186a0u, 0x0u, 0u, 0u, 0u, 0u);
            eax = t12;
        }
    }
    if (xi_ld32(self + (12)) != 0u)
    {
        ecx = xi_ld32(self + (12));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (36))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg1));
    }
    *out_edi = in_edi;
    return;
L_10119236: ;
    ebx = eax;
    goto L_10119238;
}
