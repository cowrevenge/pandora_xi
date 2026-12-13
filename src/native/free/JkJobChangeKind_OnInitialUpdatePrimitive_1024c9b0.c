/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024c9b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "JkJobChangeKind_OnInitialUpdatePrimitive_1024c9b0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "JkJobChangeRoot_fn_1024c940_1024c940.h"
#include "gcMyroomDancerGet_100f0fa0.h"

void JkJobChangeKind_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (gcMyroomDancerGet(&pnx_callee_eax), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        edx = t3;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        if (xi_ld8(XI_PTR(unsigned char *, eax) + (64)) == 0u)
        {
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t4 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 2u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
            t5 = machine_edx;
            eax = t4;
            edx = t5;
        }
        *out_eax = eax;
        *out_edx = edx;
        t6 = (XI_GLOBAL(uint32_t, 0x10669140u));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t7 = (JkJobChangeRoot_fn_1024c940(XI_CAST(uint32_t *, t6), &pnx_callee_eax), 0u);
        t8 = in_ecx;
        t9 = machine_edx;
        if (t7 == (XI_GLOBAL(uint32_t, 0x10669138u)))
        {
            eax = t7;
            edx = t9;
            goto L_1024c9ef;
        }
        eax = t7;
        ecx = t8;
        edx = t9;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t10 = (JkJobChangeRoot_fn_1024c940(XI_CAST(uint32_t *, ecx), &pnx_callee_eax), 0u);
        t11 = machine_edx;
        if (t10 != (XI_GLOBAL(uint32_t, 0x1066913cu)))
        {
            eax = t10;
            edx = t11;
            goto L_1024ca07;
        }
        eax = t10;
        edx = t11;
L_1024c9ef: ;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t12 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 1u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t13 = machine_edx;
        *out_edx = t13;
        t14 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 2u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t15 = machine_edx;
        eax = t14;
        edx = t15;
    }
L_1024ca07: ;
    *out_edx = edx;
    return;
}
