/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10191b80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCSKSelect_FsCSKSelect_OnDrawCalc_10191b80.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"

void FsCSKSelect_FsCSKSelect_OnDrawCalc(struct FsCSKSelect *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    if ((XI_GLOBAL(uint32_t, 0x106626a0u)) == 0u)
    {
        eax = 0u;
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106626a0u));
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (8)) == 0u)
        {
            eax = 0u;
            edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
        }
        else
        {
            edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
            xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-16), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-14), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-12), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-10), (uint16_t)(0u));
            xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-20)));
            t1 = (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, edx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), in_edi, (*out_edx), in_esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t2 = (*out_edx);
            xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
            *out_edx = t2;
            t3 = (self->field_0x8);
            t4 = (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t3), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), in_edi, (*out_edx), in_esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t5 = (*out_ecx);
            t6 = (*out_edx);
            if (xi_ld16(pnx_sp0 + (-6)) == xi_ld16(pnx_sp0 + (-14)))
            {
                eax = t4;
                edx = t6;
            }
            else
            {
                ecx = (t5 & 0xffff0000u) | xi_ld16(pnx_sp0 + (-14));
                edx = t6;
                xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(int16_t)ecx));
                t7 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-12)) + 2u;
                xi_st32(pnx_sp0 + (-28), (uint32_t)(t7));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
                t8 = (CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, (self->field_0x8)), t7, (uint32_t)(int16_t)ecx, t7, in_ebp, in_ebx, (uint32_t)(uintptr_t)((self->field_0x8)), in_edi, (*out_edx), in_esi, t7, in_edi, (*out_edx), in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t9 = (*out_edx);
                eax = t8;
                edx = t9;
            }
        }
    }
    *out_edx = edx;
    return;
}
