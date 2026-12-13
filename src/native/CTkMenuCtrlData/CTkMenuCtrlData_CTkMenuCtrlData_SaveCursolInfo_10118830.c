/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10118830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_CTkMenuCtrlData_SaveCursolInfo_10118830.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton_101181d0.h"
#include "CTkMenuData_SetLastCursol_1011b360.h"

void CTkMenuCtrlData_CTkMenuCtrlData_SaveCursolInfo(struct CTkMenuCtrlData *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if ((self->m_pMD) == 0u)
    {
        eax = (self->m_pMD);
        edx = in_edx;
    }
    else
    {
        eax = (self->m_pMD);
        t1 = (eax & 0xffff0000u) | (self->field_0x4c);
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t2 = CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton(XI_PTRP(struct CTkMenuCtrlData *, self), t1, eax, (uint32_t)(uintptr_t)(self), 0u, edx, 0u, edx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t3 = in_ecx;
        t4 = machine_edx;
        if (t2 == 0u)
        {
            eax = t2;
            edx = t4;
        }
        else
        {
            eax = t2;
            ecx = t3;
            edx = t4;
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (16)) != 0x10u)
            {
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (24)) != 0xfu)
                {
                    t5 = (ecx & 0xffff0000u) | (self->field_0x4e);
                    t6 = (edx & 0xffff0000u) | (self->field_0x4c);
                    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                    t7 = CTkMenuData_SetLastCursol(XI_CAST(unsigned char *, (self->m_pMD)), t6, t5, eax, t6, &pnx_callee_edx);
                    t8 = machine_edx;
                    eax = t7;
                    edx = t8;
                }
            }
        }
    }
    *out_edx = edx;
    return;
}
