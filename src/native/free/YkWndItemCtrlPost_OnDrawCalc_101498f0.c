/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101498f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlPost_OnDrawCalc_101498f0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_a_100991d0.h"

void YkWndItemCtrlPost_OnDrawCalc(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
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
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_a();
    t2 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edi = t1;
        t3 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (2));
        if (xi_ld32(self + (20)) == (uint16_t)t3 >> 0xfu)
        {
            eax = t3;
            edx = xi_ld32(self + (20));
        }
        else
        {
            eax = t3;
            edx = xi_ld32(self + (20));
            if ((int8_t)(eax >> 8u) >= 0)
            {
                ecx = xi_ld32(self + (8));
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
                t6 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, ecx), 5u, 1u, eax, ecx, edi, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
                t7 = machine_edx;
                eax = t6;
                edx = t7;
                loc_c = 2u;
            }
            else
            {
                ecx = xi_ld32(self + (8));
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
                t4 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, ecx), 5u, 2u, eax, ecx, edi, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
                t5 = machine_edx;
                eax = t4;
                edx = t5;
                loc_c = 1u;
            }
            *out_eax = eax;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            t8 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 0xbu, loc_c, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), edi, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
            t9 = xi_ld16(XI_PTR(unsigned char *, edi) + (2)) >> 0xfu;
            xi_st32(self + (20), (uint32_t)(t9));
            eax = t8;
            edx = t9;
        }
    }
    *out_edx = edx;
    return;
}
